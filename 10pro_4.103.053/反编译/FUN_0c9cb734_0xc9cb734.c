// FUN_0c9cb734 @ 0xc9cb734  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9cb712) */
/* WARNING: Removing unreachable block (ram,0x0c9cb6fa) */
/* WARNING: Removing unreachable block (ram,0x0c9cb72e) */
/* WARNING: Removing unreachable block (ram,0x0c9cb71a) */

void FUN_0c9cb734(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined4 uStack_18;
  byte bStack_14;
  
  uStack_20 = 0x30000;
  uStack_1c = 0x203;
  bStack_14 = bStack_14 & 0xf8 | (byte)param_3 & 1 | (byte)((param_3 & 1) << 1);
  uStack_18 = param_2;
  if (param_1 == 0) {
    func_0x0cbbaf20();
  }
  else if (param_1 == 1) {
    func_0x0cbbb0d8();
  }
  else if (param_1 == 2) {
    func_0x0cbbb100();
  }
  FUN_0c9df9d0(param_1,&uStack_20);
  return;
}


