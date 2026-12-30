// FUN_0c045358 @ 0xc045358  (thumb)

void FUN_0c045358(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  piVar2 = piRam20103188;
  piVar7 = param_1 + 6;
  iVar4 = param_1[7];
  iVar5 = param_1[8];
  iVar6 = param_1[9];
  piRam20103188[0xc1] = *piVar7;
  piVar2[0xc2] = iVar4;
  piVar2[0xc3] = iVar5;
  piVar2[0xc4] = iVar6;
  func_0x0c04cd24(param_1);
  iVar4 = func_0x0c04cc8c(piRam20103188);
  piVar2 = piRam20103188;
  if ((iVar4 != 0) && (iVar4 = func_0x0c04cf94(piRam20103188), piVar2 = piRam20103188, iVar4 != 0))
  {
    func_0x0c04cc54(piRam20103188,param_1 + 10);
    piVar2 = piRam20103188;
    if (iVar4 == 2) {
      param_1[0xe] = 0xbf800000;
      param_1[0xf] = 0;
      param_1[0x10] = (float)(longlong)*piVar2;
      param_1[0x11] = 0;
      param_1[0x12] = 0xbf800000;
      param_1[0x13] = (float)(longlong)piVar2[1];
    }
    else if (iVar4 == 3) {
      param_1[0xe] = 0;
      param_1[0xf] = 0xbf800000;
      iVar4 = *piVar2;
      param_1[0x11] = 0x3f800000;
      param_1[0x10] = (float)(longlong)iVar4;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
    }
    else if (iVar4 == 1) {
      param_1[0xe] = 0;
      param_1[0xf] = 0x3f800000;
      param_1[0x10] = 0;
      param_1[0x11] = 0xbf800000;
      param_1[0x12] = 0;
      param_1[0x13] = (float)(longlong)piVar2[1];
    }
    else {
      func_0x0c04cfd4(2,0x2cb349ec,0x397,0x2cce04c8,0x2cb34b44,iVar4);
      piVar2 = piRam20103188;
    }
  }
  iVar4 = func_0x0c04cc9c(piVar2);
  piVar2 = piRam20103188;
  if (iVar4 == 0) {
    func_0x0c04ce94(piRam20103188,0x3a,0);
    if ((code *)piVar2[0xb] == (code *)0x0) {
      do {
        if (piVar2[0xc] == 0) break;
      } while (piVar2[0xc] != 0);
    }
    else {
      (*(code *)piVar2[0xb])(piVar2);
    }
    piVar2[0xd] = 0;
    func_0x0c04ce94(piVar2,0x3b);
  }
  iVar4 = func_0x0c04cec4(*(undefined1 *)((int)piRam20103188 + 0x3b));
  if (iVar4 != 0) {
    iStack_28 = piRam20103188[0xc1];
    iStack_24 = piRam20103188[0xc2];
    iStack_20 = piRam20103188[0xc3];
    iStack_1c = piRam20103188[0xc4];
    if (*(char *)((int)piRam20103188 + 0x39) == '\0') {
      func_0x0c04ce0c(&iStack_28,-piRam20103188[0xc1],-piRam20103188[0xc2]);
    }
    func_0x0c04cc44(*param_1,&iStack_28);
  }
  uVar3 = func_0x0c04cf54(piRam20103188);
  iVar4 = FUN_0c0452d8(piVar7,uVar3);
  if (piRam20103188[0xaf] == 0) {
    if (iVar4 != 0) {
      if (-1 < (int)((uint)*(byte *)(piRam20103188 + 0xb5) << 0x1f)) goto LAB_0c045520;
      FUN_0c045070(param_1,iVar4);
      iVar5 = piRam20103188[0xaf];
      if (iVar5 == 0) goto LAB_0c045418;
LAB_0c04540e:
      FUN_0c045070(param_1,iVar5);
      goto LAB_0c045418;
    }
LAB_0c045600:
    uVar3 = func_0x0c04cc1c(piRam20103188);
    FUN_0c045070(param_1,uVar3);
    if ((int)((uint)*(byte *)(piRam20103188 + 0xb5) << 0x1f) < 0) {
      iVar5 = 0;
LAB_0c04561c:
      iVar4 = piRam20103188[0xae];
      goto LAB_0c0453f6;
    }
    if (piRam20103188[0xaf] != 0) {
      FUN_0c045070(param_1);
    }
LAB_0c04551c:
    iVar4 = piRam20103188[0xae];
  }
  else {
    iVar5 = FUN_0c0452d8(piVar7);
    if (iVar4 == 0) {
      if (iVar5 == 0) goto LAB_0c045600;
      if ((int)((uint)*(byte *)(piRam20103188 + 0xb5) << 0x1f) < 0) goto LAB_0c04561c;
      if (piRam20103188[0xaf] != 0) {
        FUN_0c045070(param_1,iVar5);
      }
      goto LAB_0c04551c;
    }
    if ((int)((uint)*(byte *)(piRam20103188 + 0xb5) << 0x1f) < 0) {
LAB_0c0453f6:
      FUN_0c045070(param_1,iVar4);
      if (piRam20103188[0xaf] == 0) goto LAB_0c045418;
      if (iVar5 == 0) {
        iVar5 = piRam20103188[0xaf];
      }
      goto LAB_0c04540e;
    }
    if (piRam20103188[0xaf] != 0) {
      if (iVar5 != 0) {
        FUN_0c045070(param_1,iVar5);
        FUN_0c045070(param_1,iVar4);
        goto LAB_0c045418;
      }
      FUN_0c045070(param_1);
    }
  }
LAB_0c045520:
  FUN_0c045070(param_1,iVar4);
LAB_0c045418:
  uVar3 = func_0x0c04cc2c(piRam20103188);
  FUN_0c045070(param_1,uVar3);
  uVar3 = func_0x0c04cf14(piRam20103188);
  FUN_0c045070(param_1,uVar3);
  piVar2 = piRam20103188;
  piVar7 = (int *)piRam20103188[0xaa];
  iVar4 = piVar7[0x19];
  while (iVar4 != 0) {
    func_0x0c04ce9c();
    func_0x0c04ccf4();
    iVar4 = piVar7[0x19];
  }
  iVar4 = func_0x0c04cc9c(piVar2);
  piVar1 = piRam20103188;
  if (iVar4 != 0) {
    func_0x0c04ce94(piRam20103188,0x3a,0);
    if ((code *)piVar1[0xb] == (code *)0x0) {
      do {
        if (piVar1[0xc] == 0) break;
      } while (piVar1[0xc] != 0);
    }
    else {
      (*(code *)piVar1[0xb])(piVar1);
    }
    piVar1[0xd] = 0;
    func_0x0c04ce94(piVar1,0x3b);
  }
  iVar4 = 1;
  piVar2[0xc] = 1;
  if ((-1 < piVar2[0xe] << 0x1f) || (-1 < piVar2[0xe] << 0x1e)) {
    iVar4 = 0;
  }
  piVar2[0xd] = iVar4;
  iVar4 = piVar2[0xd];
  if (piVar2[10] != 0) {
    iStack_28 = piVar2[0xc1] + piVar2[4];
    uVar3 = *(undefined4 *)(*piVar7 + 0x10);
    iStack_24 = piVar2[0xc2] + piVar2[5];
    iStack_20 = piVar2[0xc3] + piVar2[4];
    iStack_1c = piVar2[0xc4] + piVar2[5];
    func_0x0c04ce94(piVar2,0x38,&iStack_28);
    (*(code *)piVar2[10])(piVar2,&iStack_28,uVar3);
    func_0x0c04ce94(piVar2,0x39,&iStack_28);
  }
  iVar5 = func_0x0c04cc9c(piVar2);
  if ((iVar5 != 0) && ((*(char *)((int)piVar2 + 0x39) != '\x01' || (iVar4 != 0)))) {
    iVar4 = piVar2[7];
    if (piVar2[9] == iVar4) {
      iVar4 = piVar2[8];
    }
    piVar2[9] = iVar4;
  }
  return;
}


