// FUN_0c842b64 @ 0xc842b64  (thumb)

undefined8 FUN_0c842b64(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *unaff_r7;
  
  iVar1 = FUN_0c7d6290();
  if (iVar1 != 0) {
    goto_sport_waiting_page();
  }
  *unaff_r7 = 0;
  iVar1 = FUN_0c82a564();
  if (iVar1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  FUN_0c82a618();
  return CONCAT44(param_2,param_1);
}


