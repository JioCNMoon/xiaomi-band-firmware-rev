//  @ 0xc320504  (thumb)

void FUN_0c320504(undefined1 *param_1,int param_2)

{
  if (param_1 != (undefined1 *)0x0) {
    if (param_2 != 0) {
      func_0x0c46a6f2(*piRam200d4eac + 0x58,param_1);
    }
    func_0x0c30ebf8(*(undefined4 *)(param_1 + 0x10));
    if (((int)((uint)(byte)param_1[2] << 0x1e) < 0) && (*(code **)(param_1 + 0xc) != (code *)0x0)) {
      (**(code **)(param_1 + 0xc))(*param_1,6,0);
    }
    func_0x0c070790(*(undefined4 *)(param_1 + 0x14));
    func_0x0c070790(*(undefined4 *)(param_1 + 0x18));
    func_0x0c070790(*(undefined4 *)(param_1 + 0x1c));
    func_0x0c070790(param_1 + -8);
  }
  return;
}


