// on_resume @ 0xc18d680  (thumb)

void on_resume(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r7;
  
  iVar1 = func_0x0c2ff458();
  if (iVar1 == 2) {
    iVar1 = func_0x0c2ff458();
    if (iVar1 != 9) {
      uVar3 = 0x2c672684;
      goto LAB_0c18d68c;
    }
    if (*(char *)(unaff_r7 + 4) != '\0') goto LAB_0c18d670;
    *(undefined1 *)(unaff_r7 + 4) = 1;
    iVar1 = func_0x0c2fe1f4();
    if (iVar1 == -1) {
      uVar3 = 0x2c672697;
      goto LAB_0c18d68c;
    }
    iVar1 = worldclock_add_new_item_by_id();
    if (iVar1 < 0) goto LAB_0c18d670;
    uVar2 = 6;
    uVar3 = 0x2c6726a5;
  }
  else {
    uVar3 = 0x2c672670;
LAB_0c18d68c:
    uVar2 = 3;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c671623);
LAB_0c18d670:
  func_0x0c2fdba4();
  return;
}


