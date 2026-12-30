// FUN_0c428b54 @ 0xc428b54  (thumb)

undefined4 FUN_0c428b54(int param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  
  func_0x0c4349c0(param_1,0,0x28,param_4,param_4);
  for (; ((3 < param_3 && (3 < *param_2)) && ((int)(uint)*param_2 <= (int)param_3));
      param_2 = (ushort *)((int)param_2 + uVar1)) {
    if ((param_2[1] & 0x3fff) - 1 < 9) {
      *(ushort **)(param_1 + (param_2[1] & 0x3fff) * 4) = param_2;
    }
    uVar1 = *param_2 + 3 & 0xfffffffc;
    param_3 = param_3 - uVar1;
  }
  return 0;
}


