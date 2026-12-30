// FUN_0c66a6d4 @ 0xc66a6d4  (thumb)

void FUN_0c66a6d4(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int unaff_r5;
  int unaff_r7;
  
  if (param_3 != 0) {
    *(undefined1 *)(unaff_r7 + 0xb0) = param_4;
    *(uint *)(unaff_r7 + 0xb4) = *(ushort *)(param_3 + 4) + 8 + param_3;
    *(undefined2 *)(unaff_r7 + 0xb8) = *(undefined2 *)(param_3 + 2);
    FUN_0c662098(9,unaff_r7 + 0xb0);
    FUN_0c6608d8(*(undefined4 *)(unaff_r5 + 4));
    *(undefined4 *)(unaff_r5 + 4) = 0;
  }
  bRam20128505 = bRam20128505 & 0xef;
  FUN_0c662098(0xb);
  return;
}


