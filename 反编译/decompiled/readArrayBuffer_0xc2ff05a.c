/* readArrayBuffer @ 0xc2ff05a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void readArrayBuffer(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_r5;
  undefined1 *in_lr;
  char in_ZR;
  longlong lVar3;
  
  puVar1 = (undefined1 *)0x390;
  puVar2 = (undefined1 *)0x398;
  lVar3 = 8;
  while( true ) {
    *in_lr = *puVar1;
    in_lr[1] = *puVar2;
    in_lr = in_lr + 2;
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  if (in_ZR == '\0') {
    func_0x0c130d74(7,uRam0c2ff0a8,_DAT_0c2ff070);
  }
  func_0x0c2e8f94();
  func_0x0c2e91d0(*(undefined4 *)(unaff_r5 + 0x3c));
  func_0x0c144f5c(uRam0c2feeb4);
  func_0x0c2fdf0c();
  return;
}

