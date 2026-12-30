// FUN_0c4b9140 @ 0xc4b9140  (thumb)

int FUN_0c4b9140(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 != 0) {
    iVar1 = FUN_0c4b78bc(0x344);
    if (iVar1 != 0) {
      uStack_24 = FUN_0c4b7b4c(iVar1 + 4,iVar3);
      uStack_24 = FUN_0c4b7b4c(iVar1 + 0x164,uStack_24);
      gatts_on_write(0,&uStack_40,0x78,8,1,1,&uStack_24);
      *(undefined4 *)(iVar1 + 0x2c4) = uStack_40;
      *(undefined4 *)(iVar1 + 0x2c8) = uStack_3c;
      *(undefined4 *)(iVar1 + 0x2cc) = uStack_38;
      *(undefined4 *)(iVar1 + 0x2d0) = uStack_34;
      *(undefined4 *)(iVar1 + 0x2d4) = uStack_30;
      *(undefined4 *)(iVar1 + 0x2d8) = uStack_2c;
      gatts_on_write(0,&uStack_40,8,3,1,0,&uStack_24);
      *(undefined4 *)(iVar1 + 0x2dc) = uStack_40;
      *(undefined4 *)(iVar1 + 0x2e0) = uStack_3c;
      *(undefined4 *)(iVar1 + 0x2e4) = uStack_38;
      *(undefined4 *)(iVar1 + 0x2e8) = uStack_34;
      *(undefined4 *)(iVar1 + 0x2ec) = uStack_30;
      *(undefined4 *)(iVar1 + 0x2f0) = uStack_2c;
      uVar2 = FUN_0c4b4b20();
      *(undefined4 *)(iVar1 + 0x2f4) = uVar2;
      uVar2 = FUN_0c4b61e4(1);
      *(undefined4 *)(iVar1 + 0x2f8) = uVar2;
      FUN_0c4b6c20(0,&uStack_58,0x10,0x7b,&uStack_24);
      *(undefined4 *)(iVar1 + 0x2fc) = uStack_58;
      *(undefined4 *)(iVar1 + 0x300) = uStack_54;
      *(undefined4 *)(iVar1 + 0x304) = uStack_50;
      *(undefined4 *)(iVar1 + 0x308) = uStack_4c;
      *(undefined4 *)(iVar1 + 0x30c) = uStack_48;
      *(undefined4 *)(iVar1 + 0x310) = uStack_44;
      gatts_on_write(0,&uStack_40,0x10,0xc,1,1,&uStack_24);
      *(undefined4 *)(iVar1 + 0x314) = uStack_40;
      *(undefined4 *)(iVar1 + 0x318) = uStack_3c;
      *(undefined4 *)(iVar1 + 0x31c) = uStack_38;
      *(undefined4 *)(iVar1 + 800) = uStack_34;
      *(undefined4 *)(iVar1 + 0x324) = uStack_30;
      *(undefined4 *)(iVar1 + 0x328) = uStack_2c;
      gatts_on_write(0,&uStack_40,0xc,1,1,0,&uStack_24);
      *(undefined4 *)(iVar1 + 0x32c) = uStack_40;
      *(undefined4 *)(iVar1 + 0x330) = uStack_3c;
      *(undefined4 *)(iVar1 + 0x334) = uStack_38;
      *(undefined4 *)(iVar1 + 0x338) = uStack_34;
      *(undefined4 *)(iVar1 + 0x33c) = uStack_30;
      *(undefined4 *)(iVar1 + 0x340) = uStack_2c;
    }
    return iVar1;
  }
  return 0;
}


