// FUN_0c824bd4 @ 0xc824bd4  (thumb)

void FUN_0c824bd4(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar1 = uRam201156a0;
  *(undefined1 *)(param_1 + 0x58) = uRam201156b4;
  uVar5 = uRam201156c4;
  uVar4 = uRam201156c0;
  uVar3 = uRam201156bc;
  uVar2 = uRam201156b8;
  *(undefined1 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = uVar2;
  *(undefined4 *)(param_1 + 0x60) = uVar3;
  *(undefined4 *)(param_1 + 100) = uVar4;
  *(undefined4 *)(param_1 + 0x68) = uVar5;
  uVar4 = uRam201156b0;
  uVar3 = uRam201156ac;
  uVar2 = uRam201156a8;
  *(undefined4 *)(param_1 + 0x48) = uRam201156a4;
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 0x50) = uVar3;
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  uVar9 = 0;
  if (uRam201156c8 != 0) {
LAB_0c824c1a:
    do {
      if (*(int *)(param_1 + 0x6c) == 0) break;
      iVar6 = 0;
      iVar10 = iRam201156cc + uVar9 * 0x10;
      puVar7 = *(undefined1 **)(param_1 + 0x70);
      iVar8 = uVar9 * 0x10;
      do {
        iVar6 = iVar6 + 1;
        if (*(int *)(puVar7 + 8) == *(int *)(iVar10 + 8)) {
          uVar9 = uVar9 + 1;
          *puVar7 = *(undefined1 *)(iRam201156cc + iVar8);
          *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(iVar10 + 4);
          *(undefined4 *)(puVar7 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
          if (uVar9 < uRam201156c8) goto LAB_0c824c1a;
          goto LAB_0c824c62;
        }
        puVar7 = puVar7 + 0x10;
      } while (iVar6 != *(int *)(param_1 + 0x6c));
      uVar9 = uVar9 + 1;
    } while (uVar9 < uRam201156c8);
  }
LAB_0c824c62:
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  *(undefined4 *)(param_1 + 0x74) = uRam201156d0;
  *(undefined4 *)(param_1 + 0x78) = uRam201156d4;
  return;
}


