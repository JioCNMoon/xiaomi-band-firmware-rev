// FUN_0c338432 @ 0xc338432  (thumb)

void FUN_0c338432(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  bool bVar1;
  undefined4 unaff_r4;
  byte unaff_r5;
  
  FUN_0c0de130(0x1004c,*param_3);
  FUN_0c0de0c4();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r5);
  }
  uRam20106ce0 = unaff_r4;
  uRam20106ce4 = 0;
  return;
}


