// FUN_0c6f2258 @ 0xc6f2258  (thumb)

void FUN_0c6f2258(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar4 = &uStack_38;
  uVar3 = 0;
  uVar5 = (int)uRam20109ad8;
  uVar6 = uRam20109ad8._4_4_;
  FUN_0ca4ef40(6,0,0x2cc76cb8,0x2cc0608c,0x2cdd494c,0,(int)uRam20109ad8,uRam20109ad8._4_4_);
  if ((int)uRam20109ad8 == 0 && uRam20109ad8._4_4_ == 0) {
    FUN_0ca4ef40(6,0,0x2cc76d34,0x2cc0608c,0x2cdd494c,uVar3,uVar5,uVar6);
    return;
  }
  uVar2 = FUN_0ca4fa14(0);
  iVar1 = (int)uVar2 - (int)uRam20109ad8;
  if (0 < iVar1) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_38 = 2;
    FUN_0c8fa7bc(0xe,2,(int)uRam20109ad8,uRam20109ad8._4_4_,iVar1,puVar4,6);
    FUN_0ca4ef40(6,0,0x2cc76d90,0x2cc0608c,0x2cdd494c,puVar4,(int)uRam20109ad8,uRam20109ad8._4_4_,
                 uVar2,iVar1);
    uRam20109ad8 = 0;
    return;
  }
  uRam20109ad8 = 0;
  FUN_0ca4ef40(6,0,0x2cc76d60,0x2cc0608c,0x2cdd494c,uVar3,uVar2);
  return;
}


