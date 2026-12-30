// FUN_0c49db60 @ 0xc49db60  (thumb)

void FUN_0c49db60(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint *unaff_r4;
  
  *unaff_r4 = *unaff_r4 & ~param_2;
  if (param_4 == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


