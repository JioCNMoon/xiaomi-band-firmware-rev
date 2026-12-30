// FUN_0c17a898 @ 0xc17a898  (thumb)

void FUN_0c17a898(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  undefined8 *unaff_r7;
  undefined8 uVar2;
  
  uVar2 = FUN_0c486028(*param_2);
  uVar1 = *unaff_r4;
  *unaff_r7 = uVar2;
  uVar2 = FUN_0c486028(uVar1);
  FUN_0c17a806((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),*(undefined4 *)unaff_r7,
               *(undefined4 *)((int)unaff_r7 + 4));
  return;
}


