// FUN_0c10cb14 @ 0xc10cb14  (thumb)

void FUN_0c10cb14(undefined4 *param_1)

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
  
  piVar2 = piRam2010131c;
  piVar7 = param_1 + 6;
  iVar4 = param_1[7];
  iVar5 = param_1[8];
  iVar6 = param_1[9];
  piRam2010131c[0xc2] = *piVar7;
  piVar2[0xc3] = iVar4;
  piVar2[0xc4] = iVar5;
  piVar2[0xc5] = iVar6;
  func_0x0c113c94(param_1);
  iVar4 = func_0x0c113dc4(piRam2010131c);
  piVar2 = piRam2010131c;
  if ((iVar4 != 0) && (iVar4 = func_0x0c113e5c(piRam2010131c), piVar2 = piRam2010131c, iVar4 != 0))
  {
    func_0x0c113dcc(piRam2010131c,param_1 + 10);
    piVar2 = piRam2010131c;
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
      func_0x0c113ac4(2,0x2cbda5f4,0x3b6,0x2cd81090,0x2cbda74c,iVar4);
      piVar2 = piRam2010131c;
    }
  }
  iVar4 = func_0x0c113c9c(piVar2);
  piVar2 = piRam2010131c;
  if (iVar4 == 0) {
    func_0x0c113bcc(piRam2010131c,0x3d,0);
    if ((code *)piVar2[0xb] == (code *)0x0) {
      do {
        if (piVar2[0xc] == 0) break;
      } while (piVar2[0xc] != 0);
    }
    else {
      (*(code *)piVar2[0xb])(piVar2);
    }
    piVar2[0xd] = 0;
    func_0x0c113bcc(piVar2,0x3e);
  }
  iVar4 = func_0x0c113e94(*(undefined1 *)((int)piRam2010131c + 0x3b));
  if (iVar4 != 0) {
    iStack_28 = piRam2010131c[0xc2];
    iStack_24 = piRam2010131c[0xc3];
    iStack_20 = piRam2010131c[0xc4];
    iStack_1c = piRam2010131c[0xc5];
    if (*(char *)((int)piRam2010131c + 0x39) == '\0') {
      func_0x0c113c3c(&iStack_28,-piRam2010131c[0xc2],-piRam2010131c[0xc3]);
    }
    func_0x0c113bd4(*param_1,&iStack_28);
  }
  uVar3 = func_0x0c113bec(piRam2010131c);
  iVar4 = FUN_0c10ca94(piVar7,uVar3);
  if (piRam2010131c[0xaf] == 0) {
    if (iVar4 != 0) {
      if (-1 < (int)((uint)*(byte *)(piRam2010131c + 0xb5) << 0x1f)) goto LAB_0c10ccdc;
      FUN_0c10c824(param_1,iVar4);
      iVar5 = piRam2010131c[0xaf];
      if (iVar5 == 0) goto LAB_0c10cbd4;
LAB_0c10cbca:
      FUN_0c10c824(param_1,iVar5);
      goto LAB_0c10cbd4;
    }
LAB_0c10cdbc:
    uVar3 = func_0x0c113a9c(piRam2010131c);
    FUN_0c10c824(param_1,uVar3);
    if ((int)((uint)*(byte *)(piRam2010131c + 0xb5) << 0x1f) < 0) {
      iVar5 = 0;
LAB_0c10cdd8:
      iVar4 = piRam2010131c[0xae];
      goto LAB_0c10cbb2;
    }
    if (piRam2010131c[0xaf] != 0) {
      FUN_0c10c824(param_1);
    }
LAB_0c10ccd8:
    iVar4 = piRam2010131c[0xae];
  }
  else {
    iVar5 = FUN_0c10ca94(piVar7);
    if (iVar4 == 0) {
      if (iVar5 == 0) goto LAB_0c10cdbc;
      if ((int)((uint)*(byte *)(piRam2010131c + 0xb5) << 0x1f) < 0) goto LAB_0c10cdd8;
      if (piRam2010131c[0xaf] != 0) {
        FUN_0c10c824(param_1,iVar5);
      }
      goto LAB_0c10ccd8;
    }
    if ((int)((uint)*(byte *)(piRam2010131c + 0xb5) << 0x1f) < 0) {
LAB_0c10cbb2:
      FUN_0c10c824(param_1,iVar4);
      if (piRam2010131c[0xaf] == 0) goto LAB_0c10cbd4;
      if (iVar5 == 0) {
        iVar5 = piRam2010131c[0xaf];
      }
      goto LAB_0c10cbca;
    }
    if (piRam2010131c[0xaf] != 0) {
      if (iVar5 != 0) {
        FUN_0c10c824(param_1,iVar5);
        FUN_0c10c824(param_1,iVar4);
        goto LAB_0c10cbd4;
      }
      FUN_0c10c824(param_1);
    }
  }
LAB_0c10ccdc:
  FUN_0c10c824(param_1,iVar4);
LAB_0c10cbd4:
  uVar3 = func_0x0c113be4(piRam2010131c);
  FUN_0c10c824(param_1,uVar3);
  uVar3 = func_0x0c113b9c(piRam2010131c);
  FUN_0c10c824(param_1,uVar3);
  piVar2 = piRam2010131c;
  piVar7 = (int *)piRam2010131c[0xaa];
  iVar4 = piVar7[0x19];
  while (iVar4 != 0) {
    func_0x0c113afc();
    func_0x0c113d44();
    iVar4 = piVar7[0x19];
  }
  iVar4 = func_0x0c113c9c(piVar2);
  piVar1 = piRam2010131c;
  if (iVar4 != 0) {
    func_0x0c113bcc(piRam2010131c,0x3d,0);
    if ((code *)piVar1[0xb] == (code *)0x0) {
      do {
        if (piVar1[0xc] == 0) break;
      } while (piVar1[0xc] != 0);
    }
    else {
      (*(code *)piVar1[0xb])(piVar1);
    }
    piVar1[0xd] = 0;
    func_0x0c113bcc(piVar1,0x3e);
  }
  iVar4 = 1;
  piVar2[0xc] = 1;
  if ((-1 < piVar2[0xe] << 0x1f) || (-1 < piVar2[0xe] << 0x1e)) {
    iVar4 = 0;
  }
  piVar2[0xd] = iVar4;
  iVar4 = piVar2[0xd];
  if (piVar2[10] != 0) {
    iStack_28 = piVar2[0xc2] + piVar2[4];
    uVar3 = *(undefined4 *)(*piVar7 + 0x10);
    iStack_24 = piVar2[0xc3] + piVar2[5];
    iStack_20 = piVar2[0xc4] + piVar2[4];
    iStack_1c = piVar2[0xc5] + piVar2[5];
    func_0x0c113bcc(piVar2,0x3b,&iStack_28);
    (*(code *)piVar2[10])(piVar2,&iStack_28,uVar3);
    func_0x0c113bcc(piVar2,0x3c,&iStack_28);
  }
  iVar5 = func_0x0c113c9c(piVar2);
  if ((iVar5 != 0) && ((*(char *)((int)piVar2 + 0x39) != '\x01' || (iVar4 != 0)))) {
    iVar4 = piVar2[7];
    if (piVar2[9] == iVar4) {
      iVar4 = piVar2[8];
    }
    piVar2[9] = iVar4;
  }
  return;
}


