// FUN_0c138014 @ 0xc138014  (FUN_0c3a2658)

uint * FUN_0c138014(void)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int in_stack_00000058;
  int in_stack_0000005c;
  undefined4 in_stack_00000154;
  undefined4 in_stack_000001a4;
  uint uStack_90;
  uint uStack_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined8 *puStack_7c;
  undefined4 uStack_74;
  uint uStack_70;
  uint *puStack_6c;
  uint uStack_68;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined1 auStack_3c [20];
  int iStack_28;
  
  puVar1 = (uint *)func_0x0c124180(0x2cb2a914,0x65,0);
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  func_0x0c138460(&stack0x00000048,&UNK_0c1f7f45,&uStack_58);
  uStack_48 = uStack_48 + 0x16c;
  uStack_58 = in_stack_00000058 + 0x16c;
  uStack_40 = in_stack_0000005c + 0x16c;
  func_0x0c137508(auStack_3c,in_stack_000001a4);
  uStack_68 = uStack_48 + uStack_44;
  uStack_44 = iStack_28 + uStack_44;
  if (uStack_68 == uStack_58) {
    *puVar1 = uStack_58;
    puVar1[1] = uStack_54;
    puVar1[2] = uStack_50;
    puVar1[3] = uStack_4c;
    puVar1[4] = uStack_48 - iStack_28;
    puVar1[5] = uStack_44;
    puVar1[6] = uStack_40;
    return puVar1;
  }
  uVar3 = 0;
  uStack_48 = uStack_48 - iStack_28;
  puVar2 = (uint *)func_0x0c124180(0x2cb2a914,0x95);
  uStack_70 = (uint)*(byte *)((int)puVar2 + 0x1d);
  uStack_68 = uStack_68 >> 0x10;
  uStack_74 = 0;
  uStack_88 = 0;
  puStack_6c = puVar1;
  func_0x0c1375e8(&uStack_90,in_stack_00000154);
  uStack_88._0_4_ = uStack_90;
  uStack_88._4_4_ = uStack_8c;
  uStack_80 = uVar3;
  puStack_7c = &uStack_88;
  func_0x0c138460(&stack0xfffffff8,&UNK_0c1f7fe5,&uStack_80);
  *puVar2 = (uint)uStack_88;
  puVar2[1] = uStack_88._4_4_;
  return puVar2;
}


