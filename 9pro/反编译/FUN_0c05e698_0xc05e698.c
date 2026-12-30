// FUN_0c05e698 @ 0xc05e698  (thumb)

int FUN_0c05e698(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_31;
  undefined1 uStack_30;
  byte bStack_2f;
  undefined4 uStack_2c;
  ushort uStack_28;
  undefined1 uStack_26;
  undefined1 auStack_24 [12];
  
  iVar1 = FUN_0c05e5e0(param_1,&bStack_31);
  if (iVar1 < 0) {
    uVar2 = 0x2c5e0f14;
  }
  else {
    param_3 = param_3 | param_2 & bStack_31;
    uStack_2c = *(undefined4 *)(iRam200b399c + 0x28);
    uStack_28 = (ushort)*(byte *)(iRam200b399c + 0x24);
    uStack_26 = 7;
    bStack_31 = (byte)param_3;
    FUN_0c4785a4(param_3,auStack_24,2);
    FUN_0c06b0e8(6,0x2c5e0f54,param_1,param_3,auStack_24);
    uStack_30 = (undefined1)param_1;
    bStack_2f = (byte)param_3;
    iVar1 = FUN_0c03ae20(*(undefined4 *)(iRam200b399c + 0x20),&uStack_2c,&uStack_30,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    uVar2 = 0x2c5e0f86;
  }
  FUN_0c06b0e8(3,uVar2,iVar1);
  return iVar1;
}


