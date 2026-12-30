// FUN_0c144e3c @ 0xc144e3c  (thumb)

undefined4 FUN_0c144e3c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2bd18,0x56,0);
LAB_0c144ea4:
    uVar2 = FUN_0c124180(0x2cb2bd18,0xa2);
    return uVar2;
  }
  iVar1 = FUN_0c126a48(param_1 + 8);
  if ((*(char *)(param_1 + 5) == '\0') || (iVar3 = FUN_0c126a1c(param_1 + 8), iVar3 == 0)) {
    if ((0 < iVar1) && (iVar1 = FUN_0c145910(iVar1), iVar1 == 0)) {
      if ((*(byte *)(param_1 + 4) & 2) != 0) {
        *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
        return 0x82;
      }
      goto LAB_0c144ea4;
    }
  }
  else if (*(char *)(param_1 + 5) != '\x02') {
    return 0x23;
  }
  uVar2 = __brightness_init(param_1,param_2);
  return uVar2;
}


