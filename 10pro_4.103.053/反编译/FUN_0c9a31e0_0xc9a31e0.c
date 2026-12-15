// FUN_0c9a31e0 @ 0xc9a31e0  (thumb)

void FUN_0c9a31e0(void)

{
  undefined4 in_r3;
  int iVar1;
  int unaff_r4;
  byte *unaff_r5;
  byte *pbVar2;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  byte *pbVar3;
  
  if (*(char *)(unaff_r4 + 0x8c) == '\x01') {
    iVar1 = FUN_0ca4ed90(in_r3);
    if (iVar1 == 0) {
      FUN_0c9a4e6c(*(undefined1 *)(unaff_r4 + 0x3b5),unaff_r7 + 0x10);
      FUN_0c9a5d50(1,1,8,unaff_r7 + 0x10);
    }
  }
  else if (*(char *)(unaff_r4 + 0x8c) == '\x04') {
    *(undefined1 *)(unaff_r7 + 0x10) = unaff_r8;
    *(char *)(unaff_r7 + 0x11) = (char)unaff_r6;
    func_0x0cbbb388(unaff_r7 + 0x12);
    *(undefined1 *)(unaff_r4 + 0x56) = 4;
    *(undefined2 *)(unaff_r4 + 0x54) = 0x302;
    if (unaff_r6 != 0) {
      pbVar3 = unaff_r5;
      do {
        pbVar2 = pbVar3 + 1;
        if ((*pbVar3 - 2 & 0xff) < 3) {
          iVar1 = (*pbVar3 - 2) + unaff_r4;
          *(undefined1 *)(iVar1 + 0x54) = 0;
          *(undefined1 *)(iVar1 + 0x57) = 0;
        }
        pbVar3 = pbVar2;
      } while (unaff_r5 + unaff_r6 != pbVar2);
    }
    iVar1 = FUN_0c9a5684();
    if (iVar1 != 0) {
      FUN_0c9a2e8c();
    }
    FUN_0c9a5d88(9,unaff_r7 + 0x10,*(undefined2 *)(unaff_r4 + 0x86));
  }
  return;
}


