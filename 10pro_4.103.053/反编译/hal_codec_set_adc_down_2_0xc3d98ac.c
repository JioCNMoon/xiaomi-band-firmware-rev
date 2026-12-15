// hal_codec_set_adc_down_2 @ 0xc3d98ac  (thumb)

uint hal_codec_set_adc_down_2(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_stack_00000000;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c3a09a0();
  if (iVar1 == 0) goto LAB_0c3d9992;
  uVar2 = FUN_0c3a09f4(param_1);
  FUN_0c3a0218(&uStack_28,uVar2);
  FUN_0c3a0110(auStack_30,uVar2,2);
  FUN_0c3a0240(uVar2,extraout_r1,uStack_28,uStack_24,0x2cc2e5bc);
  if (*(uint *)(iVar1 + 0x10) < 8) {
    FUN_0c3d83c4(1,0x2cc1968c,0x2cc19630,0x3bb,
                 *(undefined4 *)(*(uint *)(iVar1 + 0x10) * 4 + 0x200d68e8));
    uVar4 = *(uint *)(iVar1 + 0x10);
    if (uVar4 == 5) {
      uVar3 = 1;
    }
    else {
      if (uVar4 < 6) {
        if (1 < uVar4 - 2) {
          FUN_0c3d83e8(3,0x2cc196ac,0x2cc19630,0x3c9,*(undefined4 *)(uVar4 * 4 + 0x200d68e8));
          goto LAB_0c3d994c;
        }
      }
      else if (1 < uVar4 - 6) goto LAB_0c3d9986;
      uVar3 = 2;
    }
    FUN_0c3a0110(auStack_30,uVar2,uVar3);
    FUN_0c3a0240(uVar2,uStack_2c,uStack_28,uStack_24,0x2cc2e5bc);
LAB_0c3d994c:
    FUN_0c3a0c7c(param_1,in_stack_00000000,&uStack_28);
    uVar4 = FUN_0c3a0250(uVar2,extraout_r1_00,uStack_28,uStack_24);
    return uVar4;
  }
LAB_0c3d9986:
  FUN_0ca3dfe4(0x2cc18cf0,0x204,0);
LAB_0c3d9992:
  FUN_0c3d83e8(3,0x2cc18c64,0x2cc19630,0x3b0);
  if (param_1 == (int *)0x0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b018,0x301);
  }
  else {
    if (-1 < *(char *)((int)param_1 + 0x13)) {
      iVar1 = (**(code **)(*param_1 + 0x20))(param_1,in_stack_00000000,1000);
      return (uint)(iVar1 == 0);
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b018,0x301);
  }
  return 0;
}


