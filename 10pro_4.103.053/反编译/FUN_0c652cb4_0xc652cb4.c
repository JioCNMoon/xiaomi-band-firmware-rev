// FUN_0c652cb4 @ 0xc652cb4  (thumb)

void FUN_0c652cb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (iRam20106c20 != 0) {
    func_0x0c5976a0(0xc652a1d,0,param_3,iRam20106c20,param_4);
    if (*(int *)(iRam20106c20 + 4) != 0) {
      FUN_0c65298c(*(int *)(iRam20106c20 + 4));
      *(undefined4 *)(iRam20106c20 + 4) = 0;
    }
    func_0x0c596b38();
    iRam20106c20 = 0;
  }
  return;
}


