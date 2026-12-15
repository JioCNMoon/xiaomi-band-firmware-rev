// FUN_0c533768 @ 0xc533768  (thumb)

undefined4 FUN_0c533768(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_28 = 2;
  iStack_24 = 2;
  iStack_20 = 2;
  iStack_1c = 2;
  iStack_58 = 0;
  iStack_54 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar4 = *(int **)(param_1 + 0xf4);
  uStack_5c = 0;
  uStack_50 = 0;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  FUN_0c9c2d70(&uStack_38,0x2cc2687c);
  uStack_2c = 0;
  FUN_0c502058(&uStack_5c,*param_2);
  uStack_2c = CONCAT11(uStack_2c._1_1_,*(undefined1 *)(param_2 + 6));
  if (param_2[7] != 0) {
    FUN_0c9c2d70(&uStack_38);
  }
  if (param_2[2] == 0) {
    iStack_28 = 2;
  }
  else {
    iStack_28 = param_2[2] + -2;
    if (iStack_28 != 0) {
      iStack_28 = 1;
    }
  }
  if (param_2[3] == 0) {
    iStack_24 = 2;
  }
  else {
    iStack_24 = param_2[3] + -2;
    if (iStack_24 != 0) {
      iStack_24 = 1;
    }
  }
  if (param_2[4] == 0) {
    iStack_20 = 2;
  }
  else {
    iStack_20 = param_2[4] + -2;
    if (iStack_20 != 0) {
      iStack_20 = 1;
    }
  }
  if (param_2[5] == 0) {
    iStack_1c = 2;
  }
  else {
    iStack_1c = param_2[5] + -2;
    if (iStack_1c != 0) {
      iStack_1c = 1;
    }
  }
  if ((int)(uStack_5c << 0x1f) < 0) {
    iVar1 = iStack_54;
    if (iStack_58 != 0) goto LAB_0c533856;
LAB_0c53380a:
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x44);
    }
    else {
      param_1 = param_1 + 0x3d;
    }
    FUN_0c9c2d70(&uStack_5c,param_1);
  }
  else {
    if ((byte)uStack_5c >> 1 == 0) goto LAB_0c53380a;
    iVar1 = (int)&uStack_5c + 1;
LAB_0c533856:
    if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x44);
    }
    else {
      iVar2 = param_1 + 0x3d;
    }
    iVar1 = func_0x0c597140(iVar1,iVar2);
    if (iVar1 != 0) {
      uVar3 = FUN_0c4ed840(param_1,param_2);
      goto joined_r0x0c533832;
    }
  }
  (**(code **)(*piVar4 + 8))(piVar4,&uStack_5c);
  uVar3 = 1;
joined_r0x0c533832:
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_48,uStack_50 & 0xfffffffe);
  }
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_54,uStack_5c & 0xfffffffe);
    return uVar3;
  }
  return uVar3;
}


