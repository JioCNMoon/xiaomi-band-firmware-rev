// key_host @ 0xc6a72b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void key_host(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar8;
  char cVar9;
  undefined4 unaff_r6;
  undefined4 uVar10;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  
  if (param_1 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  if (iVar8 != 0) {
    puVar4 = (undefined4 *)func_0x0c595db0(param_2);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0ca4ef40(6,0,_DAT_0c6a7374,_DAT_0c6a7364,_DAT_0c6a7370);
    }
    else {
      lVar13 = func_0x0c915068(*puVar4,0);
      uVar10 = (undefined4)lVar13;
      func_0x0ca4fa14(0);
      lVar14 = func_0x0c915068();
      uVar3 = _DAT_0c6a7370;
      if (lVar13 == lVar14) {
        uVar7 = (uint)*(byte *)((int)puVar4 + 0xb);
      }
      else {
        func_0x0ca4ef40(6,0,_DAT_0c6a7368,_DAT_0c6a7364,_DAT_0c6a7370);
        uVar7 = 0;
        uVar10 = 0;
      }
      *(char *)(iVar8 + 0x10) = (char)uVar7;
      *(undefined4 *)(iVar8 + 0x14) = uVar10;
      cVar9 = *(char *)((int)puVar4 + 0x15);
      if (cVar9 == -1) {
        cVar9 = '\0';
      }
      func_0x0ca4ef40(6,0,_DAT_0c6a736c,_DAT_0c6a7364,uVar3,uVar7,*(undefined1 *)(puVar4 + 5),cVar9)
      ;
      if ((*(char *)(iVar8 + 8) != '\0') && (iVar8 = *(int *)(iVar8 + 4), iVar8 != 0)) {
        if (iVar8 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230,_DAT_0c8ac22c,uVar7,unaff_r4,unaff_r5,
                          unaff_r6,unaff_r7,unaff_r8);
          return;
        }
        sVar2 = *(short *)(iVar8 + 2);
        iVar11 = *(int *)(iVar8 + 4);
        iVar8 = func_0x0c8d9fa8();
        piVar5 = (int *)func_0x0c597308(_DAT_0c8ac228);
        uVar3 = _DAT_0c8ac228;
        if (piVar5 != (int *)0x0) {
          if (iVar8 == 2) {
            do {
              while (((iVar8 = piVar5[1], iVar8 != 0 && (*piVar5 != 0)) &&
                     (*(short *)(iVar8 + 2) == sVar2))) {
                if (iVar11 == *(int *)(iVar8 + 4)) {
                  if (*(char *)((int)piVar5 + 0xd) != '\0') {
                    bVar1 = *(byte *)(piVar5 + 3);
                    if ((bVar1 & 2) == 0) {
                      *(byte *)(piVar5 + 3) = bVar1 | 2;
                      if (((int)((uint)bVar1 << 0x1f) < 0) &&
                         (*(code **)(iVar8 + 0x28) != (code *)0x0)) {
                        (**(code **)(iVar8 + 0x28))(iVar8,*piVar5,piVar5[2]);
                      }
                      *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
                    }
                  }
                  break;
                }
                piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
                if (piVar5 == (int *)0x0) {
                  return;
                }
              }
              piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              iVar8 = piVar5[1];
              if (((iVar8 != 0) && (iVar6 = *piVar5, iVar6 != 0)) &&
                 ((*(short *)(iVar8 + 2) == sVar2 &&
                  (((*(int *)(iVar8 + 4) == iVar11 && (*(char *)((int)piVar5 + 0xd) != '\0')) &&
                   (bVar1 = *(byte *)(piVar5 + 3), (bVar1 & 2) == 0)))))) {
                *(byte *)(piVar5 + 3) = bVar1 | 2;
                if ((bVar1 & 1) == 0) {
                  func_0x0c8ac068(iVar6,1);
                  pcVar12 = *(code **)(piVar5[1] + 0x28);
                  if (pcVar12 == (code *)0x0) {
                    func_0x0c8ac804(*piVar5);
                  }
                  else {
                    (*pcVar12)(piVar5[1],*piVar5,piVar5[2],bVar1 & 1);
                    func_0x0c8ac804(*piVar5);
                  }
                  func_0x0c8ac068(*piVar5,0);
                }
                else {
                  if (*(code **)(iVar8 + 0x28) != (code *)0x0) {
                    (**(code **)(iVar8 + 0x28))(iVar8,iVar6,piVar5[2]);
                    iVar6 = *piVar5;
                  }
                  func_0x0c8ac804(iVar6);
                }
                *(byte *)(piVar5 + 3) = *(byte *)(piVar5 + 3) & 0xfd;
              }
              piVar5 = (int *)func_0x0c597628(uVar3,piVar5);
            } while (piVar5 != (int *)0x0);
          }
        }
        return;
      }
    }
  }
  return;
}


