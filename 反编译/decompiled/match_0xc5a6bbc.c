/* match @ 0xc5a6bbc */

void match(void)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *unaff_r4;
  int iVar9;
  int *unaff_r8;
  
  func_0x0c130d74();
  iVar9 = *unaff_r4;
  if (0 < *piRam0c5a6470) {
    if (iVar9 == 0) {
      func_0x0c130d74(3,uRam0c5a6bdc,uRam0c5a6bd8,uRam0c5a6bd4);
    }
    else {
      iVar7 = func_0x0c4c7a94(0x60);
      piVar2 = piRam0c5a6648;
      *piRam0c5a6648 = iVar7;
      if (iVar7 == 0) {
        func_0x0c130d74(3,uRam0c5a6be0,uRam0c5a6bd8,uRam0c5a6bd4);
      }
      else {
        func_0x0c4c9574(iVar7,0,0x60);
        uVar6 = func_0x0c4c8234(iVar9,0);
        func_0x0c5a1670();
        func_0x0c4c8a14(uVar6,0);
        func_0x0c4c7cb4(uVar6,0);
        func_0x0c4c80f4(uVar6,0);
        puVar4 = puRam0c5a6680;
        func_0x0c4c9414(uVar6,0);
        piVar3 = piRam0c5a6650;
        iVar9 = *piVar2;
        func_0x0c130d74(6,uRam0c5a664c,uRam0c5a6654,uRam0c5a6658);
        if (*piVar3 == 0) {
          uVar8 = func_0x0c125c8c(uRam0c5a665c);
          iVar7 = func_0x0c566e30(uVar6,uRam0c5a6660,uVar8);
          uVar6 = *puVar4;
          *piVar3 = iVar7;
          func_0x0c5a28e0(iVar7,iVar9,uVar6);
        }
      }
    }
  }
  pcVar1 = pcRam0c5a6474;
  iVar9 = *unaff_r4;
  if (iVar9 == 0) {
    func_0x0c130d74(3,uRam0c5a6674,uRam0c5a6640,uRam0c5a6670);
  }
  else {
    func_0x0c130d74(6,uRam0c5a647c,uRam0c5a6480,uRam0c5a6478);
    if (*pcVar1 != '\0') {
      uVar6 = func_0x0c4c7a94(0x28);
      puVar4 = puRam0c5a6494;
      *puRam0c5a6494 = uVar6;
      func_0x0c4c9574(uVar6,0,0x28);
      uVar6 = func_0x0c4c8234(iVar9,0);
      func_0x0c5a1670();
      func_0x0c4c8a14(uVar6,0);
      func_0x0c4c7cb4(uVar6,0);
      func_0x0c4c80f4(uVar6,0);
      func_0x0c4c9414(uVar6,0);
      func_0x0c5a5aa0(uVar6,*puVar4);
    }
  }
  iVar9 = *unaff_r4;
  if (iVar9 == 0) {
    func_0x0c130d74(3,uRam0c5a666c,uRam0c5a6640,uRam0c5a6668);
  }
  else {
    iVar7 = func_0x0c4c7a94(8);
    piVar2 = piRam0c5a6484;
    *piRam0c5a6484 = iVar7;
    if (iVar7 == 0) {
      func_0x0c130d74(3,uRam0c5a6a50,uRam0c5a6a4c,uRam0c5a6a48);
    }
    else {
      func_0x0c4c9574(iVar7,0,8);
      iVar7 = func_0x0c4c7a94(0xc);
      piVar3 = piRam0c5a6488;
      *piRam0c5a6488 = iVar7;
      if (iVar7 == 0) {
        func_0x0c130d74(3,uRam0c5a6a54,uRam0c5a6a4c,uRam0c5a6a48);
      }
      else {
        func_0x0c4c9574(iVar7,0,0xc);
        iVar7 = *piVar3;
        uVar6 = func_0x0c99b558(iVar9);
        *(undefined4 *)(iVar7 + 8) = uVar6;
        func_0x0c5a4a80();
        if (*piVar2 != 0) {
          func_0x0c99c768(*(undefined4 *)(iVar7 + 8),1);
          func_0x0c567f38(*(undefined4 *)(iVar7 + 8));
          func_0x0c4c867c(*(undefined4 *)(iVar7 + 8),0x150,uRam0c5a6454);
          uVar6 = *(undefined4 *)(iVar7 + 8);
          func_0x0c4c8a14(uVar6,0);
          func_0x0c4c7cb4(uVar6,0);
          func_0x0c4c80f4(uVar6,0);
          func_0x0c4c9414(uVar6,0);
        }
      }
    }
  }
  func_0x0c990838(*(undefined4 *)(*unaff_r8 + 0x40));
  func_0x0c5a1b4c(1);
  func_0x0c59f1ec();
  pcVar1 = pcRam0c5a6630;
  if (*piRam0c5a648c == 0) {
    func_0x0c130d74(6,uRam0c5a6a94,uRam0c5a6a64,uRam0c5a6a90);
  }
  else if (*pcRam0c5a6630 == '\0') {
    func_0x0c9aea30();
    puVar5 = puRam0c5a6664;
    *pcVar1 = '\x01';
    *puVar5 = 0;
  }
  if (*piRam0c5a6634 != 0) {
    func_0x0c4c8314();
  }
  if (*piRam0c5a6638 != 0) {
    func_0x0c4c8314();
  }
  func_0x0c59f2e4();
  func_0x0c130d74(6,uRam0c5a6644,uRam0c5a6640,uRam0c5a663c);
  func_0x0c5668c4();
  return;
}

