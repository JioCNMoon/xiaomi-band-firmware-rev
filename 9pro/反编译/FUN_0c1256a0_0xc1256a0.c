// FUN_0c1256a0 @ 0xc1256a0  (thumb)

undefined4 FUN_0c1256a0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined1 *puStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [8];
  int aiStack_3c [4];
  int iStack_2c;
  
  iStack_4c = param_2;
  aiStack_3c[0] = param_4;
  aiStack_3c[1] = param_4;
  aiStack_3c[2] = param_4;
  aiStack_3c[3] = param_4;
  iStack_2c = param_4;
  uVar1 = FUN_0c1254a8(param_2,aiStack_3c);
  uStack_50 = 0;
  puStack_54 = auStack_44;
  do {
    uVar7 = 1 << (uStack_50 & 0xff);
    uVar5 = 1 << (uStack_50 + 0x10 & 0xff);
    if (((uVar7 | uVar5) & uVar1) == 0) break;
    iVar10 = param_1 + 0x60;
    iVar8 = aiStack_3c[uStack_50];
    puVar2 = (undefined4 *)FUN_0c124bb8(iVar10,iVar8);
    uVar7 = (uint)((uVar7 & uVar1) != 0);
    if ((uVar5 & uVar1) != 0) {
      uVar7 = uVar7 | 2;
    }
    *puStack_54 = (char)uVar7;
    if (puVar2 == (undefined4 *)0x0) {
      iStack_48 = iVar8;
      puVar2 = (undefined4 *)FUN_0c124bb8(iVar10,iVar8);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)(*pcRam200a19c8)(1,0x2c);
        if (puVar2 == (undefined4 *)0x0) {
          return 3;
        }
        *puVar2 = 0;
        puVar2[5] = 0;
        puVar2[4] = 0xd;
        puVar2[1] = &UNK_0c1a35c1;
        puVar2[2] = &UNK_0c1a35d1;
        puVar2[3] = &UNK_0c1a35e1;
        iVar10 = FUN_0c12d1a8(iVar10,&iStack_48,4,puVar2);
        if (iVar10 == 0) {
          silent_ota_file_is_exist(puVar2);
          (*pcRam200a19cc)(puVar2);
          return 3;
        }
      }
    }
    else {
      piVar4 = (int *)(iStack_4c + 0x40);
      for (iVar10 = 0; iVar10 < *(int *)(iStack_4c + 0x60); iVar10 = iVar10 + 1) {
        piVar4 = piVar4 + 1;
        if (*piVar4 == iVar8) {
          uVar5 = (uint)*(byte *)(iStack_4c + iVar10 + 0x58);
          if (uVar7 != uVar5) {
            iVar10 = uVar5 << 0x1f;
            bVar11 = iVar10 < 0;
            if (bVar11) {
              iVar10 = puVar2[9] + -1;
            }
            if (bVar11) {
              puVar2[9] = iVar10;
            }
            iVar10 = uVar5 << 0x1e;
            bVar11 = iVar10 < 0;
            if (bVar11) {
              iVar10 = puVar2[10] + -1;
            }
            if (bVar11) {
              puVar2[10] = iVar10;
            }
            bVar11 = (uVar7 & 1) != 0;
            if (bVar11) {
              iVar10 = puVar2[9] + 1;
            }
            if (bVar11) {
              puVar2[9] = iVar10;
            }
            if ((uVar7 & 2) != 0) {
              puVar2[10] = puVar2[10] + 1;
            }
          }
          bVar11 = true;
          goto LAB_0c125780;
        }
      }
    }
    iVar10 = puVar2[7] + 1;
    puVar2[7] = iVar10;
    if ((uVar7 & 1) != 0) {
      iVar10 = puVar2[9] + 1;
      puVar2[9] = iVar10;
    }
    bVar11 = (uVar7 & 2) != 0;
    if (bVar11) {
      iVar10 = puVar2[10] + 1;
    }
    if (bVar11) {
      puVar2[10] = iVar10;
    }
    iVar10 = FUN_0c12d1a8(puVar2,&iStack_4c,4,iStack_4c);
    if (iVar10 == 0) {
      silent_ota_file_is_exist(puVar2);
      return 3;
    }
    bVar11 = false;
