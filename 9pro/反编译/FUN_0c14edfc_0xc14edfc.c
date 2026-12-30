// FUN_0c14edfc @ 0xc14edfc  (thumb)

undefined8 FUN_0c14edfc(undefined4 param_1,code *param_2)

{
  int unaff_r7;
  undefined8 uVar1;
  
  uVar1 = (*param_2)();
  *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar1 >> 0x20);
  FUN_0c14c0d0();
  return CONCAT44(*(undefined4 *)(unaff_r7 + 4),(int)uVar1);
}


