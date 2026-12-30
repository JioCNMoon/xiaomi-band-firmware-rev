// FUN_0c3bda08 @ 0xc3bda08  (thumb)

undefined4 FUN_0c3bda08(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r7;
  
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r4 + 0x120) = in_r3;
  if (((int)((uint)*(byte *)(iVar2 + 0xc) << 0x1e) < 0) || (*(char *)(iVar2 + 0xd) == '\x03')) {
    FUN_0c130d20(6,0x2cb7ae88,0x2cb79628);
    FUN_0c3bd26c();
    func_0x0c4c8980(unaff_r4 + 0x38,0,0x40);
    *(undefined1 *)(unaff_r4 + 0x4d) = 0xff;
    *(undefined1 *)(unaff_r4 + 0x51) = 0xff;
    *(undefined1 *)(unaff_r4 + 0x65) = 0xff;
    cVar1 = *(char *)(unaff_r4 + 0x11c);
    if (cVar1 != '\0') {
      *(char *)(unaff_r4 + 0x11c) = cVar1 + -1;
      if (cVar1 != '\x01') {
        return 0;
      }
    }
  }
  event_test_wrap_invoke_event();
  return 0;
}


