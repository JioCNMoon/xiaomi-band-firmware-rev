// FUN_0c6d9fc4 @ 0xc6d9fc4  (thumb)

undefined4 FUN_0c6d9fc4(char *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_20 [20];
  
  if (param_1 != (char *)0x0) {
    if ((((*param_1 == '\0') || (uVar2 = func_0x0c5975d8(), (int)(uVar2 << 0x1f) < 0)) ||
        (0x20 < uVar2 - 1)) ||
       (((uVar3 = FUN_0c6e4698(param_1,auStack_20,0x10), uVar3 != uVar2 >> 1 || (uVar3 != 5)) ||
        (iVar4 = FUN_0ca4ed90(auStack_20,0x2cdd2dc4,5), iVar4 != 0)))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  return 0;
}


