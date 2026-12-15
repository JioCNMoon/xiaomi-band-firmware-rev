// FUN_0c85c0a8 @ 0xc85c0a8  (thumb)

undefined4 FUN_0c85c0a8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(param_1 + 0x60))
                    (param_1,*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),
                     *(undefined4 *)(param_3 + 0x14));
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x14) = (int)*(short *)(param_3 + 0x18);
    return 0;
  }
  return 0xffffffff;
}


