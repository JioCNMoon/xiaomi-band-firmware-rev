//  @ 0xc45aa24  (thumb)

bool FUN_0c45aa24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r7;
  uint *unaff_r8;
  bool bVar1;
  
  *(undefined4 *)(unaff_r7 + 0x7c) = 0;
  func_0x0c06f092(unaff_r7 + 0x40,param_2,param_3,unaff_r7 + 0x7c);
  bVar1 = *(int *)(unaff_r7 + 0x7c) == 0;
  if (!bVar1) {
    *unaff_r8 = *unaff_r8 | 4;
  }
  func_0x0c076980(unaff_r7 + 0x70);
  func_0x0c076980(unaff_r7 + 100);
  func_0x0c076980(unaff_r7 + 0x58);
  func_0x0c076980(unaff_r7 + 0x4c);
  func_0x0c0761d8(unaff_r7 + 0x40);
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    (**(code **)(unaff_r7 + 0x3c))();
  }
  return bVar1;
}


