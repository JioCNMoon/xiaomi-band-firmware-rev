// FUN_0c47b3d0 @ 0xc47b3d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c47b3d0(int param_1,undefined4 param_2)

{
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_158;
  undefined4 uStack_154;
  undefined1 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  
  if (param_1 != 0) {
    func_0x0c4c8980(auStack_168,0,0x150);
    func_0x0c4c9520(auStack_168,0,0x150);
    uStack_160 = 0x10;
    uStack_154 = *(undefined4 *)(param_1 + 8);
    uStack_14c = *(undefined4 *)(param_1 + 0xc);
    auStack_168[0] = 0x131011;
    uStack_150 = 1;
    uStack_158 = (undefined1)param_2;
    uStack_148 = 0;
    FUN_0c9e5204(auStack_168,0);
    FUN_0c130d20(6,_FUN_0c47b454,0x2cba28e0,0x2cd231b0,*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 8),param_2);
    return;
  }
  FUN_0c130d20(3,0x2cba3d94,0x2cba28e0,0x2cd231b0);
  return;
}


