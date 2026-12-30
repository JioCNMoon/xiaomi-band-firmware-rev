// FUN_0c5df9d0 @ 0xc5df9d0  (thumb)

int FUN_0c5df9d0(undefined4 param_1)

{
  int iVar1;
  int aiStack_14 [2];
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd428f0);
  aiStack_14[0] = 0;
  iVar1 = FUN_0c5e0478(uRam20124310,param_1,aiStack_14);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbf7f64,0x2cbf71b0,0x2cd428f0,param_1);
  }
  if (aiStack_14[0] != 0) {
    aiStack_14[0] = 1;
  }
  return aiStack_14[0];
}


