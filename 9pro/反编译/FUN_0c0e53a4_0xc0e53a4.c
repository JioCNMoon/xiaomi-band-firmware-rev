// FUN_0c0e53a4 @ 0xc0e53a4  (thumb)

void FUN_0c0e53a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c06b0e8(6,0x2c640014,0x2c7439c5,0x2c641501);
  if (param_1 != 0) {
    iVar2 = FUN_0c0e9a58(*(undefined4 *)(param_1 + 4));
    if (iVar2 == -1) {
      FUN_0c06b0e8(3,0x2c64003e,0x2c7439c5,0x2c641501);
      FUN_0c070790(param_1);
      sync_regularity_cr_status();
    }
    else {
      iVar2 = iVar2 * 0x2f8;
      *(int *)(iVar2 + 0x200ba648) = iVar2 + 0x200ba7e8;
      iVar1 = iRam200ba4d8;
      uStack_28 = *(undefined4 *)(iVar2 + 0x200ba7e0);
      uStack_24 = *(undefined4 *)(iVar2 + 0x200ba7e4);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *(undefined1 *)(iVar2 + 0x200ba64c) = 6;
      *(undefined1 *)(iVar2 + 0x200ba668) = 4;
      *(undefined4 *)(iVar2 + 0x200ba674) = 0;
      *(undefined4 *)(iVar2 + 0x200ba678) = 0;
      *(undefined4 *)(iVar2 + 0x200ba67c) = 0;
      *(undefined4 *)(iVar2 + 0x200ba700) = 0;
      *(undefined **)(iVar2 + 0x200ba670) = &UNK_0c165249;
      *(undefined4 *)(iVar2 + 0x200ba704) = uVar3;
      *(int *)(iVar2 + 0x200ba66c) = iVar1;
      *(undefined4 *)(iVar2 + 0x200ba710) = 1;
      *(int *)(iVar2 + 0x200ba714) = iVar2 + 0x200ba74c;
      func_0x0c4349f0(iVar2 + 0x200ba74c,&uStack_28,8);
      *(undefined4 *)(iVar2 + 0x200ba718) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x200ba71c) = 0xffffffff;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      FUN_0c096d40(iVar1,iVar2 + 0x200ba738,1,&UNK_0c11cea1,&UNK_0c11b9c1);
    }
  }
  return;
}


