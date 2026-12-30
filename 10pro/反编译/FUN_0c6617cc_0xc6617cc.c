// FUN_0c6617cc @ 0xc6617cc  (thumb)

undefined4 FUN_0c6617cc(int param_1)

{
  code *pcVar1;
  undefined1 auStack_bc [172];
  
  uRam20127bd8 = uRam20127bd8 | 2;
  func_0x0c4c8db0(0x20127b3c,*(undefined4 *)(param_1 + 8),0x9b);
  pcVar1 = pcRam20127be4;
  if (((bRam20127b63 < 3) && ((int)(uRam20127be0 << 0x1f) < 0)) && ((uRam20127be0 & 0x8400) != 0)) {
    uRam20127be0 = uRam20127be0 & 0xffffffbf;
    pcRam20127bdc = pcRam20127be4;
    uRam20127c00 = 0;
    func_0x0c4c8db0(auStack_bc,0x20127b3c,0x9b);
    (*pcVar1)(5,auStack_bc);
    return 1;
  }
  return 1;
}


