// hal_codec_set_adc_down @ 0xc3d98ad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint hal_codec_set_adc_down(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  uint uVar6;
  undefined4 in_stack_00000000;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = func_0x0c3a09a0();
  if (iVar3 == 0) goto SUB_0c3a0ce0;
  uVar4 = func_0x0c3a09f4(param_1);
  uVar1 = _DAT_0c3d99d0;
  func_0x0c3a0218(&uStack_28,uVar4);
  func_0x0c3a0110(auStack_30,uVar4,2);
  func_0x0c3a0240(uVar4,extraout_r1,uStack_28,uStack_24,uVar1);
  iVar2 = _DAT_0c3d99d4;
  if (7 < *(uint *)(iVar3 + 0x10)) {
LAB_0c3d9986:
    func_0x0ca3dfe4(_DAT_0c3d99c4,0x204,0);
SUB_0c3a0ce0:
    func_0x0c3d83e8(3,_DAT_0c3d99c8,_DAT_0c3d99b8,0x3b0);
    if (param_1 == (int *)0x0) {
      func_0x0c3a0318(3,_DAT_0c3a0d28,_DAT_0c3a0d20,0x301);
    }
    else {
      if (-1 < *(char *)((int)param_1 + 0x13)) {
        iVar3 = (**(code **)(*param_1 + 0x20))(param_1,in_stack_00000000,1000);
        return (uint)(iVar3 == 0);
      }
      func_0x0c3a0318(3,_DAT_0c3a0d24,_DAT_0c3a0d20,0x301);
    }
    return 0;
  }
  func_0x0c3d83c4(1,_DAT_0c3d99bc,_DAT_0c3d99b8,0x3bb,
                  *(undefined4 *)(_DAT_0c3d99d4 + *(uint *)(iVar3 + 0x10) * 4));
  uVar6 = *(uint *)(iVar3 + 0x10);
  if (uVar6 == 5) {
    uVar5 = 1;
  }
  else {
    if (uVar6 < 6) {
      if (1 < uVar6 - 2) {
        func_0x0c3d83e8(3,_DAT_0c3d99c0,_DAT_0c3d99b8,0x3c9,*(undefined4 *)(iVar2 + uVar6 * 4));
        goto LAB_0c3d994c;
      }
    }
    else if (1 < uVar6 - 6) goto LAB_0c3d9986;
    uVar5 = 2;
  }
  func_0x0c3a0110(auStack_30,uVar4,uVar5);
  func_0x0c3a0240(uVar4,uStack_2c,uStack_28,uStack_24,uVar1);
LAB_0c3d994c:
  func_0x0c3a0c7c(param_1,in_stack_00000000,&uStack_28);
  uVar6 = func_0x0c3a0250(uVar4,extraout_r1_00,uStack_28,uStack_24);
  return uVar6;
}


