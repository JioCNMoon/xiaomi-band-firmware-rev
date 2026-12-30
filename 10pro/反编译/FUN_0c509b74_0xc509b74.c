// FUN_0c509b74 @ 0xc509b74  (thumb)

void FUN_0c509b74(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  int *piVar8;
  undefined4 *unaff_r7;
  undefined4 *puVar9;
  undefined4 unaff_r8;
  int *piVar10;
  int *piVar11;
  undefined4 *unaff_r10;
  int *piVar12;
  undefined4 *unaff_r11;
  int *piVar13;
  
  func_0x0c4c8420(*unaff_r6,0x144);
  func_0x0c4c8bf8(*unaff_r6);
  func_0x0c4c8830(*unaff_r6,2);
  func_0x0c4c8ef0(*unaff_r6,*unaff_r10,0xe);
  func_0x0c4c8628(*unaff_r11,0x144,0x58);
  func_0x0c4c9188(*unaff_r11,5);
  *(undefined2 *)(unaff_r7 + 7) = 0x2222;
  *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x22;
  func_0x0c4c8cb8(*unaff_r11,unaff_r7[7]);
  uVar5 = *unaff_r11;
  uVar1 = FUN_0c125c38(0x2cbc068c);
  FUN_0c988688(uVar5,uVar1);
  func_0x0c4c83f0(*unaff_r11,&UNK_0c5c97c1,7);
  unaff_r7[1] = unaff_r6;
  *unaff_r7 = unaff_r8;
  unaff_r7[2] = unaff_r11;
  unaff_r7[3] = unaff_r10;
  unaff_r7[4] = 0x20117664;
  uVar1 = unaff_r7[5];
  puVar3 = (undefined4 *)0x20117664;
  iVar2 = 0x44;
  puVar4 = (undefined4 *)0x20117644;
  puVar9 = (undefined4 *)0x20117654;
  do {
    uVar5 = func_0x0c4c8f30(uVar1);
    *puVar3 = uVar5;
    uVar5 = func_0x0c4c8d58(uVar1,0);
    *puVar9 = uVar5;
    func_0x0c4c7fa0(uVar5,0x2cbc13ac);
    func_0x0c4c9188(*puVar9,3,0xfffffff0,iVar2);
    EsdRegRead(*puVar3,0);
    *(undefined2 *)(unaff_r7 + 8) = 0xaaaa;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0xaa;
    func_0x0c4c8a70(*puVar3,unaff_r7[8],0);
    func_0x0c4c8420(*puVar3,0x96);
    func_0x0c4c8bf8(*puVar3,3);
    func_0x0c4c9188(*puVar3,1,0x10,iVar2 + 0xb);
    EsdRegRead(*puVar3,0);
    *(undefined2 *)(unaff_r7 + 9) = 0xaaaa;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0xaa;
    func_0x0c4c8a70(*puVar3,unaff_r7[9],0);
    func_0x0c4c8420(*puVar3,0x96);
    func_0x0c4c8bf8(*puVar3,3);
    uVar5 = FUN_0c9a39bc(uVar1);
    *puVar4 = uVar5;
    FUN_0c3ff898(uVar5,0x2010cdd8,0xff,0);
    FUN_0c9a39d8(*puVar4,0x2cba5d94);
    iVar6 = iVar2 + 0x44;
    func_0x0c4c9188(*puVar4,3,0xfffffff0,iVar2);
    puVar3 = puVar3 + 1;
    iVar2 = iVar6;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  } while (iVar6 != 0x154);
  piVar12 = (int *)unaff_r7[3];
  piVar11 = (int *)unaff_r7[4];
  piVar8 = (int *)unaff_r7[1];
  piVar13 = (int *)unaff_r7[2];
  piVar10 = (int *)*unaff_r7;
  uRam20117640 = FUN_0c988474(unaff_r7[5]);
  func_0x0c4c83f8(uRam20117640,0);
  func_0x0c4c8628(uRam20117640,0x30);
  func_0x0c4c9188(uRam20117640,5,0,0xfffffff8);
  FUN_0c9884ec(uRam20117640,0x2cbc028c);
  func_0x0c4c83f0(uRam20117640,&UNK_0c5c9791,7,0);
  if (((*piVar8 != 0) && (*piVar13 != 0)) && (*piVar10 != 0)) {
    func_0x0c4c93c0(*piVar8,0);
    iVar2 = *piVar8;
    uVar1 = FUN_0c125c38(0x2cbc066c);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = *piVar13;
    uVar1 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar2,uVar1);
    func_0x0c4c8090(*piVar8);
    iVar2 = func_0x0c4c79b0(*piVar8);
    iVar6 = *piVar12;
    if (iVar6 != 0) {
      iVar2 = iVar2 + 0x60;
      if (0x14b < iVar2) {
        iVar2 = 0x14c;
      }
      func_0x0c4c9188(iVar6,2,0,0x14c - iVar2 >> 1);
      iVar6 = *piVar12;
    }
    func_0x0c4c8ef0(*piVar8,iVar6,0xe,0);
    func_0x0c4c93c0(*piVar8,0x92,0);
  }
  iVar2 = *piVar11;
  if (((iVar2 != 0) && (piVar11[1] != 0)) && ((piVar11[2] != 0 && (piVar11[3] != 0)))) {
    uVar1 = FUN_0c125c38(0x2cbc13d4);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = piVar11[1];
    uVar1 = FUN_0c125c38(0x2cbc13f8);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = piVar11[2];
    uVar1 = FUN_0c125c38(0x2cbc141c);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = piVar11[3];
    uVar1 = FUN_0c125c38(0x2cbc1440);
    func_0x0c4c9490(iVar2,uVar1);
  }
  if (((iRam2011751c == 0 && iRam20117520 == 0) && iRam20117524 == 0) && iRam20117528 == 0) {
    func_0x0c4c91b0(*piVar12,1);
    func_0x0c4c91b0(*piVar8,1);
    func_0x0c4c91b0(*piVar10,1);
    func_0x0c4c91b0(*piVar13,1);
    puVar3 = (undefined4 *)0x20117664;
    puVar4 = (undefined4 *)0x20117644;
    puVar9 = (undefined4 *)0x20117654;
    do {
      puVar7 = puVar3 + 1;
      func_0x0c4c8960(*puVar3,1);
      func_0x0c4c8960(*puVar9,1);
      func_0x0c4c8960(*puVar4,1);
      puVar3 = puVar7;
      puVar4 = puVar4 + 1;
      puVar9 = puVar9 + 1;
    } while (puVar7 != (undefined4 *)0x20117674);
    func_0x0c4c8960(uRam20117640,1);
  }
  else {
    func_0x0c4c8960(*piVar10,1);
    func_0x0c4c8960(*piVar12,1);
    func_0x0c4c8960(*piVar8,1);
    func_0x0c4c8960(*piVar13,1);
    func_0x0c4c91b0(uRam20117640,1);
    puVar9 = (undefined4 *)0x20117654;
    puVar4 = (undefined4 *)0x20117644;
    piVar8 = (int *)0x20117518;
    puVar3 = (undefined4 *)0x20117664;
    do {
      puVar7 = puVar3 + 1;
      func_0x0c4c91b0(*puVar3,1);
      piVar8 = piVar8 + 1;
      if (*piVar8 < 1) {
        func_0x0c4c91b0(*puVar9,1);
        func_0x0c4c8960(*puVar4,1);
      }
      else {
        func_0x0c4c8960();
        func_0x0c4c91b0(*puVar4,1);
        FUN_0c9a40c8(*puVar4,*piVar8);
      }
      puVar9 = puVar9 + 1;
      puVar4 = puVar4 + 1;
      puVar3 = puVar7;
    } while (puVar7 != (undefined4 *)0x20117674);
  }
  return;
}


