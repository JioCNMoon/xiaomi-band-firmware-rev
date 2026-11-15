//  @ 0xc3342e4  (thumb)

void FUN_0c3342e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *(int *)*piRam200d5144;
    if (iVar1 == 0) break;
    FUN_0c334294(iVar1,0x12,param_3,piRam200d5144,param_4);
  }
  func_0x0c30e936((int *)*piRam200d5144 + 2);
  func_0x0c31a0b8(3,0);
  func_0x0c070790(*piRam200d5144);
  func_0x0c30ed30(param_1);
  piRam200d5144 = (int *)iVar1;
  return;
}


