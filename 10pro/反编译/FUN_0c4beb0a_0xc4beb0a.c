// FUN_0c4beb0a @ 0xc4beb0a  (thumb)

void FUN_0c4beb0a(void)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  undefined8 uVar4;
  
  iVar3 = CURLOPT_NOBODY();
  if (iVar3 == 0) {
    uVar2 = FUN_0c4ba58c(2);
    *(undefined1 *)(unaff_r7 + 0x68) = uVar2;
    uVar4 = FUN_0c4ba58c(3);
    *(undefined8 *)(unaff_r7 + 0x70) = uVar4;
    FUN_0c4ba58c(1);
    FUN_0c4bb1a8(5);
  }
  else {
    FUN_0c4bbee0();
  }
  *unaff_r5 = 1;
  uVar1 = *(ushort *)(unaff_r4 + 0x20);
  func_0x0c4c8980(unaff_r7 + 0x68,0,0xe0);
  *(undefined1 *)(unaff_r7 + 0x68) = 0;
  *(undefined2 *)(unaff_r7 + 0xd2) = 0x201;
  *(undefined1 *)(unaff_r7 + 0x70) = 1;
  func_0x0c4c8db0(unaff_r7 + 0xd8,0x20113d7c,0x6c);
  *(undefined1 *)(unaff_r7 + 0xd6) = 1;
  if (uVar1 - 2 < 2) {
    uRam20113db6 = 0;
    uRam20113dca = 0;
    uRam20113dba = 0;
    uRam20113dce = 0;
    uRam20113dd6 = 0;
    uRam20113dd2 = 0;
    uRam20113dda = 0;
    uRam20113de2 = 0;
    uRam20113dde = 0;
    func_0x0c4c8db0(unaff_r7 + 0xd8,0x20113d7c,0x6c);
    *(undefined1 *)(unaff_r7 + 0xd6) = 0;
  }
  FUN_0c4c0464();
  func_0x0c4c8db0(unaff_r7 + 0x78);
  FUN_0c130d20(6,0x2cbb1860,0x2cb7aa24,0x2cd26dbc);
  FUN_0c4be328(0x1a,0x15,unaff_r7 + 0x68,0xe0);
  FUN_0c4e31cc();
  return;
}


