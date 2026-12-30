// FUN_0c509884 @ 0xc509884  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c509884(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  if (param_2 == 0) {
    iVar2 = func_0x0c4c81e0();
    iRam2011767c = iVar2;
    func_0x0c4c89c0(iVar2,0,0);
    func_0x0c4c7c60(iVar2,0,0);
    func_0x0c4c80a0(iVar2,0,0);
    func_0x0c4c93c0(iVar2,0,0);
    func_0x0c4c8900(iRam2011767c,0,0);
    func_0x0c4c8628(iRam2011767c,0x14a,0x1e0);
    func_0x0c4c9188(iRam2011767c,2,0,0x38);
    func_0x0c4c83f8(iRam2011767c,0,0);
    func_0x0c4c8960(iRam2011767c,0x10);
    func_0x0c4c84c8(iRam2011767c,0xc);
    iRam20117680 = func_0x0c4c8d58(iRam2011767c,0);
    iRam20117678 = func_0x0c4c8f30(iRam2011767c);
    iRam20117674 = FUN_0c988474(param_1);
    func_0x0c4c8628(iRam20117680,0x50);
    func_0x0c4c9188(iRam20117680,2,0,0x73);
    func_0x0c4c7fa0(iRam20117680,0x2cbc0620);
    iVar2 = iRam20117678;
    uVar1 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(iVar2,uVar1,0);
    func_0x0c4c8a70(iRam20117678,0xaaaaaa,0);
    iVar2 = iRam20117678;
    uVar1 = FUN_0c125c38(0x2cbc066c);
    func_0x0c4c9490(iVar2,uVar1);
    func_0x0c4c8420(iRam20117678,0x144);
    func_0x0c4c8bf8(iRam20117678,0);
    func_0x0c4c8830(iRam20117678,2,0);
    func_0x0c4c8ef0(iRam20117678,iRam20117680,0xe,0,8);
    func_0x0c4c8628(iRam20117674,0x144,0x58);
    func_0x0c4c9188(iRam20117674,5,0,0xfffffffc);
    func_0x0c4c8cb8(iRam20117674,0x222222,0);
    iVar2 = iRam20117674;
    uVar1 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar2,uVar1);
    func_0x0c4c83f0(iRam20117674,&UNK_0c5c97c1,7,0);
    piVar4 = &iRam20117664;
    iVar2 = 0x44;
    puVar5 = (undefined4 *)0x20117644;
    puVar8 = (undefined4 *)0x20117654;
    do {
      iVar3 = func_0x0c4c8f30(param_1);
      *piVar4 = iVar3;
      uVar1 = func_0x0c4c8d58(param_1,0);
      *puVar8 = uVar1;
      func_0x0c4c7fa0(uVar1,0x2cbc13ac);
      func_0x0c4c9188(*puVar8,3,0xfffffff0,iVar2);
      EsdRegRead(*piVar4,0);
      func_0x0c4c8a70(*piVar4,0xaaaaaa,0);
      func_0x0c4c8420(*piVar4,0x96);
      func_0x0c4c8bf8(*piVar4,3);
      func_0x0c4c9188(*piVar4,1,0x10,iVar2 + 0xb);
      EsdRegRead(*piVar4,0);
      func_0x0c4c8a70(*piVar4,0xaaaaaa,0);
      func_0x0c4c8420(*piVar4,0x96);
      func_0x0c4c8bf8(*piVar4,3);
      uVar1 = FUN_0c9a39bc(param_1);
      *puVar5 = uVar1;
      FUN_0c3ff898(uVar1,0x2010cdd8,0xff,0);
      FUN_0c9a39d8(*puVar5,0x2cba5d94);
      iVar3 = iVar2 + 0x44;
      func_0x0c4c9188(*puVar5,3,0xfffffff0,iVar2);
      piVar4 = piVar4 + 1;
      iVar2 = iVar3;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar3 != 0x154);
    uRam20117640 = FUN_0c988474(param_1);
    func_0x0c4c83f8(uRam20117640,0);
    func_0x0c4c8628(uRam20117640,0x30);
    func_0x0c4c9188(uRam20117640,5,0,0xfffffff8);
    FUN_0c9884ec(uRam20117640,0x2cbc028c);
    func_0x0c4c83f0(uRam20117640,&UNK_0c5c9791,7,0);
  }
  if (((iRam20117678 != 0) && (iRam20117674 != 0)) && (iRam2011767c != 0)) {
    func_0x0c4c93c0(iRam20117678,0);
    iVar2 = iRam20117678;
    uVar1 = FUN_0c125c38(0x2cbc066c);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = iRam20117674;
    uVar1 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar2,uVar1);
    func_0x0c4c8090(iRam20117678);
    iVar2 = func_0x0c4c79b0(iRam20117678);
    if (iRam20117680 != 0) {
      iVar2 = iVar2 + 0x60;
      if (0x14b < iVar2) {
        iVar2 = 0x14c;
      }
      func_0x0c4c9188(iRam20117680,2,0,0x14c - iVar2 >> 1);
    }
    func_0x0c4c8ef0(iRam20117678,iRam20117680,0xe,0,8);
    func_0x0c4c93c0(iRam20117678,0x92,0);
  }
  iVar2 = iRam20117664;
  if (((iRam20117664 != 0) && (iRam20117668 != 0)) && ((iRam2011766c != 0 && (iRam20117670 != 0))))
  {
    uVar1 = FUN_0c125c38(0x2cbc13d4);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = iRam20117668;
    uVar1 = FUN_0c125c38(0x2cbc13f8);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = iRam2011766c;
    uVar1 = FUN_0c125c38(0x2cbc141c);
    func_0x0c4c9490(iVar2,uVar1);
    iVar2 = iRam20117670;
    uVar1 = FUN_0c125c38(0x2cbc1440);
    func_0x0c4c9490(iVar2,uVar1);
  }
  if (((iRam2011751c == 0 && iRam20117520 == 0) && iRam20117524 == 0) && iRam20117528 == 0) {
    func_0x0c4c91b0(iRam20117680,1);
    func_0x0c4c91b0(iRam20117678,1);
    func_0x0c4c91b0(iRam2011767c,1);
    func_0x0c4c91b0(iRam20117674,1);
    piVar4 = &iRam20117664;
    puVar5 = (undefined4 *)0x20117644;
    puVar8 = (undefined4 *)0x20117654;
    do {
      piVar6 = piVar4 + 1;
      func_0x0c4c8960(*piVar4,1);
      func_0x0c4c8960(*puVar8,1);
      func_0x0c4c8960(*puVar5,1);
      piVar4 = piVar6;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (piVar6 != &iRam20117674);
    func_0x0c4c8960(uRam20117640,1);
  }
  else {
    func_0x0c4c8960(iRam2011767c,1);
    func_0x0c4c8960(iRam20117680,1);
    func_0x0c4c8960(iRam20117678,1);
    func_0x0c4c8960(iRam20117674,1);
    func_0x0c4c91b0(uRam20117640,1);
    puVar8 = (undefined4 *)0x20117654;
    puVar5 = (undefined4 *)0x20117644;
    piVar4 = (int *)0x20117518;
    piVar6 = &iRam20117664;
    do {
      piVar7 = piVar6 + 1;
      func_0x0c4c91b0(*piVar6,1);
      piVar4 = piVar4 + 1;
      if (*piVar4 < 1) {
        func_0x0c4c91b0(*puVar8,1);
        func_0x0c4c8960(*puVar5,1);
      }
      else {
        func_0x0c4c8960();
        func_0x0c4c91b0(*puVar5,1);
        FUN_0c9a40c8(*puVar5,*piVar4);
      }
      puVar8 = puVar8 + 1;
      puVar5 = puVar5 + 1;
      piVar6 = piVar7;
    } while (piVar7 != &iRam20117674);
  }
  return;
}


