// FUN_0c7c3274 @ 0xc7c3274  (thumb)

void FUN_0c7c3274(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 == (int *)0x0) || (piVar1[3] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc9d770,0x2cca1904,0x2cde5e44);
  }
  else {
    iVar2 = func_0x0c5971f8(param_1);
    uVar3 = *(uint *)(iVar2 + 0x18);
    if (uVar3 < 3) {
      iVar2 = *piVar1;
      *(undefined1 *)(piVar1 + 9) = 1;
      if ((iVar2 != 0) && (*(code **)(iVar2 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c7c32b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar2 + 0xc))(iVar2,*(undefined4 *)(piVar1[3] + uVar3 * 0x118),0);
        return;
      }
    }
  }
  return;
}


