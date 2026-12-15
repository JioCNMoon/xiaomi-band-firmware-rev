// arh_agree_priv @ 0xc6d5915  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void arh_agree_priv(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  iVar7 = *(int *)(param_1 + 0xc);
  if (iVar7 != 0) {
    iVar3 = func_0x0c596428(param_2);
    uVar4 = _DAT_0c6d5a00;
    *(int *)(iVar7 + 0xa8) = iVar3;
    *(bool *)(iVar7 + 0xa5) = iVar3 == 2;
    func_0x0ca4ef40(6,0,_DAT_0c6d59e8,_DAT_0c6d59e4,uVar4,iVar3,iVar3 == 2,iVar3 - 2U < 3,
                    *(undefined1 *)(iVar7 + 0xa6));
    if (*(int *)(iVar7 + 0x18) != 0) {
      if (*(char *)(iVar7 + 0xa5) == '\0') {
        uVar4 = _DAT_0c6d59ec;
      }
      else {
        uVar4 = _DAT_0c6d59f0;
      }
      func_0x0c5963e8(*(int *)(iVar7 + 0x18),uVar4);
    }
    if (((*(char *)(iVar7 + 0xa5) == '\0') && (*(char *)(iVar7 + 0xa4) != '\0')) &&
       (*(int *)(iVar7 + 0x24) != 0)) {
      func_0x0c5966b0(*(int *)(iVar7 + 0x24),_DAT_0c6d59f4);
      *(undefined1 *)(iVar7 + 0xa4) = 0;
    }
    if (2 < iVar3 - 2U) {
      iVar3 = *(int *)(iVar7 + 0x10);
      if (iVar3 != 0) {
        uVar4 = func_0x0ca41974(_DAT_0c6d59f8);
        func_0x0c595c20(iVar3,uVar4);
      }
      iVar3 = *(int *)(iVar7 + 0x14);
      if (iVar3 != 0) {
        uVar4 = func_0x0ca41974(_DAT_0c6d59fc);
        func_0x0c595c20(iVar3,uVar4);
      }
    }
    if ((*(char *)(iVar7 + 0xa6) == '\0') && (iVar7 = *(int *)(iVar7 + 4), iVar7 != 0)) {
      if (iVar7 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230,_DAT_0c8ac22c);
        return;
      }
      sVar2 = *(short *)(iVar7 + 2);
      iVar3 = *(int *)(iVar7 + 4);
      iVar7 = func_0x0c8d9fa8();
      piVar5 = (int *)func_0x0c597308(_DAT_0c8ac228);
      uVar4 = _DAT_0c8ac228;
      if (piVar5 != (int *)0x0) {
        if (iVar7 == 2) {
          do {
            while (((iVar7 = piVar5[1], iVar7 == 0 || (*piVar5 == 0)) ||
                   (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar5 = (int *)func_0x0c597628(uVar4,piVar5);
              if (piVar5 == (int *)0x0) {
                return;
              }
            }
            if (iVar3 == *(int *)(iVar7 + 4)) {
              if (*(char *)((int)piVar5 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar5 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar5 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar7 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar7 + 0x28))(iVar7,*piVar5,piVar5[2]);
                  }
                  *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar5 = (int *)func_0x0c597628(uVar4,piVar5);
            if (piVar5 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar7 = piVar5[1];
          if (((((iVar7 != 0) && (iVar6 = *piVar5, iVar6 != 0)) && (*(short *)(iVar7 + 2) == sVar2))
              && ((*(int *)(iVar7 + 4) == iVar3 && (*(char *)((int)piVar5 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar5 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              func_0x0c8ac068(iVar6,1);
              pcVar8 = *(code **)(piVar5[1] + 0x28);
              if (pcVar8 == (code *)0x0) {
                func_0x0c8ac804(*piVar5);
              }
              else {
                (*pcVar8)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
                func_0x0c8ac804(*piVar5);
              }
              func_0x0c8ac068(*piVar5,0);
            }
            else {
              if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
                (**(code **)(iVar7 + 0x28))(iVar7,iVar6,piVar5[2]);
                iVar6 = *piVar5;
              }
              func_0x0c8ac804(iVar6);
            }
            *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
          }
          piVar5 = (int *)func_0x0c597628(uVar4,piVar5);
        } while (piVar5 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


