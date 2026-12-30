// lock_timeout_cb @ 0xc16a7a0  (thumb)

undefined4 lock_timeout_cb(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  puVar2 = *(undefined1 **)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) - (int)puVar2 < 1) {
    *param_2 = 0;
    uVar1 = media_main_sport_on_create();
  }
  else {
    *(undefined1 **)(param_1 + 8) = puVar2 + 1;
    uVar1 = 0;
    *param_2 = *puVar2;
  }
  return uVar1;
}


