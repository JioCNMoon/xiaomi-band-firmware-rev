//  @ 0xc34527c  (thumb)

undefined4 FUN_0c34527c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *unaff_r7;
  undefined8 uVar4;
  
  unaff_r7[10] = param_1;
  unaff_r7[0xb] = param_2;
  unaff_r7[0xc] = param_3;
  unaff_r7[0xd] = param_4;
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(unaff_r7 + 0xd);
    func_0x0c06b0e8(7,0x2c700857,uVar2);
  }
  if (cRam200d5498 == '\0') {
    uVar2 = 0xfffffffb;
  }
  else {
    *unaff_r7 = unaff_r7[10];
    unaff_r7[1] = unaff_r7[0xb];
    unaff_r7[2] = unaff_r7[0xc];
    unaff_r7[3] = unaff_r7[0xd];
    unaff_r7[4] = unaff_r7[0xe];
    unaff_r7[5] = unaff_r7[0xf];
    piVar3 = (int *)func_0x0c071170(0x18);
    if (piVar3 == (int *)0x0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7008ac);
      }
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7008cb);
      }
    }
    else {
      func_0x0c4349c0(piVar3,0,0x18);
      piVar3[2] = unaff_r7[2];
      piVar3[5] = unaff_r7[5];
      func_0x0c4349f0(piVar3 + 3,unaff_r7 + 3,6);
      *piVar3 = (int)piRam200ad558;
      piVar3[1] = 0x200ad558;
      piRam200ad558[1] = (int)piVar3;
      piRam200ad558 = piVar3;
      func_0x0c4349f0(0x200d5268,0x200ad4f8,0x28);
      uVar4 = func_0x0c42677c(piVar3 + 3,1);
      if ((int)uVar4 == 0) {
        return 0;
      }
      iVar1 = FUN_0c3413d0(3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      if (iVar1 != 0) {
        func_0x0c06b0e8(3,0x2c7008f5);
      }
      FUN_0c34125c(piVar3);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


