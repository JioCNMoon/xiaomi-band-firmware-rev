// FUN_0c5709b0 @ 0xc5709b0  (thumb)

void FUN_0c5709b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = *(undefined4 *)(unaff_r5 + 4);
  FUN_0c12a8bc(unaff_r7 + 0x40,param_2,param_3,*(undefined4 *)(unaff_r5 + 8));
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 0x14),unaff_r7 + 0x40);
  func_0x0c4c8d60(*(undefined4 *)(*unaff_r4 + 0x14),0x2cb417c4,unaff_r7 + 0x40);
  iVar1 = FUN_0c3fb834();
  if (iVar1 != 0) {
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0xce);
    uStack00000000 = 0;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x11,
                    0xfffffffb);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 0x14),3,0xfffffff6,0x123);
  }
  if (*(int *)(unaff_r7 + 0x2c) != 0) {
    FUN_0c5fc1fc();
  }
  return;
}


