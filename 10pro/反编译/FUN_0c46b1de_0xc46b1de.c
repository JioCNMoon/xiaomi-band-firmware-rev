// FUN_0c46b1de @ 0xc46b1de  (thumb)

void FUN_0c46b1de(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_r3;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(in_r3 + 0xc);
  iVar2 = func_0x0c4c7a40(0xc);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb95de8,0x2cb9d7e0,0x2cd219d4);
    return;
  }
  func_0x0c4c7f68(iVar2,0x58);
  piVar3 = (int *)func_0x0c4c9050(uVar5);
  if (piVar3 == (int *)0x0) {
    pad_hor();
  }
  else {
    bVar1 = false;
    do {
      while( true ) {
        iVar4 = func_0x0c4c91a0(iVar2);
        if (iVar4 == 0) {
          FUN_0c130d20(3,0x2cb95de8,0x2cb9d7e0,0x2cd219d4);
          goto LAB_0c46b2a0;
        }
        func_0x0c4c9520(iVar4,0,0x58);
        FUN_0c9da254(iVar4,piVar3);
        if (piVar3[1] == iRam20110f34 && *piVar3 == iRam20110f30) {
          pad_hor();
          uVar5 = FUN_0c469034(0,uRam20110f4c);
          FUN_0c46a978(uVar5,1,0);
          for (iVar4 = func_0x0c4c9050(iVar2); iVar4 != 0; iVar4 = func_0x0c4c8810(iVar2,iVar4)) {
            FUN_0c9da0b8(iVar4);
            func_0x0c4c7aa8(iVar4);
          }
          goto LAB_0c46b2be;
        }
        iVar4 = FUN_0c9daf0c();
        if (iVar4 != 0) break;
LAB_0c46b214:
        bVar1 = true;
LAB_0c46b218:
        piVar3 = (int *)func_0x0c4c8810(uVar5,piVar3);
        if (piVar3 == (int *)0x0) goto LAB_0c46b27a;
      }
      iVar4 = FUN_0c9db048(*piVar3,piVar3[1],0);
      if (iVar4 == 0) goto LAB_0c46b218;
      if (*(int *)(iVar4 + 0x54) != piVar3[0x15]) goto LAB_0c46b214;
      piVar3 = (int *)func_0x0c4c8810(uVar5,piVar3);
    } while (piVar3 != (int *)0x0);
LAB_0c46b27a:
    pad_hor();
    if (bVar1) {
      FUN_0c130d20(6,0x2cb9eaa4,0x2cb9d7e0,0x2cd219d4);
LAB_0c46b2a0:
      for (iVar4 = func_0x0c4c9050(iVar2); iVar4 != 0; iVar4 = func_0x0c4c8810(iVar2,iVar4)) {
        FUN_0c9da0b8(iVar4);
      }
LAB_0c46b2be:
      func_0x0c4c8cd8(iVar2,0);
      func_0x0c4c7aa8(iVar2);
      return;
    }
  }
  FUN_0c46a978(iVar2,1,0);
  return;
}


