// FUN_0c6a361c @ 0xc6a361c  (thumb)

void FUN_0c6a361c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int aiStack_24 [4];
  
  if (iRam20108ba4 == 0) {
    return;
  }
  aiStack_24[0] = 0;
  aiStack_24[1] = 0;
  aiStack_24[2] = 0;
  FUN_0c6a3564(aiStack_24,3);
  if (aiStack_24[0] == 1) {
    uVar2 = func_0x0c596428(*(undefined4 *)(iRam20108ba4 + 0x50));
  }
  else if (aiStack_24[0] == 2) {
    uVar2 = func_0x0c596428(*(undefined4 *)(iRam20108ba4 + 0x54));
  }
  else if (aiStack_24[0] == 3) {
    uVar2 = func_0x0c596428(*(undefined4 *)(iRam20108ba4 + 0x58));
  }
  else {
    uVar2 = 0;
  }
  if ((((piRam20108b58 != (int *)0x0) && (piRam20108b58[4] != 0)) &&
      (iVar1 = func_0x0c595db0(piRam20108b58[7]), param_1 != 0)) &&
     ((*(char *)(iVar1 + 7) != '\0' && (*piRam20108b58 != 0)))) {
                    /* WARNING: Could not recover jumptable at 0x0c69f5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(piRam20108b58[4] + 0x38))(piRam20108b58[4],0,uVar2);
    return;
  }
  return;
}


