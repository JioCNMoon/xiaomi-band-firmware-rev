// FUN_0c509c00 @ 0xc509c00  (thumb)

void FUN_0c509c00(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *unaff_r7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 unaff_r10;
  int *piVar12;
  undefined4 unaff_r11;
  int *piVar13;
  
  unaff_r7[2] = unaff_r11;
  unaff_r7[3] = unaff_r10;
  unaff_r7[4] = 0x20117664;
  uVar10 = unaff_r7[5];
  puVar3 = (undefined4 *)0x20117664;
  iVar2 = 0x44;
  do {
    uVar1 = func_0x0c4c8f30(uVar10);
    *puVar3 = uVar1;
    uVar1 = func_0x0c4c8d58(uVar10,0);
    *param_4 = uVar1;
    func_0x0c4c7fa0(uVar1,0x2cbc13ac);
    func_0x0c4c9188(*param_4,3,0xfffffff0,iVar2);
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
    uVar1 = FUN_0c9a39bc(uVar10);
    *param_3 = uVar1;
    FUN_0c3ff898(uVar1,0x2010cdd8,0xff,0);
    FUN_0c9a39d8(*param_3,0x2cba5d94);
    iVar5 = iVar2 + 0x44;
    func_0x0c4c9188(*param_3,3,0xfffffff0,iVar2);
    puVar3 = puVar3 + 1;
    iVar2 = iVar5;
    param_3 = param_3 + 1;
    param_4 = param_4 + 1;
  } while (iVar5 != 0x154);
  piVar12 = (int *)unaff_r7[3];
  piVar11 = (int *)unaff_r7[4];
  piVar7 = (int *)unaff_r7[1];
  piVar13 = (int *)unaff_r7[2];
  piVar9 = (int *)*unaff_r7;
  uRam20117640 = FUN_0c988474(unaff_r7[5]);
  func_0x0c4c83f8(uRam20117640,0);
  func_0x0c4c8628(uRam20117640,0x30);
  func_0x0c4c9188(uRam20117640,5,0,0xfffffff8);
  FUN_0c9884ec(uRam20117640,0x2cbc028c);
  func_0x0c4c83f0(uRam20117640,&UNK_0c5c9791,7,0);
  if (((*piVar7 != 0) && (*piVar13 != 0)) && (*piVar9 != 0)) {
    func_0x0c4c93c0(*piVar7,0);
    iVar2 = *piVar7;
    uVar10 = FUN_0c125c38(0x2cbc066c);
    func_0x0c4c9490(iVar2,uVar10);
    iVar2 = *piVar13;
    uVar10 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar2,uVar10);
    func_0x0c4c8090(*piVar7);
    iVar2 = func_0x0c4c79b0(*piVar7);
    iVar5 = *piVar12;
    if (iVar5 != 0) {
      iVar2 = iVar2 + 0x60;
      if (0x14b < iVar2) {
        iVar2 = 0x14c;
      }
      func_0x0c4c9188(iVar5,2,0,0x14c - iVar2 >> 1);
      iVar5 = *piVar12;
    }
    func_0x0c4c8ef0(*piVar7,iVar5,0xe,0);
    func_0x0c4c93c0(*piVar7,0x92,0);
  }
  iVar2 = *piVar11;
  if (((iVar2 != 0) && (piVar11[1] != 0)) && ((piVar11[2] != 0 && (piVar11[3] != 0)))) {
    uVar10 = FUN_0c125c38(0x2cbc13d4);
    func_0x0c4c9490(iVar2,uVar10);
    iVar2 = piVar11[1];
    uVar10 = FUN_0c125c38(0x2cbc13f8);
    func_0x0c4c9490(iVar2,uVar10);
    iVar2 = piVar11[2];
    uVar10 = FUN_0c125c38(0x2cbc141c);
    func_0x0c4c9490(iVar2,uVar10);
    iVar2 = piVar11[3];
    uVar10 = FUN_0c125c38(0x2cbc1440);
    func_0x0c4c9490(iVar2,uVar10);
  }
  if (((iRam2011751c == 0 && iRam20117520 == 0) && iRam20117524 == 0) && iRam20117528 == 0) {
    func_0x0c4c91b0(*piVar12,1);
    func_0x0c4c91b0(*piVar7,1);
    func_0x0c4c91b0(*piVar9,1);
    func_0x0c4c91b0(*piVar13,1);
    puVar3 = (undefined4 *)0x20117664;
    puVar4 = (undefined4 *)0x20117644;
    puVar8 = (undefined4 *)0x20117654;
    do {
      puVar6 = puVar3 + 1;
      func_0x0c4c8960(*puVar3,1);
      func_0x0c4c8960(*puVar8,1);
      func_0x0c4c8960(*puVar4,1);
      puVar3 = puVar6;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    } while (puVar6 != (undefined4 *)0x20117674);
    func_0x0c4c8960(uRam20117640,1);
  }
  else {
    func_0x0c4c8960(*piVar9,1);
    func_0x0c4c8960(*piVar12,1);
    func_0x0c4c8960(*piVar7,1);
    func_0x0c4c8960(*piVar13,1);
    func_0x0c4c91b0(uRam20117640,1);
    puVar8 = (undefined4 *)0x20117654;
    puVar4 = (undefined4 *)0x20117644;
    piVar7 = (int *)0x20117518;
    puVar3 = (undefined4 *)0x20117664;
    do {
      puVar6 = puVar3 + 1;
      func_0x0c4c91b0(*puVar3,1);
      piVar7 = piVar7 + 1;
      if (*piVar7 < 1) {
        func_0x0c4c91b0(*puVar8,1);
        func_0x0c4c8960(*puVar4,1);
      }
      else {
        func_0x0c4c8960();
        func_0x0c4c91b0(*puVar4,1);
        FUN_0c9a40c8(*puVar4,*piVar7);
      }
      puVar8 = puVar8 + 1;
      puVar4 = puVar4 + 1;
      puVar3 = puVar6;
    } while (puVar6 != (undefined4 *)0x20117674);
  }
  return;
}


