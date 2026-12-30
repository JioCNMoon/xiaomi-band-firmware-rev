// FUN_0c46b6a8 @ 0xc46b6a8  (thumb)

void FUN_0c46b6a8(undefined2 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 == (undefined2 *)0x0) {
    FUN_0c06860c(0x200be268,0x100,0x2c79965c);
    FUN_0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c75e40b,0x200be268);
    return;
  }
  uVar1 = (param_4 - *(int *)(param_1 + 10)) - (uint)(param_3 < *(uint *)(param_1 + 8));
  bVar2 = 60000 < param_3 - *(uint *)(param_1 + 8);
  if (uVar1 != 0 || uVar1 < bVar2) {
    func_0x0c4349c0(param_1 + 0xc,0,0x1e,uVar1 - !bVar2);
    func_0x0c4349c0((int)param_1 + 0x39,0,6);
    *param_1 = 0;
  }
  *(uint *)(param_1 + 8) = param_3;
  *(int *)(param_1 + 10) = param_4;
  return;
}


