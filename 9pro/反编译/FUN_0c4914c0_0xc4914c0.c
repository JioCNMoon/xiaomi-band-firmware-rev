// FUN_0c4914c0 @ 0xc4914c0  (thumb)

void FUN_0c4914c0(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int *unaff_r5;
  undefined4 uVar4;
  
  (*param_1)();
  uVar4 = 0xc4914c9;
  FUN_0c4914b0();
  FUN_0c4914c0(uRam200ae24c);
  iVar3 = extraout_r1;
  do {
    if (iVar3 == 1) {
      piVar1 = (int *)FUN_0c490d00();
      uVar2 = (**(code **)(*piVar1 + 8))();
      num_redirects(0x2c79fcf8,1,0xb,*(undefined4 *)(*unaff_r5 + 0xc),param_4,uVar4);
      FUN_0c06b98e(uVar2,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c06b828(10,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c490d7c();
    }
    else {
      FUN_0c490d00();
      FUN_0c490d7c();
    }
    FUN_0c064b80();
    num_redirects(0x2c79fc70,1,0x1d,*(undefined4 *)(iRam200ae060 + 0xc));
    FUN_0c064b80();
    iVar3 = extraout_r1_00;
  } while( true );
}


