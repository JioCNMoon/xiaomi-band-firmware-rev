//  @ 0xc0a1348  (thumb)

void FUN_0c0a1348(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_50 [8];
  uint uStack_48;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  
  iVar1 = func_0x0c2ffc74(param_1,auStack_50);
  if (iVar1 == 0) {
    func_0x0c06b0e8(4,0x2c628c8c,param_1,
                    (uint)((ulonglong)uStack_40 * (ulonglong)uStack_48) >> 10 |
                    (uStack_48 * iStack_3c +
                    (int)((ulonglong)uStack_40 * (ulonglong)uStack_48 >> 0x20)) * 0x400000,
                    (uint)((ulonglong)uStack_38 * (ulonglong)uStack_48) >> 10 |
                    (uStack_48 * iStack_34 +
                    (int)((ulonglong)uStack_38 * (ulonglong)uStack_48 >> 0x20)) * 0x400000);
  }
  else {
    func_0x0c06b0e8(4,0x2c628c73,iVar1);
  }
  return;
}


