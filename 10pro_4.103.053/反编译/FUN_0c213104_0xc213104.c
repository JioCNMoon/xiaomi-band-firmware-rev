// FUN_0c213104 @ 0xc213104  (thumb)

undefined4
FUN_0c213104(int *param_1,int param_2,undefined2 param_3,int param_4,undefined4 param_5,byte param_6
            ,int param_7)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iStack_24;
  
  uVar7 = (uint)param_6;
  if (0x4a < param_2) {
    if (param_2 == 0xbc) {
      piVar1 = param_1;
      if (uVar7 == 3) goto LAB_0c213362;
      if (uVar7 == 4) {
        FUN_0c210694(param_1,0x1b);
      }
      else if (uVar7 == 2) goto LAB_0c2132be;
      goto LAB_0c2131ce;
    }
    if (param_2 != 0xb6) goto LAB_0c21335e;
    if (uVar7 < 2) {
      iVar4 = param_1[0x10];
      if (param_7 == 0) {
        uVar3 = 0xb7;
      }
      else {
        uVar3 = 0xbb;
      }
      uVar7 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(uVar7,0xc0);
        iStack_24 = param_1[1];
        FUN_0c276d7c(uVar7,&iStack_24,4);
        *(int *)(iVar4 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      goto LAB_0c2131f0;
    }
    iVar4 = param_4;
    FUN_0ca3dfe4(0x2cbe1774,0x5dbb,0);
    goto LAB_0c2133aa;
  }
  if (param_2 < 0x3c) goto LAB_0c21335e;
  switch(param_2) {
  case 0x3c:
  case 0x47:
    if (param_2 == 0x3c) {
      if (0xd3 < param_4) {
        FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),param_4);
      }
      FUN_0c211f18(param_1,param_5);
      switch(uVar7) {
      case 1:
        break;
      case 2:
        FUN_0c210694(param_1,0x16);
        break;
      case 3:
        FUN_0c210694(param_1,0x19);
        break;
      case 4:
        FUN_0c210694(param_1,0x1d);
        break;
      default:
        FUN_0c210694(param_1,0xb1);
      }
      iVar4 = param_1[0x10];
      piVar1 = (int *)(iVar4 + 0x100);
      if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(piVar1,0xc0);
        iStack_24 = param_1[1];
        FUN_0c276d7c(piVar1,&iStack_24,4);
        *(int *)(iVar4 + 0x11c) = param_1[1];
      }
      uVar2 = 0x3d;
      uVar3 = *(undefined4 *)(iVar4 + 0x104);
    }
    else {
      switch(uVar7) {
      case 1:
        break;
      case 2:
        FUN_0c210694(param_1,0x16);
        break;
      case 3:
        FUN_0c210694(param_1,0x19);
        break;
      case 4:
        FUN_0c210694(param_1,0x1d);
        break;
      default:
        FUN_0c210694(param_1,0xb1);
      }
      iVar4 = param_1[0x10];
      piVar1 = (int *)(iVar4 + 0x100);
      if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(piVar1,0xc0);
        iStack_24 = param_1[1];
        FUN_0c276d7c(piVar1,&iStack_24,4);
        *(int *)(iVar4 + 0x11c) = param_1[1];
      }
      uVar2 = 0x49;
      uVar3 = *(undefined4 *)(iVar4 + 0x104);
    }
    break;
  case 0x41:
    if (uVar7 == 3) {
      FUN_0c210694(param_1,0x18);
      goto code_r0x0c2132ca;
    }
    if (uVar7 == 4) {
      FUN_0c210694(param_1,0x1b);
      goto code_r0x0c2132ca;
    }
    if (uVar7 != 2) goto code_r0x0c2132ca;
LAB_0c2132be:
    FUN_0c210694(param_1,0x15);
    if (param_2 < 0x48) {
code_r0x0c2132ca:
      iVar4 = param_1[0x10];
      iVar6 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(iVar6,0xc0);
        iStack_24 = param_1[1];
        FUN_0c276d7c(iVar6,&iStack_24,4);
        *(int *)(iVar4 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c276e3c(iVar6,0x43);
      iStack_24 = param_4;
      uVar3 = FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_24,4);
      return uVar3;
    }
    if (param_2 == 0xbc) goto LAB_0c2131ce;
  default:
LAB_0c21335e:
    piVar1 = (int *)FUN_0ca47fd4();
LAB_0c213362:
    FUN_0c210694(piVar1,0x18);
LAB_0c2131ce:
    iVar4 = param_1[0x10];
    uVar7 = iVar4 + 0x100;
    if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
LAB_0c2133aa:
      FUN_0c276e3c(uVar7,0xc0);
      iStack_24 = param_1[1];
      FUN_0c276d7c(uVar7,&iStack_24,4);
      *(int *)(iVar4 + 0x11c) = param_1[1];
    }
    uVar3 = 0xbe;
    *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
LAB_0c2131f0:
    FUN_0c276e3c(uVar7,uVar3);
    iStack_24 = param_4;
    FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_24,4);
    iStack_24 = CONCAT22(iStack_24._2_2_,param_3);
    uVar3 = FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_24,2);
    return uVar3;
  case 0x4a:
    if (uVar7 == 3) {
      FUN_0c210694(param_1,0x1a);
    }
    else if (uVar7 == 4) {
      FUN_0c210694(param_1,0x1f);
    }
    else if (uVar7 == 2) {
      FUN_0c210694(param_1,0x17);
    }
    iVar4 = param_1[0x10];
    piVar1 = (int *)(iVar4 + 0x100);
    if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
      FUN_0c276e3c(piVar1,0xc0);
      iStack_24 = param_1[1];
      FUN_0c276d7c(piVar1,&iStack_24,4);
      *(int *)(iVar4 + 0x11c) = param_1[1];
    }
    uVar2 = 0x4b;
    uVar3 = *(undefined4 *)(iVar4 + 0x104);
  }
  *(undefined4 *)(iVar4 + 0x118) = uVar3;
  iVar4 = piVar1[1];
  uVar7 = iVar4 + 1;
  if ((uint)piVar1[2] < uVar7) {
    if (piVar1[3] == 0) {
      uVar5 = (uint)(piVar1[2] * 3) >> 1;
      if (uVar5 < uVar7) {
        uVar5 = uVar7;
      }
      iVar6 = (*(code *)piVar1[4])(piVar1[5],*piVar1,uVar5);
      if (iVar6 != 0) {
        iVar4 = piVar1[1];
        *piVar1 = iVar6;
        piVar1[2] = uVar5;
        goto LAB_0c276e50;
      }
      piVar1[3] = 1;
    }
    return 0xffffffff;
  }
  iVar6 = *piVar1;
LAB_0c276e50:
  *(undefined1 *)(iVar6 + iVar4) = uVar2;
  piVar1[1] = piVar1[1] + 1;
  return 0;
}


