// FUN_0c135460 @ 0xc135460  (thumb)

undefined4 FUN_0c135460(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c135438();
  if (param_1 < 8) {
    uVar2 = *(undefined4 *)(iVar1 + (param_1 + 4) * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


