// FUN_0c48fa3c @ 0xc48fa3c  (thumb)

void FUN_0c48fa3c(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  int unaff_r7;
  
  func_0x0c4c9490();
  FUN_0c3ff898(unaff_r4[3],0x2010cef8,0xe5,0);
  *(undefined1 *)(unaff_r7 + 6) = 0xaa;
  *(undefined2 *)(unaff_r7 + 4) = 0xaaaa;
  func_0x0c4c8a70(unaff_r4[3],*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8bf8(unaff_r4[3],0);
  func_0x0c4c8ef0(unaff_r4[3],unaff_r4[2],0xe,0);
  uVar1 = func_0x0c4c81e0();
  unaff_r4[4] = uVar1;
  chartDataSetsParse();
  uRam20111dd4 = func_0x0c4c7ed0(&UNK_0c54faf9,1000,*unaff_r4);
  FUN_0c9a7288();
  return;
}


