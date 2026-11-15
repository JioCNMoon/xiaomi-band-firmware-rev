// get_reminder_label_text @ 0xc195cf8  (thumb)

void get_reminder_label_text(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r7;
  
  iVar3 = *(int *)(unaff_r7 + 8);
  for (iVar2 = *(int *)(unaff_r7 + 4) + 1; iVar3 != iVar2 + -1; iVar2 = iVar2 + 0xc) {
    iVar1 = iVar2;
    if ((int)((uint)*(byte *)(iVar2 + -1) << 0x1f) < 0) {
      iVar1 = *(int *)(iVar2 + 7);
    }
    func_0x0c064a70(iVar1);
  }
  parse_uorb();
  recover_dnd_mode(unaff_r7 + 4);
  return;
}


