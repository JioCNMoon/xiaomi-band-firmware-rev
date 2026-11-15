//  @ 0xc427d54  (thumb)

void FUN_0c427d54(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = FUN_0c4220b4(unaff_r6 + param_2);
  iVar2 = FUN_0c4220b4(unaff_r6 + 2,1);
  func_0x0c0761d8(unaff_r7 + 0xc);
  *(uint *)(unaff_r5 + 4) =
       unaff_r4 & 0xffff0000 | (iVar1 * 0x11 & 0xffU) << 8 | iVar2 * 0x11 & 0xffU;
  return;
}


