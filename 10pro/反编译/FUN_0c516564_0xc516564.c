// FUN_0c516564 @ 0xc516564  (thumb)

void FUN_0c516564(undefined4 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_1c = FUN_0c9aeddc();
  uStack_2c = *param_2;
  iStack_1c = iStack_1c + 1;
  uStack_30 = uRam201181c0;
  uStack_28 = param_2[1];
  uStack_24 = param_2[2];
  uStack_20 = param_2[3];
  uVar1 = FUN_0c131664(0);
  FUN_0c9e45e0(0x94f9f,6,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_30,6);
  uStack_40 = (uint)*(byte *)(param_2 + 4);
  uStack_38 = (uint)*(byte *)((int)param_2 + 0x12);
  uStack_44 = uRam201181c0;
  uStack_3c = (uint)*(byte *)((int)param_2 + 0x11);
  uStack_34 = (uint)*(byte *)((int)param_2 + 0x13);
  uVar1 = FUN_0c131664(0);
  FUN_0c9e45e0(0x94fa0,5,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0,&uStack_44,5);
  func_0x0c4c7aa8(param_2);
  return;
}


