// FUN_0c49c116 @ 0xc49c116  (thumb)

void FUN_0c49c116(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  int *piStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  char cStack_49;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [36];
  
  piVar5 = &iStack_48;
  func_0x0c4c8980(auStack_40,0,0x20);
  iVar1 = FUN_0c31b204(0x2cbab1dc,auStack_40,0x20);
  if (iVar1 == 0) {
    piStack_50 = (int *)0x1;
    FUN_0c130d20(6,0x2cba9320,0x2cbab724,0x2cd24d54);
    iStack_48 = iVar1;
    iStack_44 = iVar1;
    uRam200d2e48 = FUN_0c125c38(0x2cbab4f8);
  }
  else {
    piVar2 = (int *)FUN_0c12bcd8(auStack_40);
    uVar6 = 0xc49c18b;
    piStack_50 = piVar2;
    uVar3 = FUN_0c130d20(6,0x2cba9320,0x2cbab724,0x2cd24d54);
    iStack_48 = 0;
    iStack_44 = 0;
    switch(piVar2) {
    case (int *)0x1:
      func_0x0c4c8960(*(undefined4 *)(*piVar2 + 8));
      func_0x0c4c91b0(*(undefined4 *)(*piVar2 + 0x10),1);
      return;
    case (int *)0x2:
      piVar5 = (int *)*piVar2;
      uVar3 = 0x11;
    case (int *)0x0:
      piStack_58 = piVar5;
      uStack_54 = uVar6;
      iVar1 = func_0x0c4c8210(uVar3);
      if (iVar1 == 7) {
        func_0x0c4c8980(auStack_84,0,0x2c);
        uStack_80 = 0x290004;
        (*pcRam200eb6e0)(auStack_84);
        FUN_0c55863c();
        FUN_0c557f40();
      }
      return;
    case (int *)0x3:
      return;
    default:
      func_0x0c4c9520(0x20112800,0,0x20);
      FUN_0c31b204(0x2cbab1bc,piVar5,8);
      iVar1 = 1;
      pcVar4 = &cStack_49;
    }
    do {
      while (pcVar4 = pcVar4 + 1, *pcVar4 != '\0') {
        bRam201127cd = *(byte *)(iVar1 + 0x2cd24d83) | bRam201127cd;
        if (iVar1 == 7) {
          uVar3 = FUN_0c125c38(uRam2cd1a8b8);
          cz0J(0x20112800,uVar3);
          goto LAB_0c49c232;
        }
        uVar3 = FUN_0c125c38(*(undefined4 *)(iVar1 * 4 + 0x2cd1a8b8));
        cz0J(0x20112800,uVar3);
        iVar1 = iVar1 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 8);
LAB_0c49c232:
    piStack_50 = (int *)0x20112800;
    uRam200d2e48 = 0x20112800;
    FUN_0c130d20(6,0x2cbab744,0x2cbab724,0x2cd24d54);
  }
  uRam200d2e64 = uRam200d2e48;
  if (iRam201127b8 != 0) {
    FUN_0c408b40();
  }
  FUN_0c49b8ac();
  return;
}


