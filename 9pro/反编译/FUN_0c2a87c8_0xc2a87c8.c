// FUN_0c2a87c8 @ 0xc2a87c8  (thumb)

void FUN_0c2a87c8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *unaff_r5;
  
  if (param_3 == 0) {
    iRam200cf258 = param_3;
    uVar1 = FUN_0c3dbca6(0x2c67305c,&UNK_0c3286ad);
    *unaff_r5 = uVar1;
  }
  if (iRam200cf260 == 0) {
    iRam200cf258 = iRam200cf260;
    iRam200cf260 = FUN_0c3dbca6(0x2c673044,&UNK_0c3286e5);
  }
  if (iRam200cf264 == 0) {
    iRam200cf258 = iRam200cf264;
    iRam200cf264 = FUN_0c3dbca6(0x2c673084,&UNK_0c324865);
  }
  iRam200cf258 = iRam200cf258 + 1;
  return;
}


