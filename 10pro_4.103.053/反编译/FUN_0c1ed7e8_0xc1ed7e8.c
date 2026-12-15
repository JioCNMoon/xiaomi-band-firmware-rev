// FUN_0c1ed7e8 @ 0xc1ed7e8  (thumb)

undefined4
FUN_0c1ed7e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,ushort *param_4,short param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [32];
  
  if ((param_4 != (ushort *)0x0) && (param_5 == 2)) {
    uVar1 = *param_4;
    uVar4 = (uint)uVar1;
    FUN_0ca4ef40(6,0,0x2cbd1b70,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af78,uVar4);
    if (uVar4 == 0) {
      uStack_44 = CONCAT31((uint3)(byte)(uVar1 >> 8),5);
      uStack_40 = uVar4;
      uStack_3c = uVar4;
      iVar3 = FUN_0c913260(0x15,0x17,&uStack_44,0xc,auStack_38,0x20);
      if (iVar3 != 0) {
        FUN_0c1dcc38(0xb,auStack_38,iVar3);
        FUN_0ca4ef40(6,0,0x2cbd1b4c,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af60,uStack_44 & 0xff);
      }
      iVar3 = FUN_0c1daf18();
      if (iVar3 != 0) {
        uVar2 = FUN_0c1daf68();
        iVar3 = FUN_0c347bf4(param_2,uVar2);
        if (iVar3 != 0) {
          uVar2 = FUN_0c347c5c(param_2);
          FUN_0ca4ef40(6,0,0x2cbd1b8c,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af78,uVar2);
          FUN_0c34f608(uRam200fe5f0,param_2);
          FUN_0c347bd8(0x200fe5e8);
        }
      }
    }
    else {
      FUN_0c347d28(0x200fe5e8,param_2);
      if (iRam200fe584 != 0) {
        uVar2 = FUN_0c1d9c60();
        FUN_0c35037c(uVar2,iRam200fe584);
      }
      uStack_40 = 0;
      uStack_44 = 4;
      uStack_3c = 0;
      iVar3 = FUN_0c913260(0x15,0x17,&uStack_44,0xc,auStack_38,0x20);
      if (iVar3 != 0) {
        FUN_0c1dcc38(0xb,auStack_38,iVar3);
        FUN_0ca4ef40(6,0,0x2cbd1b4c,0x2cbcb8a4,0x2cbd1a2c,0x2cd7af60,uStack_44 & 0xff);
      }
    }
  }
  return 0;
}


