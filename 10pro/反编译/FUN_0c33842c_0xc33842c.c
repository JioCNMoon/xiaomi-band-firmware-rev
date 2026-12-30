// FUN_0c33842c @ 0xc33842c  (thumb)

void FUN_0c33842c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined4 unaff_r4;
  byte unaff_r5;
  
  *(short *)(param_3 + 0x28) = (short)param_2;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c0de130(0x1004c,param_2,param_3,0x80);
  FUN_0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  uRam20106ce0 = unaff_r4;
  uRam20106ce4 = 0;
  return;
}


