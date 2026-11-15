// get_child_cnt @ 0xc3fdf7e  (FUN_0c3a2658)

void get_child_cnt(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [128];
  
  uVar2 = *param_1;
  func_0x0c4c8980(auStack_110,0,0x7f);
  func_0x0c4c8980(auStack_90,0,0x7f);
  iVar1 = func_0x0c31ab5c(uVar2,auStack_110,auStack_90,0x7f);
  if (-1 < iVar1) {
    func_0x0c130d20(6,0x2cb87a08,0x2cb877e8,0x2cd196ec,auStack_110,auStack_90);
    iVar1 = func_0x0c4c9518(auStack_110,0x2cb87a38);
    if (iVar1 == 0) {
      uVar2 = func_0x0c12bcd8(auStack_90);
      *(undefined4 *)(iRam2010cc58 + 0x10) = uVar2;
      func_0x0c981584(9,0,0);
    }
  }
  return;
}


