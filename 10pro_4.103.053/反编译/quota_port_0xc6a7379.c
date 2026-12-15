// quota_port @ 0xc6a7379  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_port(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  if ((param_1 != 0) && (iVar7 = *(int *)(param_1 + 0xc), iVar7 != 0)) {
    iVar4 = func_0x0c595db0(param_2);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar7 + 0x20) = 0;
      *(undefined4 *)(iVar7 + 0x24) = 0;
      if ((*(char *)(iVar7 + 8) != '\0') && (iVar7 = *(int *)(iVar7 + 4), iVar7 != 0)) {
        if (iVar7 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230,_DAT_0c8ac22c);
          return;
        }
        sVar2 = *(short *)(iVar7 + 2);
        iVar4 = *(int *)(iVar7 + 4);
        iVar7 = func_0x0c8d9fa8();
        piVar5 = (int *)func_0x0c597308(_DAT_0c8ac228);
        uVar3 = _DAT_0c8ac228;
        if (piVar5 != (int *)0x0) {
          if (iVar7 == 2) {
            do {
              while (((iVar7 = piVar5[1], iVar7 == 0 || (*piVar5 == 0)) ||
                     (*(short *)(iVar7 + 2) != sVar2))) {
LAB_0c8ac1aa:
                piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
                if (piVar5 == (int *)0x0) {
                  return;
                }
              }
              if (iVar4 == *(int *)(iVar7 + 4)) {
                if (*(char *)((int)piVar5 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar5 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar5 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar7 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar7 + 0x28))(iVar7,*piVar5,piVar5[2]);
                    }
                    *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
                  }
                }
                goto LAB_0c8ac1aa;
              }
              piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
              if (piVar5 == (int *)0x0) {
                return;
              }
            } while( true );
          }
          do {
            iVar7 = piVar5[1];
            if (((iVar7 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
               ((*(short *)(iVar7 + 2) == sVar2 &&
                (((*(int *)(iVar7 + 4) == iVar4 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
                 (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)))))) {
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
            piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
          } while (piVar5 != (int *)0x0);
        }
        return;
      }
    }
    else {
      *(int *)(iVar7 + 0x20) = iVar4;
    }
  }
  return;
}


