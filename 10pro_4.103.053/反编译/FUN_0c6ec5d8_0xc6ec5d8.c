// FUN_0c6ec5d8 @ 0xc6ec5d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4fa2c) */

undefined8 FUN_0c6ec5d8(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    FUN_0c8a9a38(0x140000);
    iVar1 = FUN_0ca61a5c(1,&uStack_20);
    if (iVar1 != 0) {
      uStack_20 = 0xffffffff;
      uStack_1c = 0xffffffff;
    }
    return CONCAT44(uStack_1c,uStack_20);
  }
  uStack_18 = 0x2cdd4500;
  uStack_14 = 0x2ccabcf4;
  uVar2 = FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c);
  return uVar2;
}


