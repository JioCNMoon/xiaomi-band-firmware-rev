// FUN_0c83bdd6 @ 0xc83bdd6  (thumb)

void FUN_0c83bdd6(void)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined1 uVar4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xac);
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x98);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x8c);
  puVar1 = (undefined4 *)(unaff_r7 + -0xc0);
  if ((iRam20115d50 != 0) && (*(int *)(iRam20115d50 + 0x60) != 0)) {
    iVar3 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    if (iVar3 == 0) {
      *(undefined4 *)(unaff_r7 + -200) = 0x2cdeed0c;
      FUN_0ca4ef40(3,0,0x2ccb424c,0x2ccbb310);
    }
    else {
      func_0x0c596e18(puVar1,0,0x160);
      uVar4 = 1;
      *(undefined1 *)(unaff_r7 + -0xb2) = 1;
      *(undefined2 *)(unaff_r7 + -0xb8) = 6;
      cVar2 = *(char *)(iVar3 + 9);
      *(undefined1 *)(unaff_r7 + -0xb4) = 1;
      if (cVar2 == '\0') {
        uVar4 = 2;
      }
      *(undefined1 *)(unaff_r7 + -0xb1) = uVar4;
      if (*(char *)(iVar3 + 8) == '\0') {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
      *puVar1 = 0xc090a;
      *(undefined1 *)(unaff_r7 + -0xb3) = uVar4;
      FUN_0c8ee6ac(puVar1,0);
    }
    return;
  }
  *(undefined4 *)(unaff_r7 + -200) = 0x2cdeed0c;
  FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310);
  return;
}


