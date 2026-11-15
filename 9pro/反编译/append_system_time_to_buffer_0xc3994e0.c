// append_system_time_to_buffer @ 0xc3994e0  (thumb)

void append_system_time_to_buffer(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = param_3;
  uStack_24 = param_4;
  iVar1 = func_0x0c37dfc2(param_1 + 0x4c,&uStack_28);
  if (iVar1 == 0) {
    return;
  }
  puStack_20 = (undefined4 *)0x0;
  uStack_1c = 0;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if (param_3 == 0x20000 && param_4 == 0) {
LAB_0c39954a:
    (**(code **)(iVar1 + 0x18))(param_1,&uStack_28);
  }
  else {
    if (param_4 == 0 && (0x20000 < param_3) <= param_4) {
      uVar3 = param_3 - 0x10000 | param_4;
      if (uVar3 == 0) {
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        uVar2 = func_0x0c1bbcc8(uVar4);
        uStack_34 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),uVar2);
        uVar2 = func_0x0c1bbd02(uVar4);
        uStack_30 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),uVar2);
        uStack_2c = (uint)*(byte *)(param_1 + 0x242);
        if (uStack_2c != 0) {
          uStack_2c = 2 - *(byte *)(param_1 + 0x243);
        }
        puStack_20 = &uStack_34;
        goto LAB_0c39954a;
      }
    }
    else if ((param_3 == 0x40000 && param_4 == 0) ||
            (uVar3 = param_3 - 0x80000 | param_4, uVar3 == 0)) goto LAB_0c39954a;
    FUN_0c398e48(2,0x2c7433ad,0x2c743397,uVar3,param_3,param_4);
  }
  return;
}


