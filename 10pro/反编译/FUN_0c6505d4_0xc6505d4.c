// FUN_0c6505d4 @ 0xc6505d4  (thumb)

/* WARNING: Instruction at (ram,0x0c65068c) overlaps instruction at (ram,0x0c65068a)
    */

void FUN_0c6505d4(int param_1,byte *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  byte *unaff_r4;
  undefined4 *unaff_r5;
  undefined1 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_44 [4];
  uint uStack_40;
  char cStack_14;
  
  if ((int)unaff_r4 < 0xd4) {
    uStack_40 = (uint)unaff_r4 & 0xff;
    cStack_14 = (char)param_3;
    if (0x27 < *param_2) {
      return;
    }
    iVar1 = FUN_0c64c4e4(param_4);
    if (iVar1 == 0) {
      return;
    }
    if (cStack_14 != '\x01') {
      return;
    }
    uVar2 = (uint)*param_2;
    unaff_r4 = param_2;
    unaff_r5 = param_3;
    unaff_r7 = auStack_44;
    unaff_r8 = param_1;
    unaff_r9 = param_4;
    if (uVar2 != 0) {
      uVar3 = 0;
      do {
        iVar1 = FUN_0c2e8f5c(param_1,param_3);
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 0x14;
        if (iVar1 == 0) {
          return;
        }
      } while (uVar3 != uVar2);
      uVar2 = (uint)*param_2;
      unaff_r7 = auStack_44;
    }
  }
  else {
    uVar2 = param_1 << 0xe;
  }
  *(undefined4 *)(unaff_r8 + uVar2 * 0x14) = *unaff_r5;
  *(undefined2 *)(unaff_r8 + uVar2 * 0x14 + 4) = *(undefined2 *)(unaff_r5 + 1);
  *(undefined4 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 8) = *(undefined4 *)(unaff_r7 + 0x38);
  *(char *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x13) = (char)*(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0xc) = unaff_r9;
  *(undefined1 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x12) = 0;
  *(undefined1 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x10) = 0;
  *(undefined1 *)(unaff_r8 + (uint)*unaff_r4 * 0x14 + 0x11) = 1;
  *unaff_r4 = *unaff_r4 + 1;
  return;
}


