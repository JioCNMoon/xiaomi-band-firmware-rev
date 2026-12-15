// FUN_0c71e02c @ 0xc71e02c  (thumb)

undefined4 FUN_0c71e02c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c71d138();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc7f2f0,0x2cc7e328,0x2cdd72ac);
    uVar2 = 0;
  }
  else {
    uStack_1c = uRam2cdd72c4;
    uStack_18 = uRam2cdd72c8;
    uStack_14 = uRam2cdd72cc;
    uVar2 = FUN_0c5f58e4(&uStack_1c,param_1);
  }
  return uVar2;
}


