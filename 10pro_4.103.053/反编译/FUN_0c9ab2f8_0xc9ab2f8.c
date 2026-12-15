// FUN_0c9ab2f8 @ 0xc9ab2f8  (thumb)

undefined4 FUN_0c9ab2f8(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int *unaff_r5;
  int unaff_r7;
  
code_r0x0c9ab2f8:
  FUN_0c9a9dac();
  iVar5 = *unaff_r5;
LAB_0c9ab1f2:
  while( true ) {
    iVar5 = FUN_0c99177c(*(undefined4 *)(iVar5 + 4),unaff_r7 + 4,0);
    if (iVar5 == -1) goto FUN_0c9ab24c;
    uVar3 = *(uint *)(unaff_r7 + 4);
    if (uVar3 < 0x21) break;
    if (uVar3 != 0x100) {
      if (uVar3 == 0x8000) {
        FUN_0c99d0d0(*(undefined4 *)(*unaff_r5 + 8));
        FUN_0c99d108(*(undefined4 *)*unaff_r5);
        return 0;
      }
      if (uVar3 == 0x40) {
        FUN_0c9a7af8(**(undefined2 **)(unaff_r7 + 8));
      }
      goto FUN_0c9ab24c;
    }
    FUN_0c9a8ee0(2);
    FUN_0c9a7d8c(0);
    iVar5 = *unaff_r5;
  }
  switch(uVar3) {
  case 1:
    puVar4 = *(ushort **)(unaff_r7 + 8);
    if ((*puVar4 & 0xff00) == 0x4000) {
      iVar5 = FUN_0c9aaeec(puVar4);
      if (iVar5 == 0) break;
LAB_0c9ab2ae:
      FUN_0c99cc54(puVar4);
    }
    else {
      if ((*puVar4 & 0xff00) != 0x4300) goto LAB_0c9ab2ae;
      FUN_0c9a9364(puVar4);
      FUN_0c99cc54(puVar4);
    }
    iVar5 = *unaff_r5;
    goto LAB_0c9ab1f2;
  case 4:
    FUN_0c9a7ac0(*(undefined4 *)(unaff_r7 + 8));
    iVar5 = *unaff_r5;
    goto LAB_0c9ab1f2;
  case 0x10:
    uVar2 = **(ushort **)(unaff_r7 + 8);
    if (uVar2 < 5) {
      switch(uVar2) {
      case 0:
        goto code_r0x0c9ab2f8;
      case 1:
        FUN_0c9a9988();
        break;
      case 2:
        FUN_0c9aae34();
        break;
      case 4:
        FUN_0c9aa36c();
      }
    }
    else if (uVar2 == 0x6f) {
      uRam2011f3a9 = 0;
      goto code_r0x0c9ab2f8;
    }
    break;
  case 0x20:
    sVar1 = **(short **)(unaff_r7 + 8);
    if (sVar1 == 0x6a) {
      FUN_0c9ae7f8();
      iVar5 = *unaff_r5;
    }
    else if (sVar1 == 0x6b) {
      FUN_0c9b0470();
      iVar5 = *unaff_r5;
    }
    else {
      if (sVar1 != 0x69) break;
      FUN_0c9abbe4();
      iVar5 = *unaff_r5;
    }
    goto LAB_0c9ab1f2;
  }
FUN_0c9ab24c:
  iVar5 = *unaff_r5;
  goto LAB_0c9ab1f2;
}


