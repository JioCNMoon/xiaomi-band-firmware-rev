/* breath_reminder_btn_cb @ 0xc7dd91c */

void breath_reminder_btn_cb(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r3;
  undefined4 uVar3;
  
  iVar1 = *(int *)(in_r3 + 0x20);
  puVar2 = (undefined4 *)func_0x0c6896b8(8);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *(undefined4 *)(iVar1 + 4);
    *puVar2 = uRam0c7dd938;
    puVar2[1] = uVar3;
  }
  return;
}

