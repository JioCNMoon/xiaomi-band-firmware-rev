// FUN_0c3160b0 @ 0xc3160b0  (thumb)

void FUN_0c3160b0(undefined4 param_1,undefined4 param_2,int param_3,ushort param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (param_3 == 7) {
    param_4 = param_4 | 0x1410;
  }
  else {
    if (param_3 == 8) {
      *(ushort *)(unaff_r4 + 0x24) = param_4 | 0x1410;
    }
    else if (param_3 != 5) goto LAB_0c3160c4;
    param_4 = *(ushort *)(unaff_r4 + 0x24) | 8;
  }
  *(ushort *)(unaff_r4 + 0x24) = param_4;
LAB_0c3160c4:
  *(undefined1 *)(unaff_r4 + 0x36) = *(undefined1 *)(unaff_r5 + 0x16);
  func_0x0c4349f0(unaff_r4 + 0x26,unaff_r5 + 6,0x10);
  if ((int)((uint)*(ushort *)(unaff_r4 + 0x50) << 0x19) < 0) {
    *(ushort *)(unaff_r4 + 0x50) = *(ushort *)(unaff_r4 + 0x50) & 0xffbf;
    if (*(char *)(unaff_r5 + 0x17) == '\0') {
      iVar1 = FUN_0c071170(6);
      func_0x0c4349f0();
      uVar2 = 0x30a7c40c;
    }
    else {
      iVar1 = FUN_0c071170(0x16);
      func_0x0c4349f0();
      func_0x0c4349f0(iVar1 + 6,unaff_r5 + 6,0x10);
      uVar2 = 0x309c040b;
    }
    FUN_0c310e10(iVar1,0,uVar2);
    FUN_0c312aa4();
  }
  FUN_0c070790();
  return;
}


