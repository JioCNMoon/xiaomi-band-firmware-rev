//  @ 0xc2b3acc  (thumb)

void FUN_0c2b3acc(int param_1)

{
  undefined4 auStack_18 [2];
  
  if (**(char **)(param_1 + 0x18) == '\x15') {
    func_0x0c06b0e8(6,0x2c6d49be,0x2c6af358,0x2c6d5075);
    func_0x0c06b470(auStack_18);
    uRam200c8acf = auStack_18[0];
    func_0x0c45d29c(0x200c8ac8);
    uRam200c8acf = auStack_18[0];
    FUN_0c2b30cc();
    func_0x0c3b466c(0xc0001,0,1);
    FUN_0c2abd0c(0);
  }
  return;
}


