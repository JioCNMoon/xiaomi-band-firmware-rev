// FUN_0c394b88 @ 0xc394b88  (thumb)

undefined4 FUN_0c394b88(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_78 [32];
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar1 = FUN_0c39398c();
  iVar2 = FUN_0ca27958(uVar1,auStack_78);
  if (iVar2 == 0) {
    *param_2 = uStack_58;
    param_2[1] = uStack_54;
    return 1;
  }
  return 0;
}


