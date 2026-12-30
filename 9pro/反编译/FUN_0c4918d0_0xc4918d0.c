// FUN_0c4918d0 @ 0xc4918d0  (thumb)

void FUN_0c4918d0(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int extraout_r1;
  char *pcVar4;
  int *unaff_r5;
  int iStack_14;
  
  if (param_3 != 0) goto LAB_0c49195c;
  *param_4 = 1;
  iVar1 = FUN_0c491634();
  if (iVar1 != 0) {
    pcVar4 = *(char **)(iVar1 + 4);
    iStack_14 = -1;
    if (*pcVar4 == '*') {
      pcVar4 = pcVar4 + 1;
    }
    uVar2 = FUN_0c4978c8(pcVar4,0,0,&iStack_14);
    num_redirects(0x2c79fc90,1,0x30,*(undefined4 *)(iRam200ae060 + 0xc));
    if (iStack_14 == 0) goto LAB_0c49193c;
    FUN_0c06b98e(pcVar4,*(undefined4 *)(iRam200ae060 + 0xc));
    do {
      num_redirects(0x2c79fcc4,1,2,*(undefined4 *)(iRam200ae060 + 0xc));
      if (iStack_14 == 0) {
        FUN_0c070790(uVar2);
      }
      FUN_0c4915c4();
LAB_0c49193c:
      FUN_0c06b98e(uVar2,*(undefined4 *)(iRam200ae060 + 0xc));
    } while( true );
  }
  num_redirects(0x2c79fcc8,1,0x2d,*(undefined4 *)(iRam200ae060 + 0xc));
  do {
    while( true ) {
      FUN_0c064b80();
LAB_0c49195c:
      num_redirects(0x2c79fc70,1,0x1d,*(undefined4 *)(iRam200ae060 + 0xc));
      FUN_0c064b80();
      if (extraout_r1 != 1) break;
      piVar3 = (int *)FUN_0c490d00();
      uVar2 = (**(code **)(*piVar3 + 8))();
      num_redirects(0x2c79fcf8,1,0xb,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c06b98e(uVar2,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c06b828(10,*(undefined4 *)(*unaff_r5 + 0xc));
      FUN_0c490d7c();
    }
    FUN_0c490d00();
    FUN_0c490d7c();
  } while( true );
}


