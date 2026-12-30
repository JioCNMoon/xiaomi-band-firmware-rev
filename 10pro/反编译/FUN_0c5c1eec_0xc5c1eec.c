// FUN_0c5c1eec @ 0xc5c1eec  (thumb)

void FUN_0c5c1eec(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  FUN_0c130d20(param_1,0x2cbf0c3c,0x2cb92d88);
  if (unaff_r9 == 0) {
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c80);
  }
  else {
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c5c);
  }
  *(char *)(unaff_r5 + 0x58) = (char)unaff_r9;
  if (*(int *)(unaff_r5 + 0x5c) != unaff_r11) {
    FUN_0c130d20(6,0x2cbf0ca4,0x2cb92d88,0x2cd406bc);
    *(int *)(unaff_r5 + 0x5c) = unaff_r11;
    func_0x0c4c8420(*(undefined4 *)(unaff_r5 + 0x3c));
    FUN_0c5c1a68();
  }
  iVar1 = FUN_0c3ff4a4();
  if (iVar1 == 0) {
    if (unaff_r6 == 1) {
      uVar2 = (uint)*(byte *)(unaff_r4 + 0x4e);
      if (uVar2 < 0xd) {
        if (uVar2 == 0) {
          uVar2 = 0xc;
        }
      }
      else {
        uVar2 = uVar2 - 0xc;
      }
      func_0x0c4c8d60(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200,uVar2,
                      *(undefined1 *)(unaff_r4 + 0x4f));
    }
    else {
      func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
    }
  }
  else {
    func_0x0c4c9490(*(undefined4 *)(unaff_r5 + 0x3c),unaff_r7 + 200);
  }
  FUN_0c9a66d8(*(undefined4 *)(unaff_r5 + 0x3c));
  return;
}