LAB_0c125780:
    iVar10 = puVar2[10];
    uVar5 = puVar2[9];
    if (iVar10 != 0) {
      iVar10 = 1;
    }
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    uVar5 = uVar5 | iVar10 << 1;
    if ((!bVar11) || (puVar2[6] != uVar5)) {
      if (*(code **)(param_1 + 0x34) != (code *)0x0) {
        *(undefined1 *)(param_1 + 0xe6) = 1;
        iVar8 = (**(code **)(param_1 + 0x34))
                          (iStack_4c,iVar8,uVar5,*(undefined4 *)(param_1 + 0x38),puVar2[8]);
        *(undefined1 *)(param_1 + 0xe6) = 0;
        if (iVar8 == -1) goto LAB_0c1257c4;
      }
      puVar2[6] = uVar5;
    }
    uStack_50 = uStack_50 + 1;
    puStack_54 = puStack_54 + 1;
  } while (uStack_50 != 5);
  iVar8 = 0;
  do {
    if (*(int *)(iStack_4c + 0x60) <= iVar8) {
      func_0x0c4349f0(iStack_4c + 0x44,aiStack_3c,uStack_50 << 2);
      func_0x0c4349f0(iStack_4c + 0x58,auStack_44,uStack_50);
      *(uint *)(iStack_4c + 0x60) = uStack_50;
      return 0;
    }
    iVar10 = *(int *)(iStack_4c + iVar8 * 4 + 0x44);
    piVar4 = aiStack_3c;
    for (uVar1 = 0; uStack_50 != uVar1; uVar1 = uVar1 + 1) {
      if (*piVar4 == iVar10) goto LAB_0c125910;
      piVar4 = piVar4 + 1;
    }
    iVar3 = FUN_0c124bb8(param_1 + 0x60);
    if (iVar3 != 0) {
      uVar1 = (uint)*(byte *)(iStack_4c + iVar8 + 0x58);
      iVar6 = *(int *)(iVar3 + 0x1c);
      bVar11 = (int)(uVar1 << 0x1e) < 0;
      iVar9 = iVar6 + -1;
      if (bVar11) {
        iVar6 = *(int *)(iVar3 + 0x28);
      }
      *(int *)(iVar3 + 0x1c) = iVar9;
      if (bVar11) {
        iVar6 = iVar6 + -1;
      }
      if (bVar11) {
        *(int *)(iVar3 + 0x28) = iVar6;
      }
      iVar6 = uVar1 << 0x1f;
      bVar11 = iVar6 < 0;
      if (bVar11) {
        iVar6 = *(int *)(iVar3 + 0x24) + -1;
      }
      if (bVar11) {
        *(int *)(iVar3 + 0x24) = iVar6;
      }
      if (iVar9 == 0) {
        if (*(code **)(param_1 + 0x34) != (code *)0x0) {
          *(undefined1 *)(param_1 + 0xe6) = 1;
          iVar6 = (**(code **)(param_1 + 0x34))
                            (iStack_4c,iVar10,4,*(undefined4 *)(param_1 + 0x38),
                             *(undefined4 *)(iVar3 + 0x20));
          *(undefined1 *)(param_1 + 0xe6) = 0;
          if (iVar6 == -1) {
LAB_0c1257c4:
            *(undefined1 *)(param_1 + 0xe8) = 1;
            return 0xb;
          }
        }
        iStack_48 = iVar10;
        silent_ota_file_is_exist(iVar3);
        piVar4 = &iStack_48;
        iVar3 = param_1 + 0x60;
      }
      else {
        piVar4 = &iStack_4c;
      }
      FUN_0c475b8a(iVar3,piVar4,4);
    }
LAB_0c125910:
    iVar8 = iVar8 + 1;
  } while( true );
}


