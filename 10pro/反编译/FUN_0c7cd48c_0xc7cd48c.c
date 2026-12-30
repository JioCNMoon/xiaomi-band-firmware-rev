// FUN_0c7cd48c @ 0xc7cd48c  (thumb)

void FUN_0c7cd48c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if ((param_3 == 0x2f) && (unaff_r8 - 2U < 2)) {
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    iVar2 = async_complete_screen_state_change(0x100,1);
    FUN_0c12a83c(iVar2,0x2cc93fa4,0x2cb5ad7c,unaff_r6[1]);
  }
  else {
    iVar2 = FUN_0c7b1bf4(unaff_r6[1],param_4);
    if (iVar2 == 0) {
      FUN_0c7cb928(3,0x2cc93fb0,0x2cc93f68,0x294);
      FUN_0c7cc8b4();
      return;
    }
  }
  pcVar3 = *(char **)(unaff_r5 + 4);
  *(int *)(unaff_r4 + 0x4c) = iVar2;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    cVar1 = *(char *)(unaff_r5 + 0xc);
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    if (cVar1 == '\0') {
      uVar5 = 0x26;
    }
    else {
      uVar5 = 0x16;
    }
    *(undefined4 *)(unaff_r4 + 0x58) = uVar5;
    iVar2 = func_0x0c4c85b0();
    *(int *)(unaff_r4 + 0x44) = iVar2;
    uVar5 = charger_chg_proc_plot(iVar2 + 1,0xd);
    uVar4 = *(undefined4 *)(unaff_r5 + 4);
    *(undefined4 *)(unaff_r4 + 0x50) = uVar5;
    func_0x0c4c8db0(uVar5,uVar4,*(undefined4 *)(unaff_r4 + 0x44));
    *(int *)unaff_r4 = unaff_r4;
    iVar2 = FUN_0c2212ac(*unaff_r6);
    if (iVar2 != 0) {
      FUN_0c7cb928(3,0x2cc93fe8,0x2cc93f68,0x2d4);
    }
    return;
  }
  FUN_0c7cb928(3,0x2cc940a4,0x2cc93f68,0x29b);
  FUN_0c7cc8b4();
  return;
}


