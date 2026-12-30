// FUN_0c5e6c40 @ 0xc5e6c40  (thumb)

void FUN_0c5e6c40(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar1,0x150,0x200007d1);
  uStack_30 = uStack_30 & 0xff000000;
  func_0x0c4c8cb8(uVar1,uStack_30,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c9188(uVar1,1,0,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c93c0(uVar1,0x77,0);
  func_0x0c4c7b20(uVar1,1);
  func_0x0c4c93b0(uVar1,0,2,0);
  uVar2 = FUN_0c125c38(0x2cbf8ccc);
  uVar2 = FUN_0c40a6c4(uVar1,uVar2,1,0,0);
  func_0x0c4c83f0(uVar2,&UNK_0c6a685d,7,0);
  func_0x0c4c8898(uVar2,10,0);
  uRam200de2bc = FUN_0c125c38(0x2cbf95cc);
  uRam200de2c0 = FUN_0c125c38(0x2cbf95e4);
  uRam200de2e0 = FUN_0c125c38(0x2cbf9604);
  uRam200de2e4 = FUN_0c125c38(0x2cbf9620);
  uRam200de304 = FUN_0c125c38(0x2cbf9640);
  uRam200de308 = FUN_0c125c38(0x2cbf9660);
  if ((uint)bRam2012415c + (uint)bRam2012415e + (uint)bRam2012415d == 1) {
    func_0x0c4c93c0(uVar1,0,0);
  }
  iVar6 = 0;
  piVar5 = (int *)0x200de2b0;
  do {
    iVar4 = piVar5[2];
    if (iVar4 == 0) {
      if (bRam2012415c != 0) goto LAB_0c5e6d6a;
      FUN_0c130d20(4,0x2cbf9684,0x2cbf71b0,0x2cd431a8);
    }
    else if (iVar4 == 1) {
      if (bRam2012415e == 0) {
        FUN_0c130d20(6,0x2cbf96a4,0x2cbf71b0,0x2cd431a8);
      }
      else {
LAB_0c5e6d6a:
        iVar4 = FUN_0c408514(uVar1);
        *piVar5 = iVar4;
        func_0x0c4c8628(iVar4,0x148,0x70);
        iVar4 = 0;
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
        func_0x0c4c8cb8(*piVar5,uStack_2c,0);
        FUN_0c408560(*piVar5,0,piVar5[3],0,0,0,1);
        uVar2 = FUN_0c408c60(*piVar5);
        func_0x0c4c83f0(uVar2,&UNK_0c6a6a41,7,iVar6);
        func_0x0c4c91b0(uVar2,4);
        iVar3 = piVar5[2];
        if (iVar3 == 1) {
          iVar4 = FUN_0c31ae94(piVar5[5],0);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
        else if (iVar3 == 2) {
          iVar4 = FUN_0c5df9d0(0x20124059);
        }
        else if ((iVar3 == 0) && (iVar4 = FUN_0c31ae94(piVar5[5]), iVar4 != 0)) {
          iVar4 = 1;
        }
        isArray(*piVar5,iVar4);
        iVar4 = func_0x0c4c8f30(uVar1);
        piVar5[1] = iVar4;
        PanelPmState(iVar4,0);
        func_0x0c4c8420(piVar5[1],0x130);
        iVar4 = piVar5[1];
        uVar2 = Keyboard(0x2010ce5c);
        func_0x0c4c8e78(iVar4,uVar2,0);
        func_0x0c4c9490(piVar5[1],piVar5[4]);
        func_0x0c4c90e0(piVar5[1],8,0);
        func_0x0c4c8898(piVar5[1],0x20,0);
        if (piVar5[2] == 1) {
          FUN_0c408ce0(*piVar5,0);
          uVar2 = func_0x0c4c81e0(*piVar5,0);
          func_0x0c4c7eb8();
          func_0x0c4c8e30(uVar2,0);
          func_0x0c4c8628(uVar2,0x148,0x80);
          func_0x0c4c9188(uVar2,9,0);
          func_0x0c4c83f0(uVar2,&UNK_0c6a6235,7,0);
          func_0x0c4c8960(uVar2,1);
          iVar4 = *piVar5;
          *(undefined4 *)(iVar4 + 0x18) = uVar2;
          if ((cRam2012415f == '\0') && (cRam20124160 == '\0')) {
            func_0x0c4c8e30(iVar4,0x99);
            iVar4 = piVar5[1];
            uVar2 = FUN_0c125c38(0x2cbf96ec);
            func_0x0c4c9490(iVar4,uVar2);
            func_0x0c4c91b0(*(undefined4 *)(*piVar5 + 0x18),1);
            FUN_0c130d20(6,0x2cbf9714,0x2cbf71b0,0x2cd431a8);
          }
        }
      }
    }
    else {
      if ((iVar4 != 2) || (bRam2012415d != 0)) goto LAB_0c5e6d6a;
      FUN_0c130d20(4,0x2cbf96c8,0x2cbf71b0,0x2cd431a8);
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 9;
    if (iVar6 == 3) {
      return;
    }
  } while( true );
}


