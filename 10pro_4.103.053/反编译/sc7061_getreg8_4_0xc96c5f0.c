// sc7061_getreg8_4 @ 0xc96c5f0  (thumb)

undefined4 sc7061_getreg8_4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccedbc4,0x41b,0);
  }
  else if (*(char *)(*(int *)(param_1 + 0x28) + 10) == '\0') {
    FUN_0ca46c20(param_3,0x2cc37c8c,param_1 + 0x88,param_1 + 0x8c,param_1 + 0x90,param_1 + 0x94);
    *(float *)(param_1 + 0x88) = (*(float *)(param_1 + 0x88) * 32.0) / 255.0;
    *(float *)(param_1 + 0x8c) = (*(float *)(param_1 + 0x8c) * 32.0) / 255.0;
    *(float *)(param_1 + 0x90) = (*(float *)(param_1 + 0x90) * 32.0) / 255.0;
    *(float *)(param_1 + 0x94) = (*(float *)(param_1 + 0x94) * 32.0) / 255.0;
    FUN_0c9720e8(param_1);
    uVar1 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x88));
    uVar2 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x94));
    uVar3 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x90));
    uVar4 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x8c));
    FUN_0c96b58c(0x2ccedd0c,(int)((ulonglong)uVar4 >> 0x20),(int)uVar1,
                 (int)((ulonglong)uVar1 >> 0x20),uVar4,uVar3,uVar2);
    return 0;
  }
  return 0xffffffea;
}


