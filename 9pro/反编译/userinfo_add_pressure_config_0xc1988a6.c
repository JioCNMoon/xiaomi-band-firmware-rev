// userinfo_add_pressure_config @ 0xc1988a6  (thumb)

void userinfo_add_pressure_config(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar1 = widget_day22_enable();
  *(undefined4 *)(param_1 + 0xb8) = uVar1;
  *(uint *)(param_1 + 0x134) = (uint)*(ushort *)(param_2 + 0x14);
  uVar2 = (uint)*(ushort *)(param_2 + 8);
  bVar3 = uVar2 == 3;
  if (bVar3) {
    uVar2 = *(uint *)(param_1 + 0xbc);
  }
  if (bVar3) {
    *(uint *)(param_2 + 0x1c) = uVar2;
  }
  func_0x0c4349f0(param_1 + 0x228,param_2,0x68);
  return;
}


