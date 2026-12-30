// FUN_0c345294 @ 0xc345294  (thumb)

undefined4 FUN_0c345294(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  
  FUN_0c06b0e8(7,0x2c700857,param_1);
  if (cRam200d5498 == '\0') {
    uVar3 = 0xfffffffb;
  }
  else {
    *unaff_r7 = unaff_r7[10];
    unaff_r7[1] = unaff_r7[0xb];
    unaff_r7[2] = unaff_r7[0xc];
    unaff_r7[3] = unaff_r7[0xd];
    unaff_r7[4] = unaff_r7[0xe];
    unaff_r7[5] = unaff_r7[0xf];
    piVar1 = (int *)FUN_0c071170(0x18);
    if (piVar1 == (int *)0x0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c7008ac);
      }
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c7008cb);
      }
    }
    else {
      func_0x0c4349c0(piVar1,0,0x18);
      piVar1[2] = unaff_r7[2];
      piVar1[5] = unaff_r7[5];
      func_0x0c4349f0(piVar1 + 3,unaff_r7 + 3,6);
      *piVar1 = (int)piRam200ad558;
      piVar1[1] = 0x200ad558;
      piRam200ad558[1] = (int)piVar1;
      piRam200ad558 = piVar1;
      func_0x0c4349f0(0x200d5268,0x200ad4f8,0x28);
      uVar4 = FUN_0c42677c(piVar1 + 3,1);
      if ((int)uVar4 == 0) {
        return 0;
      }
      iVar2 = FUN_0c3413d0(3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      if (iVar2 != 0) {
        FUN_0c06b0e8(3,0x2c7008f5);
      }
      FUN_0c34125c(piVar1);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


