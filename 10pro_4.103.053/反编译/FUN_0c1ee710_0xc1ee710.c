// FUN_0c1ee710 @ 0xc1ee710  (thumb)

void FUN_0c1ee710(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  uint uStack_4c;
  uint uStack_48;
  
  iVar2 = (uint)param_5 * 10;
  uVar1 = param_4 & 0xffff;
  uVar4 = FUN_0ca9d338(param_3);
  FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff40000);
  uVar3 = FUN_0ca9d96c();
  FUN_0ca4ef40(6,0,0x2cbd2068,0x2cbcb8a4,0x2cbc4b70,0x2cd7b20c,uVar3,param_4,iVar2);
  iVar2 = FUN_0c1dd2d4(param_2,0,2);
  if (iVar2 != 0xffff) {
    uStack_50 = (undefined2)iVar2;
    uStack_4e = 0;
    uStack_4c = param_3 & 0xffff | param_3 << 0x10;
    uStack_48 = uVar1 | (uint)param_5 << 0x10;
    FUN_0cab2f1c(2,&uStack_50);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbd0e60,0x2cbcb8a4,0x2cbc4b70,0x2cd7b20c,uVar3);
  return;
}


