// panel_init_pin @ 0xc84f1a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void panel_init_pin(int param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  code *pcVar15;
  undefined1 auStack_128 [256];
  undefined4 uStack_28;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c84f358,_DAT_0c84f344,_DAT_0c84f340);
  }
  else {
    func_0x0ca4ef40(6,0,_DAT_0c84f348,_DAT_0c84f344,_DAT_0c84f340,*(undefined4 *)(param_1 + 4));
    iVar6 = *(int *)(param_2 + 0x18);
    if (iVar6 != 0) {
      func_0x0c84da60(iVar6);
      if ((*(int *)(iVar6 + 0x14) == 0) || (*(short *)(iVar6 + 0x410) != 0x210)) {
        func_0x0c5964a8(param_2,_DAT_0c84f34c);
        func_0x0c5964a8(param_2,_DAT_0c84f350);
        func_0x0c595e50(param_2,_DAT_0c84f350,7,0);
        func_0x0c84ddbc(param_1,param_2,iVar6);
        uVar13 = _DAT_0c84f37c;
        uVar11 = _DAT_0c84f378;
        puVar10 = _DAT_0c84f35c + 9;
        puVar8 = _DAT_0c84f35c;
        do {
          uVar5 = puVar8[2];
          uVar7 = *puVar8;
          func_0x0c5963e8(puVar8[1],uVar11);
          func_0x0c595c20(uVar7,uVar13);
          puVar8 = puVar8 + 3;
          func_0x0c595c20(uVar5,_DAT_0c84f354);
        } while (puVar10 != puVar8);
      }
      else {
        func_0x0c5964a8(param_2,_DAT_0c84f34c);
        func_0x0c5964a8(param_2,_DAT_0c84f350);
        func_0x0c595e50(param_2,_DAT_0c84f34c,7,0);
        func_0x0c84ddbc(param_1,param_2,iVar6);
        iVar9 = iVar6;
        puVar8 = _DAT_0c84f35c;
        do {
          uVar11 = *puVar8;
          uVar13 = puVar8[2];
          func_0x0c5963e8(puVar8[1],*(undefined4 *)(iVar9 + 0x38c));
          func_0x0c595c20(uVar11,*(undefined4 *)(iVar9 + 0x390));
          iVar12 = (int)*(short *)(iVar9 + 0x388);
          iVar14 = (int)*(short *)(iVar9 + 900);
          func_0x0c9081b0(auStack_128);
          iVar4 = func_0x0c597140(auStack_128,_DAT_0c84f360);
          if (iVar4 == 0) {
            if (iVar12 < 0) {
              if (iVar14 < 0) {
                func_0x0c5973b8(uVar13,_DAT_0c84f374,-iVar12,-iVar14);
              }
              else {
                func_0x0c5973b8(uVar13,_DAT_0c84f364,-iVar12,iVar14);
              }
            }
            else {
              func_0x0c5973b8(uVar13,_DAT_0c84f368,iVar12,iVar14);
            }
            func_0x0c597700(uVar13,0);
          }
          else {
            func_0x0c5973b8(uVar13,_DAT_0c84f36c,iVar12,iVar14);
            func_0x0c9081b0(auStack_128);
            iVar4 = func_0x0c597140(auStack_128,_DAT_0c84f370);
            if (iVar4 == 0) {
              func_0x0c597700(uVar13,0);
            }
          }
          iVar9 = iVar9 + 0x18;
          puVar8 = puVar8 + 3;
        } while (iVar6 + 0x48 != iVar9);
      }
      iVar6 = *(int *)(iVar6 + 0x42c);
      if (iVar6 != 0) {
        if (iVar6 == 0) {
          uStack_28 = _DAT_0c8ac22c;
          func_0x0ca4ef40(3,0,_DAT_0c8ac234,_DAT_0c8ac230);
          return;
        }
        sVar2 = *(short *)(iVar6 + 2);
        iVar9 = *(int *)(iVar6 + 4);
        iVar6 = func_0x0c8d9fa8();
        piVar3 = (int *)func_0x0c597308(_DAT_0c8ac228);
        uVar11 = _DAT_0c8ac228;
        if (piVar3 != (int *)0x0) {
          if (iVar6 == 2) {
            do {
              while (((iVar6 = piVar3[1], iVar6 == 0 || (*piVar3 == 0)) ||
                     (*(short *)(iVar6 + 2) != sVar2))) {
LAB_0c8ac1aa:
                piVar3 = (int *)func_0x0c597628(uVar11,piVar3);
                if (piVar3 == (int *)0x0) {
                  return;
                }
              }
              if (iVar9 == *(int *)(iVar6 + 4)) {
                if (*(char *)((int)piVar3 + 0xd) != '\0') {
                  bVar1 = *(byte *)(piVar3 + 3);
                  if ((bVar1 & 2) == 0) {
                    *(byte *)(piVar3 + 3) = bVar1 | 2;
                    if (((int)((uint)bVar1 << 0x1f) < 0) &&
                       (*(code **)(iVar6 + 0x28) != (code *)0x0)) {
                      (**(code **)(iVar6 + 0x28))(iVar6,*piVar3,piVar3[2]);
                    }
                    *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
                  }
                }
                goto LAB_0c8ac1aa;
              }
              piVar3 = (int *)func_0x0c597628(uVar11,piVar3);
              if (piVar3 == (int *)0x0) {
                return;
              }
            } while( true );
          }
          do {
            iVar6 = piVar3[1];
            if (((iVar6 != 0) && (iVar4 = *piVar3, iVar4 != 0)) &&
               ((*(short *)(iVar6 + 2) == sVar2 &&
                (((*(int *)(iVar6 + 4) == iVar9 && (*(char *)((int)piVar3 + 0xd) != '\0')) &&
                 (bVar1 = *(byte *)(piVar3 + 3), (bVar1 & 2) == 0)))))) {
              *(byte *)(piVar3 + 3) = bVar1 | 2;
              if ((bVar1 & 1) == 0) {
                func_0x0c8ac068(iVar4,1);
                pcVar15 = *(code **)(piVar3[1] + 0x28);
                if (pcVar15 == (code *)0x0) {
                  func_0x0c8ac804(*piVar3);
                }
                else {
                  (*pcVar15)(piVar3[1],*piVar3,piVar3[2],bVar1 & 1);
                  func_0x0c8ac804(*piVar3);
                }
                func_0x0c8ac068(*piVar3,0);
              }
              else {
                if (*(code **)(iVar6 + 0x28) != (code *)0x0) {
                  (**(code **)(iVar6 + 0x28))(iVar6,iVar4,piVar3[2]);
                  iVar4 = *piVar3;
                }
                func_0x0c8ac804(iVar4);
              }
              *(byte *)(piVar3 + 3) = *(byte *)(piVar3 + 3) & 0xfd;
            }
            piVar3 = (int *)func_0x0c597628(uVar11,piVar3);
          } while (piVar3 != (int *)0x0);
        }
        return;
      }
    }
  }
  return;
}


