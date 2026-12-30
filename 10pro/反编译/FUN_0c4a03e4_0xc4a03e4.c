// FUN_0c4a03e4 @ 0xc4a03e4  (thumb)

void FUN_0c4a03e4(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar3;
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r5;
  param_3[3] = unaff_r6;
  piVar3 = param_3 + 4;
  *(int *)(param_2 + unaff_r4) = unaff_r4;
  *piVar3 = (int)piVar3;
  param_3[5] = unaff_r5;
  param_3[6] = unaff_r6;
  *(char *)(param_2 + 0x13) = (char)unaff_r4;
  *piVar3 = unaff_r4;
  param_3[5] = unaff_r7;
  iVar1 = iRam00000019;
  FUN_0c130d20(6,0x2cbac2ac,0x2cbac264,0x2cd250f4,*(undefined1 *)(iRam00000019 + 8),
               *(undefined1 *)(iRam00000019 + 10));
  if ((cRam20112afc == (char)(((*(uint *)(iVar1 + 8) & 0xff00ff) == 0x10000) * '\x04')) &&
     (cRam20112c6d == '\0')) {
    uRam200d3234 = 10;
    if (iRam20112c80 == 0) {
      FUN_0c981584(0x2201,3,1);
      uVar2 = FUN_0c125c38(0x2cba8bd0);
      FUN_0c48c044(uVar2,3000);
      cRam20112c6d = '\x01';
    }
    else if (iRam20112c80 == 1) {
      FUN_0c981584(0x2201,3,1);
      uVar2 = FUN_0c125c38(0x2cba8be8);
      FUN_0c48c044(uVar2,3000);
      cRam20112c6d = '\x01';
    }
    iRam20112c80 = iRam20112c80 + 1;
    if (iRam20112c7c != 0) {
      func_0x0c4c8c08();
      iRam20112c7c = 0;
    }
    iRam20112c7c = func_0x0c4c7ed0(&UNK_0c5610f1,1000,uRam20112c8c);
  }
  return;
}


