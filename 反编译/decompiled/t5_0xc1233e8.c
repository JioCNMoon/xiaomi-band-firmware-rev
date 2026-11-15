/* t5 @ 0xc1233e8 */

undefined4 t5(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (0 < param_4) {
    if ((uint)(*(int *)(param_3 + param_2) << 0xe) >> 0x14 < 100) {
      if (*(int *)(iRam0c123438 + ((*(int *)(param_3 + param_2) << 0xe) >> 0x14) * 8 + 4) != 0) {
        uVar1 = func_0x0c1217f8();
        goto code_r0x0c12341a;
      }
    }
  }
  func_0x0c114424(0xfffffff7);
  uVar1 = 0xffffffff;
code_r0x0c12341a:
  func_0x0c114408();
  return uVar1;
}

