// create_preview_widget @ 0xc10e4ec  (thumb)

void create_preview_widget(void)

{
  int iVar1;
  
  cRam200bcc0d = '\0';
  bRam200bcc0e = 0;
  uRam200bcc0f = 0;
  iVar1 = watchface_replace_to_view(9);
  if (iVar1 != 0) {
    cRam200bcc0d = (char)*(undefined4 *)(iVar1 + 4);
  }
  iVar1 = watchface_replace_to_view(10);
  if (iVar1 != 0) {
    bRam200bcc0e = (byte)*(undefined4 *)(iVar1 + 4);
  }
  if (cRam200bcc0d != '\0') {
    cRam200bcc0d = '\x01';
  }
  if (6 < bRam200bcc0e - 1) {
    bRam200bcc0e = 2;
  }
  return;
}


