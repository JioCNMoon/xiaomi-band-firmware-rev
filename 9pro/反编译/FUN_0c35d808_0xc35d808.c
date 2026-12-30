// FUN_0c35d808 @ 0xc35d808  (thumb)

void FUN_0c35d808(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *unaff_r5;
  
  if (param_1[3] == param_1[4]) {
    uVar3 = (uint)*(byte *)(param_1 + 8);
    if (uVar3 != 0) {
      uVar1 = 0x1c4;
      goto LAB_0c35d844;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else {
    unaff_r5 = (uint *)animPathCubicBezier(param_1 + 1);
    uVar3 = *unaff_r5;
    if (uVar3 == 0) goto LAB_0c35d830;
    uVar1 = *param_1;
    if ((char)unaff_r5[1] == '\0') goto LAB_0c35d84a;
    uVar2 = 0x2c;
    while( true ) {
      FUN_0c35d39c(uVar1,uVar2);
LAB_0c35d830:
      uVar3 = *unaff_r5;
      if ((((char)unaff_r5[1] != '\0') || ((uVar3 & 1) != 0)) || (param_2 == 5)) break;
      uVar1 = 0x1c0;
LAB_0c35d844:
      uVar1 = FUN_0c064b8a(0x2c70be7b,uVar1,0,uVar3,param_4);
LAB_0c35d84a:
      if ((uVar3 & 1) == 0) {
        uVar2 = 0x2c;
      }
      else {
        uVar2 = 0x3a;
      }
    }
    *unaff_r5 = uVar3 + 1;
  }
  return;
}


