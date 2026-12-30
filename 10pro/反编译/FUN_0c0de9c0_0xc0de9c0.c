// FUN_0c0de9c0 @ 0xc0de9c0  (thumb)

undefined4 FUN_0c0de9c0(void)

{
  int iVar1;
  undefined1 auStack_48 [36];
  
  iVar1 = clientip();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb238b8);
  }
  FUN_0c0f02e8(0x2cb238dc,iVar1,0);
  iVar1 = 0x2ccbde34;
  do {
    FUN_0c130d20(4,0x2cb238ec,0x2ccbde08,iVar1,*(undefined4 *)(iVar1 + 0x68),
                 *(undefined4 *)(iVar1 + 0x6c));
    FUN_0c12a8bc(auStack_48,0x20,0x2cb23910,iVar1);
    iVar1 = iVar1 + 0x74;
    FUN_0c0f046c(auStack_48,0,0x2cb238dc);
  } while (iVar1 != 0x2ccbe004);
  return 0;
}


