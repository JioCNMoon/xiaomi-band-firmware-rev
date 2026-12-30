// FUN_0c00850e @ 0xc00850e  (thumb)

undefined4 FUN_0c00850e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool in_ZR;
  bool in_CY;
  undefined8 uVar1;
  
  uVar1 = CONCAT44(param_2,param_1);
  if (in_CY && !in_ZR) {
    BreamLtoData_Init(0x12,0x200809f8,0x20080a81,param_1,param_4);
    uVar1 = func_0x0c00b744(0x20080a52,0x858,0x20080a05);
  }
  *(int *)((int)uVar1 * 4 + 0x20082b38) = (int)((ulonglong)uVar1 >> 0x20);
  return 0;
}


