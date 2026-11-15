// fade_out @ 0xc3a5da4  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 fade_out(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int aiStack_2c [5];
  int *piStack_18;
  
  if (param_1 == 0) {
    FUN_0c398e48(2,0x2c7464ad,0x2c7148a7);
    uVar2 = 4;
  }
  else {
    FUN_0c398e48(1,0x2c7464ad,0x2c7464ca,param_1);
    aiStack_2c[0] = param_1;
    if (*(char *)(param_1 + 0x130) == '\0') {
      FUN_0c3a0b40(aiStack_2c);
    }
    else {
      piVar1 = aiStack_2c + 1;
      aiStack_2c[1] = 0x2c746f74;
      aiStack_2c[2] = param_1;
      piStack_18 = piVar1;
      FUN_0c3a09c8(param_1 + 4,piVar1);
      func_0x0c37de68(piVar1);
      FUN_0c3a1ea6(param_1);
    }
    FUN_0c398e48(1,0x2c7464ad,0x2c6849b1);
    uVar2 = 0;
  }
  return uVar2;
}


