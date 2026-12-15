// quota_path @ 0xc6a73fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quota_path(int param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  longlong lVar11;
  longlong lVar12;
  
  if ((param_1 != 0) && (iVar8 = *(int *)(param_1 + 0xc), iVar8 != 0)) {
    iVar5 = func_0x0c595db0(param_2);
    *(int *)(iVar8 + 0x18) = iVar5;
    if (iVar5 == 0) {
      *(undefined1 *)(iVar8 + 9) = 0;
      *(undefined4 *)(iVar8 + 0xc) = 0;
      if ((*(char *)(iVar8 + 8) != '\0') && (iVar8 = *(int *)(iVar8 + 4), iVar8 != 0)) {
        if (iVar8 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230,_DAT_0c8ac22c);
          return;
        }
        sVar3 = *(short *)(iVar8 + 2);
        iVar5 = *(int *)(iVar8 + 4);
        iVar8 = func_0x0c8d9fa8();
        piVar6 = (int *)func_0x0c597308(_DAT_0c8ac228);
        uVar4 = _DAT_0c8ac228;
        if (piVar6 != (int *)0x0) {
          if (iVar8 == 2) {
            do {
              while (((iVar8 = piVar6[1], iVar8 != 0 && (*piVar6 != 0)) &&
                     (*(short *)(iVar8 + 2) == sVar3))) {
                if (iVar5 == *(int *)(iVar8 + 4)) {
                  if (*(char *)((int)piVar6 + 0xd) != '\0') {
                    bVar2 = *(byte *)(piVar6 + 3);
                    if ((bVar2 & 2) == 0) {
                      *(byte *)(piVar6 + 3) = bVar2 | 2;
                      if (((int)((uint)bVar2 << 0x1f) < 0) &&
                         (*(code **)(iVar8 + 0x28) != (code *)0x0)) {
                        (**(code **)(iVar8 + 0x28))(iVar8,*piVar6,piVar6[2]);
                      }
                      *(byte *)(piVar6 + 3) = *(byte *)(piVar6 + 3) & 0xfd;
                    }
                  }
                  break;
                }
                piVar6 = (int *)func_0x0c597628(uVar4,piVar6);
                if (piVar6 == (int *)0x0) {
                  return;
                }
              }
              piVar6 = (int *)func_0x0c597628(uVar4,piVar6);
            } while (piVar6 != (int *)0x0);
          }
          else {
            do {
              iVar8 = piVar6[1];
              if (((iVar8 != 0) && (iVar7 = *piVar6, iVar7 != 0)) &&
                 ((*(short *)(iVar8 + 2) == sVar3 &&
                  (((*(int *)(iVar8 + 4) == iVar5 && (*(char *)((int)piVar6 + 0xd) != '\0')) &&
                   (bVar2 = *(byte *)(piVar6 + 3), (bVar2 & 2) == 0)))))) {
                *(byte *)(piVar6 + 3) = bVar2 | 2;
                if ((bVar2 & 1) == 0) {
                  func_0x0c8ac068(iVar7,1);
                  pcVar10 = *(code **)(piVar6[1] + 0x28);
                  if (pcVar10 == (code *)0x0) {
                    func_0x0c8ac804(*piVar6);
                  }
                  else {
                    (*pcVar10)(piVar6[1],*piVar6,piVar6[2],bVar2 & 1);
                    func_0x0c8ac804(*piVar6);
                  }
                  func_0x0c8ac068(*piVar6,0);
                }
                else {
                  if (*(code **)(iVar8 + 0x28) != (code *)0x0) {
                    (**(code **)(iVar8 + 0x28))(iVar8,iVar7,piVar6[2]);
                    iVar7 = *piVar6;
                  }
                  func_0x0c8ac804(iVar7);
                }
                *(byte *)(piVar6 + 3) = *(byte *)(piVar6 + 3) & 0xfd;
              }
              piVar6 = (int *)func_0x0c597628(uVar4,piVar6);
            } while (piVar6 != (int *)0x0);
          }
        }
        return;
      }
    }
    else {
      cVar1 = *(char *)(iVar5 + 0x13);
      if (cVar1 != '\0') {
        uVar9 = *(uint *)(iVar5 + 0x14);
        if (uVar9 < *(uint *)(iVar8 + 0xc)) {
          lVar11 = func_0x0c915068(uVar9,0);
          lVar12 = func_0x0c915068(*(undefined4 *)(iVar8 + 0xc),0);
          if (lVar11 == lVar12) {
            return;
          }
        }
        *(char *)(iVar8 + 9) = cVar1;
        *(uint *)(iVar8 + 0xc) = uVar9;
        return;
      }
    }
  }
  return;
}


