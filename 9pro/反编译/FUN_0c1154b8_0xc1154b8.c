// FUN_0c1154b8 @ 0xc1154b8  (thumb)

undefined4 FUN_0c1154b8(int param_1)

{
  undefined1 auStack_bc [176];
  
  uRam200bbe1c = uRam200bbe1c | 2;
  func_0x0c4349f0(0x200bbd80,*(undefined4 *)(param_1 + 8),0x9b);
  if (((bRam200bbda7 < 3) && ((int)(uRam200bbe24 << 0x1f) < 0)) && ((uRam200bbe24 & 0x8400) != 0)) {
    uRam200bbe24 = uRam200bbe24 & 0xffffffbf;
    pcRam200bbe20 = pcRam200bbe28;
    uRam200bbe44 = 0;
    func_0x0c4349f0(auStack_bc,0x200bbd80,0x9b);
    (*pcRam200bbe20)(5,auStack_bc);
  }
  return 1;
}


