// view_create_main @ 0xc19b3d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void view_create_main(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uStack_58;
  undefined1 uStack_50;
  
  if (*(char *)(param_2 + 9) != '\0') {
    if (*(char *)(param_2 + 8) == '\0') {
      if (iRam200a1ab4 != 0) {
        return;
      }
      func_0x0c4349c0(&uStack_58,0,0x48);
      uStack_50 = 2;
      uStack_58 = create_worldclock_list();
      FUN_0c187aaa(0x2c674c98,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),&uStack_58);
      uVar1 = 0x2c675489;
    }
    else {
      if (iRam200a1ab4 != 1) {
        return;
      }
      func_0x0c4349c0(&uStack_58,0,0x48);
      uStack_50 = 3;
      uStack_58 = create_worldclock_list();
      FUN_0c187aaa(0x2c674c98,*(undefined4 *)(*(int *)(param_1 + 4) + 0x1c),&uStack_58);
      uVar1 = _sleep_reminder_set_regularity;
    }
    FUN_0c06b0e8(6,uVar1,0x2c674d55);
  }
  return;
}


