// FUN_0c315d50 @ 0xc315d50  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c315cd4) */
/* WARNING: Removing unreachable block (ram,0x0c315d5c) */
/* WARNING: Removing unreachable block (ram,0x0c315d66) */

void FUN_0c315d50(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r8;
  int iVar4;
  
  iVar4 = *(byte *)(*param_3 + 0x2c) - 3;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  if (*(int *)(unaff_r8 + 0x8c) << 0x18 < 0) {
    if (*(byte *)(*param_3 + 0x2c) == 3) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    *(undefined1 *)(unaff_r5 + 8) = uVar3;
    *(ushort *)(unaff_r4 + 0x24) = *(ushort *)(unaff_r4 + 0x24) | 0x200;
    iVar1 = FUN_0c30dfa8(0x7d);
    if (iVar1 != 0) {
      *(ushort *)(unaff_r4 + 0x50) = *(ushort *)(unaff_r4 + 0x50) | 0x80;
      *(byte *)(unaff_r4 + 1) = (byte)iVar4 | 2;
      iVar4 = FUN_0c071170(8);
      func_0x0c4349f0();
      *(undefined1 *)(iVar4 + 6) = 1;
      *(byte *)(iVar4 + 7) = (byte)*(undefined4 *)(unaff_r8 + 0x8c) >> 7;
      FUN_0c30fba8();
      FUN_0c070790();
      return;
    }
    uVar2 = 0x3097842b;
  }
  else {
    FUN_0c070790();
    unaff_r5 = FUN_0c071170(7);
    func_0x0c4349f0();
    uVar2 = 0x30970434;
    *(undefined1 *)(unaff_r5 + 6) = 0x18;
  }
  FUN_0c310e10(unaff_r5,0,uVar2);
  FUN_0c312aa4();
  return;
}


