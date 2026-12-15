// FUN_0c2105a0 @ 0xc2105a0  (thumb)

undefined4 FUN_0c2105a0(int *param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_r4;
  uint uVar6;
  
  cVar2 = (char)param_3;
  if (param_3 < 4) {
    param_4 = param_2 - 0x22;
    switch(param_2) {
    case 0x22:
      cVar2 = cVar2 + -0x14;
      break;
    default:
LAB_0c210620:
      FUN_0c276e3c(param_1,param_2 & 0xff);
      uVar1 = FUN_0c276d7c(param_1,&stack0xffffffee,2);
      return uVar1;
    case 0x58:
      cVar2 = cVar2 + -0x3d;
      break;
    case 0x59:
      cVar2 = cVar2 + -0x39;
      break;
    case 0x5a:
      cVar2 = cVar2 + -0x35;
      break;
    case 0x5b:
      cVar2 = cVar2 + -0x31;
      break;
    case 0x5c:
      cVar2 = cVar2 + -0x2d;
      break;
    case 0x5d:
      cVar2 = cVar2 + -0x29;
      break;
    case 0x5e:
      cVar2 = cVar2 + -0x25;
      break;
    case 0x5f:
      cVar2 = cVar2 + -0x21;
      break;
    case 0x60:
      cVar2 = cVar2 + -0x1d;
    }
  }
  else {
    if (0xff < param_3) goto LAB_0c210620;
    if (param_2 == 0x59) {
      uVar1 = 0xc1;
    }
    else if (param_2 == 0x5a) {
      uVar1 = 0xc2;
    }
    else {
      if (param_2 != 0x58) goto LAB_0c210620;
      uVar1 = 0xc0;
    }
    FUN_0c276e3c(param_1,uVar1);
  }
  iVar5 = param_1[1];
  uVar3 = iVar5 + 1;
  if (uVar3 <= (uint)param_1[2]) {
    iVar4 = *param_1;
LAB_0c276e50:
    *(char *)(iVar4 + iVar5) = cVar2;
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if (param_1[3] == 0) {
    uVar6 = (uint)(param_1[2] * 3) >> 1;
    if (uVar6 < uVar3) {
      uVar6 = uVar3;
    }
    iVar4 = (*(code *)param_1[4])(param_1[5],*param_1,uVar6,(code *)param_1[4],param_4,unaff_r4);
    if (iVar4 != 0) {
      iVar5 = param_1[1];
      *param_1 = iVar4;
      param_1[2] = uVar6;
      goto LAB_0c276e50;
    }
    param_1[3] = 1;
  }
  return 0xffffffff;
}


