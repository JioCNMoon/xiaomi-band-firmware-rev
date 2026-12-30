// FUN_0c4914c8 @ 0xc4914c8  (thumb)

void FUN_0c4914c8(void)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  undefined4 in_r3;
  int *unaff_r5;
  
  FUN_0c4914c0(uRam200ae24c);
  iVar3 = extraout_r1;
  do {
    if (iVar3 == 1) {
      piVar1 = (int *)FUN_0c490d00();
      uVar2 = (**(code **)(*piVar1 + 8))();
      num_redirects(0x2c79fcf8,1,0xb,*(undefined4 *)(*unaff_r5 + 0xc),in_r3);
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


