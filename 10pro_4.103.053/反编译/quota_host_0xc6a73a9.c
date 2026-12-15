// quota_host @ 0xc6a73a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_host(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  if (param_1 == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0xc);
  if ((((iVar7 != 0) && (*(int *)(iVar7 + 4) != 0)) && (*(char *)(iVar7 + 8) != '\0')) &&
     ((piVar4 = (int *)func_0x0c595db0(param_2), piVar4 != (int *)0x0 && ((char)piVar4[3] != '\0')))
     ) {
    *(char *)(iVar7 + 9) = (char)piVar4[3];
    if (*piVar4 != *(int *)(iVar7 + 0xc)) {
      iVar5 = *(int *)(iVar7 + 4);
      *(int *)(iVar7 + 0xc) = *piVar4;
      if (iVar5 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230,_DAT_0c8ac22c);
        return;
      }
      sVar2 = *(short *)(iVar5 + 2);
      iVar5 = *(int *)(iVar5 + 4);
      iVar7 = func_0x0c8d9fa8();
      piVar4 = (int *)func_0x0c597308(_DAT_0c8ac228);
      uVar3 = _DAT_0c8ac228;
      if (piVar4 != (int *)0x0) {
        if (iVar7 == 2) {
          do {
            while (((iVar7 = piVar4[1], iVar7 == 0 || (*piVar4 == 0)) ||
                   (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
              piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
              if (piVar4 == (int *)0x0) {
                return;
              }
            }
            if (iVar5 == *(int *)(iVar7 + 4)) {
              if (*(char *)((int)piVar4 + 0xd) != '\0') {
                bVar1 = *(byte *)(piVar4 + 3);
                if ((bVar1 & 2) == 0) {
                  *(byte *)(piVar4 + 3) = bVar1 | 2;
                  if (((int)((uint)bVar1 << 0x1f) < 0) && (*(code **)(iVar7 + 0x28) != (code *)0x0))
                  {
                    (**(code **)(iVar7 + 0x28))(iVar7,*piVar4,piVar4[2]);
                  }
                  *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
                }
              }
              goto LAB_0c8ac1aa;
            }
            piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
            if (piVar4 == (int *)0x0) {
              return;
            }
          } while( true );
        }
        do {
          iVar7 = piVar4[1];
          if (((((iVar7 != 0) && (iVar6 = *piVar4, iVar6 != 0)) && (*(short *)(iVar7 + 2) == sVar2))
              && ((*(int *)(iVar7 + 4) == iVar5 && (*(char *)((int)piVar4 + 0xd) != '\0')))) &&
             (bVar1 = *(byte *)(piVar4 + 3), (bVar1 & 2) == 0)) {
            *(byte *)(piVar4 + 3) = bVar1 | 2;
            if ((bVar1 & 1) == 0) {
              func_0x0c8ac068(iVar6,1);
              pcVar8 = *(code **)(piVar4[1] + 0x28);
              if (pcVar8 == (code *)0x0) {
                func_0x0c8ac804(*piVar4);
              }
              else {
                (*pcVar8)(piVar4[1],*piVar4,piVar4[2],bVar1 & 1);
                func_0x0c8ac804(*piVar4);
              }
              func_0x0c8ac068(*piVar4,0);
            }
            else {
              if (*(code **)(iVar7 + 0x28) != (code *)0x0) {
                (**(code **)(iVar7 + 0x28))(iVar7,iVar6,piVar4[2]);
                iVar6 = *piVar4;
              }
              func_0x0c8ac804(iVar6);
            }
            *(byte *)(piVar4 + 3) = *(byte *)(piVar4 + 3) & 0xfd;
          }
          piVar4 = (int *)func_0x0c597628(uVar3,piVar4);
        } while (piVar4 != (int *)0x0);
      }
      return;
    }
  }
  return;
}


