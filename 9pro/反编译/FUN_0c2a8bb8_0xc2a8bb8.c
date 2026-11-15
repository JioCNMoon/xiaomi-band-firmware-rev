//  @ 0xc2a8bb8  (thumb)

void FUN_0c2a8bb8(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int aiStack_c0 [2];
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined1 *puStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined4 uStack_9c;
  undefined1 uStack_94;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  func_0x0c06b0e8(6,0x2c6d0e88,0x2c6d019a,0x2c6d20b4);
  func_0x0c06b0e8(6,0x2c6d0e9f,0x2c6d019a,0x2c6d1fca);
  iVar7 = iRam200cf018;
  if (iRam200cf018 == 0) {
    uVar2 = 3;
    uVar6 = 0x2c6d0eb7;
  }
  else {
    if (*(char *)(iRam200cf018 + 0x168) != '\0') {
      uVar8 = *(uint *)(iRam200cf018 + 0x16c);
      if (uVar8 == *(byte *)(iRam200cf018 + 0x128)) {
        iVar9 = 0;
      }
      else if (uVar8 == *(byte *)(iRam200cf018 + 0x144)) {
        iVar9 = 1;
      }
      else {
        if (*(byte *)(iRam200cf018 + 0x160) != uVar8) {
          func_0x0c06b0e8(3,0x2c6d0f0d,0x2c6d019a,0x2c6d1fca,uVar8);
          return;
        }
        iVar9 = 2;
      }
      uVar10 = *(undefined4 *)(iRam200cf018 + 0x178);
      puVar3 = (undefined1 *)func_0x0c1d7e94(0x200c91c4);
      iVar9 = iVar9 * 0x1c + iVar7;
      uVar1 = *(undefined1 *)(iVar9 + 0x128);
      *(undefined4 *)(puVar3 + 4) = uVar10;
      *puVar3 = uVar1;
      uVar6 = *(undefined4 *)(iVar9 + 0x110);
      *(undefined4 *)(puVar3 + 8) = uVar6;
      uVar2 = *(undefined4 *)(iVar9 + 0x114);
      *(undefined4 *)(puVar3 + 0xc) = uVar2;
      func_0x0c06b0e8(6,0x2c6d0f86,0x2c6d019a,0x2c6d21f8,puVar3,uVar1,uVar10,uVar6,uVar2);
      func_0x0c4349c0(auStack_b4,0,0x9c);
      uStack_b8 = 0x1f0000;
      uStack_94 = 10;
      uStack_ac = 3;
      uStack_ab = 7;
      uStack_9c = 5;
      puStack_90 = &UNK_0c326485;
      puStack_8c = &UNK_0c326621;
      puStack_b0 = puVar3;
      func_0x0c06b470(aiStack_c0);
      piVar4 = (int *)func_0x0c0712b4(aiStack_c0);
      iVar7 = *(int *)(iVar7 + 0x16c);
      if (iVar7 == 1) {
        iRam200c91b4 = (aiStack_c0[0] - *piVar4) + piVar4[1] * -0x3c + piVar4[2] * -0xe10;
      }
      else if (iVar7 == 2) {
        iRam200c91b8 = (aiStack_c0[0] - *piVar4) + piVar4[1] * -0x3c + piVar4[2] * -0xe10;
      }
      else if (iVar7 == 3) {
        iRam200c91bc = (aiStack_c0[0] - *piVar4) + piVar4[1] * -0x3c + piVar4[2] * -0xe10;
      }
      FUN_0c2a8ac8(0x2c68a8f3,&UNK_0c323061,0x200c91b4,0x10);
      iVar7 = iRam200c91b4;
      iVar9 = iRam200c91b8;
      iVar11 = iRam200c91bc;
      func_0x0c06b0e8(6,0x2c6d0f38,0x2c6d1b07,0x2c6d1fca,iRam200c91b4,iRam200c91b8,iRam200c91bc);
      iVar5 = func_0x0c3e39b4(&uStack_b8);
      if (iVar5 != 0) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6d0f61,0x2c6d019a,0x2c6d1fca,iVar7,iVar9,iVar11);
      FUN_0c2a65d0(&uStack_b8,puVar3);
      return;
    }
    uVar2 = 4;
    uVar6 = 0x2c6d0ee0;
  }
  func_0x0c06b0e8(uVar2,uVar6,0x2c6d019a,0x2c6d1fca);
  return;
}


