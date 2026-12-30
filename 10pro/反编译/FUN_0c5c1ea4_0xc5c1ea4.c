// FUN_0c5c1ea4 @ 0xc5c1ea4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5c1f74) */

void FUN_0c5c1ea4(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  
  FUN_0c130768(unaff_r7 + 200,param_1,0x3f - unaff_r9);
  if ((*unaff_r8 == 0) && (*(int *)(unaff_r5 + 0x54) != 0)) {
    if (*(char *)(unaff_r5 + 0x58) != '\x01') {
      FUN_0c130d20(6,0x2cbf0c1c,0x2cb92d88,0x2cd406bc);
      if ((*(int *)(unaff_r5 + 0x54) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
        FUN_0c130d20(6,0x2cbf0c3c,0x2cb92d88,0x2cd406d0);
        func_0x0c4c7fa0(*(undefined4 *)(unaff_r5 + 0x54),0x2cbf0c5c);
      }
      *(undefined1 *)(unaff_r5 + 0x58) = 1;
    }
    if (*(int *)(unaff_r5 + 0x5c) != 200) {
      FUN_0c130d20(6,0x2cbf0ca4,0x2cb92d88,0x2cd406bc);
      *(undefined4 *)(unaff_r5 + 0x5c) = 200;
      func_0x0c4c8420(*(undefined4 *)(unaff_r5 + 0x3c),200);
      FUN_0c5c1a68();
    }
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


