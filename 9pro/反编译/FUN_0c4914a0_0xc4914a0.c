// FUN_0c4914a0 @ 0xc4914a0  (thumb)

void FUN_0c4914a0(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r1;
  int *unaff_r5;
  undefined4 uVar3;
  
  (*param_1)();
  FUN_0c064b80();
  FUN_0c490d00();
  uVar3 = 0xc4914b1;
  FUN_0c064b80();
  FUN_0c4914a0(uRam200ae248);
  num_redirects();
  do {
    while( true ) {
      FUN_0c064b80();
      num_redirects(0x2c79fc70,1,0x1d,*(undefined4 *)(iRam200ae060 + 0xc),param_4,uVar3);
      FUN_0c064b80();
      if (extraout_r1 != 1) break;
      piVar1 = (int *)FUN_0c490d00();
      uVar2 = (**(code **)(*piVar1 + 8))();
      num_redirects(0x2c79fcf8,1,0xb,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c06b98e(uVar2,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c06b828(10,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c490d7c();
    }
    FUN_0c490d00();
    FUN_0c490d7c();
  } while( true );
}


