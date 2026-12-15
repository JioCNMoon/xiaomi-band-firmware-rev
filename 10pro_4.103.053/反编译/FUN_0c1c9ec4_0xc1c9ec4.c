// FUN_0c1c9ec4 @ 0xc1c9ec4  (thumb)

undefined4 FUN_0c1c9ec4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = func_0x0c5975d8(*param_3);
  if (((uVar1 < 2) && (bVar3 = *(char *)*param_3 - 0x30, bVar3 < 5)) &&
     (uVar1 = FUN_0ca4803c(param_3[1]), uVar1 < 2)) {
    iVar2 = FUN_0c34a870(param_1,bVar3,uVar1 & 0xff);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cbc31c4,bVar3,uVar1);
      return 0;
    }
    return 0xfffffff7;
  }
  return 0xffffffff;
}


