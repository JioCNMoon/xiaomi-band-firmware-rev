// FUN_0c2f72e0 @ 0xc2f72e0  (thumb)

undefined4 FUN_0c2f72e0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0xfffffff7;
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x1d) << 0x19) < 0) {
    if (((sRam20096b34 < 1) || (iVar1 = FUN_0c06e94c(1), iVar1 < 1)) ||
       (uVar2 = FUN_0c2f72ae(param_1), *(uint *)(param_1 + 0x78) <= uVar2)) {
      uVar3 = 0xfffffff5;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffff95;
  }
  return uVar3;
}


