// FUN_0c220ff0 @ 0xc220ff0  (thumb)

undefined4 * FUN_0c220ff0(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  puVar3 = (undefined4 *)interconnect_state_clear();
  if ((puVar3 != (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)FUN_0c1c073c(param_1,0xffffffff), puVar3 != (undefined4 *)0x0)) {
    iVar4 = FUN_0c474846(*puVar3,0x2c69c2c4);
    uVar6 = *(undefined4 *)(param_2 + 0xc);
    if (iVar4 == 0) {
      FUN_0c1c2784(puVar3);
      puVar3 = (undefined4 *)line_dash_gap(param_1);
      ingore_call_or_msg(puVar3,uVar6);
      FUN_0c1deb0a(puVar3,1);
      FUN_0c434d58(puVar3);
      iVar4 = FUN_0c1ba64c(param_1,0);
      if (*(short *)(puVar3 + 0xb) < 1) {
        FUN_0c06b0e8(3,0x2c69c5b5,0x2c6ea7f5,0x2c69e72b);
        uVar5 = 0x100;
      }
      else {
        uVar5 = (iVar4 << 8) / (int)*(short *)(puVar3 + 0xb) & 0xffff;
        FUN_0c1def2c(puVar3,uVar5);
        FUN_0c1efff6(puVar3);
      }
    }
    else {
      sVar1 = *(short *)(param_1 + 0x18);
      sVar2 = *(short *)(param_1 + 0x14);
      ingore_call_or_msg(puVar3,uVar6);
      if (0 < *(short *)(puVar3 + 0xb)) {
        FUN_0c1def2c(puVar3,((int)(short)((sVar1 + 1) - sVar2) << 8) / (int)*(short *)(puVar3 + 0xb)
                            & 0xffff);
        FUN_0c1efff6(puVar3);
      }
      uVar5 = (uint)*(ushort *)((int)puVar3 + 0x36);
    }
    anim_register_property(puVar3,param_2,uVar5);
    puVar3 = (undefined4 *)0x1;
  }
  return puVar3;
}


