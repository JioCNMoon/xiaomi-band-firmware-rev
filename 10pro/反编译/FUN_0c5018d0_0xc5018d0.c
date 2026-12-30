// FUN_0c5018d0 @ 0xc5018d0  (thumb)

void FUN_0c5018d0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
    unaff_r4[2] = 0;
    unaff_r4[3] = 0;
    unaff_r4[4] = 0;
    *unaff_r4 = **(undefined4 **)(param_2 + 4);
  }
  switch(param_4) {
  case 0x18:
    iVar1 = FUN_0c4f7d2c();
    unaff_r4[1] = iVar1;
    if (iVar1 == 0) {
      unaff_r4[4] = 0;
      unaff_r4[2] = 0;
      unaff_r4[3] = 0;
    }
    break;
  case 0x19:
    uVar2 = FUN_0c4f7af4(param_1,*param_1,4);
    unaff_r4[2] = uVar2;
    return;
  case 0x1a:
    iVar1 = FUN_0c4f7af4(param_1,*param_1,4);
    if ((iVar1 == 1) || (iVar1 == 2)) {
      unaff_r4[3] = iVar1;
    }
    else {
      if (iVar1 == 4) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      unaff_r4[3] = uVar2;
    }
    break;
  case 0x1b:
    iVar1 = FUN_0c4f7af4(param_1,*param_1,4);
    if (iVar1 == 5) {
      unaff_r4[4] = 2;
    }
    else if (iVar1 == 6) {
      unaff_r4[4] = 1;
    }
    else {
      if (iVar1 == 7) {
        uVar2 = 3;
      }
      else {
        uVar2 = 0;
      }
      unaff_r4[4] = uVar2;
    }
  }
  return;
}


