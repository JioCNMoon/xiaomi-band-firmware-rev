//  @ 0xc2efba8  (thumb)

void FUN_0c2efba8(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_1a8 [400];
  
  if (*(char *)(param_1 + 8) == 'P') {
    uRam200d22f8 = *(uint *)(param_1 + 4);
    uVar6 = (uint)bRam200d1a58;
    if (((uVar6 == 0) && (uRam200d22f8 != 0)) && (bRam200accd0 != '\0')) {
      bRam200accd0 = bRam200d1a58;
      func_0x0c06b0e8(7,0x2c6eda45,*(undefined4 *)(param_1 + 0xc));
      uRam200d22fc = 0x35;
      func_0x0c3c870c(0x200d22f4);
      bRam200accd0 = '\x01';
      uRam200d22f8 = uVar6;
      FUN_0c2d67b4();
    }
    else if (iRam200d1a48 != 0) {
      puVar3 = *(undefined1 **)(param_1 + 0x10);
      iVar5 = *(int *)(param_1 + 0x14);
      puVar4 = puVar3;
      while (uVar6 = uRam200d19e0 - uRam200d19dc & uRam200d19d8, puVar3 + iVar5 != puVar4) {
        uVar2 = uRam200d19dc;
        if (uRam200d19d8 == uVar6) {
          uVar2 = uRam200d19dc + 1 & uRam200d19d8;
        }
        if (uRam200d19d8 == uVar6) {
          uRam200d19dc = uVar2;
        }
        *(undefined1 *)(iRam200d19d4 + uRam200d19e0) = *puVar4;
        uRam200d19e0 = uRam200d19e0 + 1 & uRam200d19d8;
        puVar4 = puVar4 + 1;
      }
      if (399 < uVar6) {
        if (uRam200d19dc != uRam200d19e0) {
          iVar5 = 0;
          puVar4 = auStack_1a8;
          do {
            if (uRam200d19dc == uRam200d19e0) break;
            puVar3 = (undefined1 *)(iRam200d19d4 + uRam200d19dc);
            iVar5 = iVar5 + 1;
            uRam200d19dc = uRam200d19dc + 1 & uRam200d19d8;
            *puVar4 = *puVar3;
            puVar4 = puVar4 + 1;
          } while (iVar5 != 400);
        }
        piVar1 = (int *)FUN_0c2efa98();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x44))(piVar1,auStack_1a8,400);
        }
      }
    }
  }
  else if (*(char *)(param_1 + 8) == 'O') {
    func_0x0c06b0e8(7,0x2c6eda60,*(undefined4 *)(param_1 + 0xc));
    if (bRam200d1a58 == 0) {
      uRam200d22f8 = *(undefined4 *)(param_1 + 4);
      func_0x0c06b0e8(7,0x2c6eda82,*(undefined4 *)(param_1 + 0xc));
      uRam200d22fc = 0x35;
      func_0x0c3c870c(0x200d22f4);
      uRam200d22f8 = 0;
    }
    else if (*(int *)(param_1 + 0xc) == 0) {
      uRam200d22f8 = *(uint *)(param_1 + 4);
      uRam200d22fc = 0x36;
      func_0x0c3c870c();
    }
  }
  return;
}


