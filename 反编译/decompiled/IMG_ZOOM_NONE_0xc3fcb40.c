/* IMG_ZOOM_NONE @ 0xc3fcb40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IMG_ZOOM_NONE(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *in_r3;
  int unaff_r4;
  undefined4 uStack00000000;
  
  pcVar2 = _DAT_0c3fcb88;
  *_DAT_0c3fcb84 = *in_r3;
  cVar1 = *pcVar2;
  *in_r3 = *(undefined1 *)(unaff_r4 + 8);
  uVar3 = uRam0c3fcb8c;
  if (cVar1 != '\0') {
    uStack00000000 = uRam0c3fcb8c;
    func_0x0c130d74(6,uRam0c3fcb90,uRam0c3fcb78,uRam0c3fcb74);
    func_0x0c3fc814(uVar3);
    *pcVar2 = '\0';
  }
  return;
}

