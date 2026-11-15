/* FeatureEmitEventByName @ 0xc9c507c */

void FeatureEmitEventByName
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined1 *)(unaff_r7 + 0xe) = param_3;
  iVar1 = func_0x0c9c15a8();
  if (iVar1 == 0) {
    func_0x0c9c4fa8();
  }
  return;
}

