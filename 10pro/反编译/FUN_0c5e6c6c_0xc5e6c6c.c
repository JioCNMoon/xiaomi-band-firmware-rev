// FUN_0c5e6c6c @ 0xc5e6c6c  (thumb)

void FUN_0c5e6c6c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_r7;
  int iVar5;
  
  func_0x0c4c8770();
  func_0x0c4c89c0();
  func_0x0c4c7c60();
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c9188();
  func_0x0c4c83f8();
  func_0x0c4c93c0();
  func_0x0c4c7b20();
  func_0x0c4c93b0();
  FUN_0c125c38(0x2cbf8ccc);
  uVar1 = FUN_0c40a6c4();
  func_0x0c4c83f0(uVar1,&UNK_0c6a685d,7);
  func_0x0c4c8898(uVar1,10);
  uRam200de2bc = FUN_0c125c38(0x2cbf95cc);
  uRam200de2c0 = FUN_0c125c38(0x2cbf95e4);
  uRam200de2e0 = FUN_0c125c38(0x2cbf9604);
  uRam200de2e4 = FUN_0c125c38(0x2cbf9620);
  uRam200de304 = FUN_0c125c38(0x2cbf9640);
  uRam200de308 = FUN_0c125c38(0x2cbf9660);
  if ((uint)bRam2012415c + (uint)bRam2012415e + (uint)bRam2012415d == 1) {
    func_0x0c4c93c0();
  }
  iVar5 = 0;
  piVar4 = (int *)0x200de2b0;
  do {
    iVar3 = piVar4[2];
    if (iVar3 == 0) {
      if (bRam2012415c != 0) goto LAB_0c5e6d6a;
      FUN_0c130d20(4,0x2cbf9684,0x2cbf71b0,0x2cd431a8);
    }
    else if (iVar3 == 1) {
      if (bRam2012415e == 0) {
        FUN_0c130d20(6,0x2cbf96a4,0x2cbf71b0,0x2cd431a8);
      }
      else {
LAB_0c5e6d6a:
        iVar3 = FUN_0c408514();
        *piVar4 = iVar3;
        func_0x0c4c8628(iVar3,0x148,0x70);
        iVar3 = 0;
        *(undefined1 *)(unaff_r7 + 6) = 0x22;
        *(undefined2 *)(unaff_r7 + 4) = 0x2222;
        func_0x0c4c8cb8(*piVar4,*(undefined4 *)(unaff_r7 + 4),0);
        FUN_0c408560(*piVar4,0,piVar4[3],0);
        uVar1 = FUN_0c408c60(*piVar4);
        func_0x0c4c83f0(uVar1,&UNK_0c6a6a41,7,iVar5);
        func_0x0c4c91b0(uVar1,4);
        iVar2 = piVar4[2];
        if (iVar2 == 1) {
          iVar3 = FUN_0c31ae94(piVar4[5],0);
          if (iVar3 != 0) {
            iVar3 = 1;
          }
        }
        else if (iVar2 == 2) {
          iVar3 = FUN_0c5df9d0(0x20124059);
        }
        else if ((iVar2 == 0) && (iVar3 = FUN_0c31ae94(piVar4[5]), iVar3 != 0)) {
          iVar3 = 1;
        }
        isArray(*piVar4,iVar3);
        iVar3 = func_0x0c4c8f30();
        piVar4[1] = iVar3;
        PanelPmState(iVar3,0);
        func_0x0c4c8420(piVar4[1],0x130);
        iVar3 = piVar4[1];
        uVar1 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(iVar3,uVar1,0);
        func_0x0c4c9490(piVar4[1],piVar4[4]);
        func_0x0c4c90e0(piVar4[1],8,0);
        func_0x0c4c8898(piVar4[1],0x20,0);
        if (piVar4[2] == 1) {
          FUN_0c408ce0(*piVar4,0);
          uVar1 = func_0x0c4c81e0(*piVar4,0);
          func_0x0c4c7eb8();
          func_0x0c4c8e30(uVar1,0);
          func_0x0c4c8628(uVar1,0x148,0x80);
          func_0x0c4c9188(uVar1,9,0);
          func_0x0c4c83f0(uVar1,&UNK_0c6a6235,7,0);
          func_0x0c4c8960(uVar1,1);
          iVar3 = *piVar4;
          *(undefined4 *)(iVar3 + 0x18) = uVar1;
          if ((cRam2012415f == '\0') && (cRam20124160 == '\0')) {
            func_0x0c4c8e30(iVar3,0x99);
            iVar3 = piVar4[1];
            uVar1 = FUN_0c125c38(0x2cbf96ec);
            func_0x0c4c9490(iVar3,uVar1);
            func_0x0c4c91b0(*(undefined4 *)(*piVar4 + 0x18),1);
            FUN_0c130d20(6,0x2cbf9714,0x2cbf71b0,0x2cd431a8);
          }
        }
      }
    }
    else {
      if ((iVar3 != 2) || (bRam2012415d != 0)) goto LAB_0c5e6d6a;
      FUN_0c130d20(4,0x2cbf96c8,0x2cbf71b0,0x2cd431a8);
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 9;
    if (iVar5 == 3) {
      return;
    }
  } while( true );
}


