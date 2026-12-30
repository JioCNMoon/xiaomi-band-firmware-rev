// FUN_0c0cc140 @ 0xc0cc140  (thumb)

undefined4
FUN_0c0cc140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0cc116();
  if (iVar1 == 0) {
    uVar2 = 0x8e;
  }
  else {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(iVar1 + 0xc);
    }
    uVar2 = FUN_0c0b61a8(param_3,*(undefined4 *)(iVar1 + 8));
  }
  return uVar2;
}


