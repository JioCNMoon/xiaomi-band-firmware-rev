// FUN_0c665aec @ 0xc665aec  (thumb)

void FUN_0c665aec(int param_1)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  undefined1 auStack_130 [2];
  ushort uStack_12e;
  char cStack_12c;
  char cStack_12b;
  
  cVar12 = cRam2012839e;
  pcVar8 = *(code **)(param_1 + 0x1c);
  iVar9 = param_1 + 10;
  if (cRam2012839e == '\0') {
LAB_0c665b22:
    cVar11 = cRam201283af;
    if (cRam201283af != '\0') {
      uVar5 = func_0x0c4c85b0(iVar9);
      iVar7 = FUN_0c130c48(iVar9,0x201283af,uVar5);
      if (iVar7 == 0) {
        uVar6 = 1;
        goto LAB_0c665bce;
      }
    }
    cVar4 = cRam201283c0;
    if (cRam201283c0 != '\0') {
      uVar5 = func_0x0c4c85b0(iVar9);
      iVar7 = FUN_0c130c48(iVar9,0x201283c0,uVar5);
      if (iVar7 == 0) {
        uVar6 = 2;
        goto LAB_0c665bce;
      }
    }
    cVar2 = cRam201283d1;
    if (cRam201283d1 != '\0') {
      uVar5 = func_0x0c4c85b0(iVar9);
      iVar7 = FUN_0c130c48(iVar9,0x201283d1,uVar5);
      if (iVar7 == 0) {
        uVar6 = 3;
        goto LAB_0c665bce;
      }
    }
    cVar3 = cRam201283e2;
    if (cRam201283e2 != '\0') {
      uVar5 = func_0x0c4c85b0(iVar9);
      iVar7 = FUN_0c130c48(iVar9,0x201283e2,uVar5);
      if (iVar7 == 0) {
        uVar6 = 4;
        goto LAB_0c665bce;
      }
    }
    if (cVar12 == '\0') {
      uVar6 = 0;
    }
    else if (cVar11 == '\0') {
      uVar6 = 1;
    }
    else if (cVar4 == '\0') {
      uVar6 = 2;
    }
    else if (cVar2 == '\0') {
      uVar6 = 3;
    }
    else {
      uVar6 = 4;
      if (cVar3 != '\0') {
        auStack_130[0] = 3;
        (*pcVar8)(0,auStack_130);
        return;
      }
    }
    cVar11 = '\0';
    cVar12 = '\0';
    FUN_0c130ab8(uVar6 * 0x11 + 0x2012839e,iVar9,0x11);
    uStack_12e = (ushort)uVar6 | 0x800;
    goto LAB_0c665c24;
  }
  uVar5 = func_0x0c4c85b0(iVar9);
  uVar6 = FUN_0c130c48(iVar9,0x2012839e,uVar5);
  if (uVar6 != 0) goto LAB_0c665b22;
LAB_0c665bce:
  uVar10 = uVar6 & 0xffff | 0x800;
  cVar12 = uRam201283f6 == uVar10;
  uVar1 = (ushort)uVar10;
  uRam2012806e = uVar1;
  if ((bool)cVar12) {
    cVar11 = FUN_0c668aec(0x201283f4);
  }
  else {
    cVar11 = '\0';
  }
  if (uRam2012806e == uRam201283fe) {
    cVar4 = FUN_0c668aec(0x201283fc);
    cVar12 = cVar12 + '\x01';
    cVar11 = cVar4 + cVar11;
  }
  uStack_12e = uVar1;
  if (uRam2012806e == uRam20128406) {
    cVar4 = FUN_0c668aec(0x20128404);
    cVar12 = cVar12 + '\x01';
    cVar11 = cVar4 + cVar11;
    if (uRam2012806e == uRam2012840e) goto LAB_0c665c96;
LAB_0c665c0c:
    if (uRam2012806e != uRam20128416) goto LAB_0c665c18;
LAB_0c665cb6:
    cVar4 = FUN_0c668aec(0x20128414);
    cVar12 = cVar12 + '\x01';
    cVar11 = cVar4 + cVar11;
    if (uRam2012841e != uRam2012806e) goto LAB_0c665c24;
  }
  else {
    if (uRam2012806e != uRam2012840e) goto LAB_0c665c0c;
LAB_0c665c96:
    cVar4 = FUN_0c668aec(0x2012840c);
    cVar12 = cVar12 + '\x01';
    cVar11 = cVar4 + cVar11;
    if (uRam2012806e == uRam20128416) goto LAB_0c665cb6;
LAB_0c665c18:
    if (uRam2012841e != uRam2012806e) goto LAB_0c665c24;
  }
  cVar4 = FUN_0c668aec(0x2012841c);
  cVar12 = cVar12 + '\x01';
  cVar11 = cVar4 + cVar11;
LAB_0c665c24:
  *(code **)(uVar6 * 4 + 0x2012836c) = pcVar8;
  *(undefined1 *)(uVar6 + 0x20128424) = *(undefined1 *)(param_1 + 0x20);
  auStack_130[0] = 0;
  cStack_12c = cVar11;
  cStack_12b = cVar12;
  (**(code **)(param_1 + 0x1c))(0,auStack_130);
  return;
}


