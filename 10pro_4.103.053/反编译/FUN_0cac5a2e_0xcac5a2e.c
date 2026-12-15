// FUN_0cac5a2e @ 0xcac5a2e  (thumb)

int FUN_0cac5a2e(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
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
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    iVar2 = FUN_0cac51c8(0x344);
    if (iVar2 != 0) {
      uStack_24 = FUN_0cac9188(iVar2 + 4,iVar1);
      uStack_24 = FUN_0cac9188(iVar2 + 0x164,uStack_24);
      FUN_0cac47a4(0,&uStack_40,0x78,8,1,1,&uStack_24);
      *(undefined4 *)(iVar2 + 0x2c4) = uStack_40;
      *(undefined4 *)(iVar2 + 0x2c8) = uStack_3c;
      *(undefined4 *)(iVar2 + 0x2cc) = uStack_38;
      *(undefined4 *)(iVar2 + 0x2d0) = uStack_34;
      *(undefined4 *)(iVar2 + 0x2d4) = uStack_30;
      *(undefined4 *)(iVar2 + 0x2d8) = uStack_2c;
      FUN_0cac47a4(0,&uStack_40,8,3,1,0,&uStack_24);
      *(undefined4 *)(iVar2 + 0x2dc) = uStack_40;
      *(undefined4 *)(iVar2 + 0x2e0) = uStack_3c;
      *(undefined4 *)(iVar2 + 0x2e4) = uStack_38;
      *(undefined4 *)(iVar2 + 0x2e8) = uStack_34;
      *(undefined4 *)(iVar2 + 0x2ec) = uStack_30;
      *(undefined4 *)(iVar2 + 0x2f0) = uStack_2c;
      uVar3 = FUN_0cac292c();
      *(undefined4 *)(iVar2 + 0x2f4) = uVar3;
      uVar3 = FUN_0cac266c(1);
      *(undefined4 *)(iVar2 + 0x2f8) = uVar3;
      FUN_0cac43b0(0,&uStack_58,0x10,0x7b,&uStack_24);
      *(undefined4 *)(iVar2 + 0x2fc) = uStack_58;
      *(undefined4 *)(iVar2 + 0x300) = uStack_54;
      *(undefined4 *)(iVar2 + 0x304) = uStack_50;
      *(undefined4 *)(iVar2 + 0x308) = uStack_4c;
      *(undefined4 *)(iVar2 + 0x30c) = uStack_48;
      *(undefined4 *)(iVar2 + 0x310) = uStack_44;
      FUN_0cac47a4(0,&uStack_40,0x10,0xc,1,1,&uStack_24);
      *(undefined4 *)(iVar2 + 0x314) = uStack_40;
      *(undefined4 *)(iVar2 + 0x318) = uStack_3c;
      *(undefined4 *)(iVar2 + 0x31c) = uStack_38;
      *(undefined4 *)(iVar2 + 800) = uStack_34;
      *(undefined4 *)(iVar2 + 0x324) = uStack_30;
      *(undefined4 *)(iVar2 + 0x328) = uStack_2c;
      FUN_0cac47a4(0,&uStack_40,0xc,1,1,0,&uStack_24);
      *(undefined4 *)(iVar2 + 0x32c) = uStack_40;
      *(undefined4 *)(iVar2 + 0x330) = uStack_3c;
      *(undefined4 *)(iVar2 + 0x334) = uStack_38;
      *(undefined4 *)(iVar2 + 0x338) = uStack_34;
      *(undefined4 *)(iVar2 + 0x33c) = uStack_30;
      *(undefined4 *)(iVar2 + 0x340) = uStack_2c;
    }
    return iVar2;
  }
  return 0;
}


