// FUN_0c9bdd50 @ 0xc9bdd50  (thumb)

void FUN_0c9bdd50(undefined4 param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_0c1760c8(param_1,0x2ccb0670);
  if (iVar3 == 0) {
    *param_2 = 0;
    iVar3 = FUN_0c1760c8(param_1,0x2cb5c6a0);
  }
  else {
    iVar3 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *param_2 = (char)iVar3;
    iVar3 = FUN_0c1760c8(param_1,0x2cb5c6a0);
  }
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0c12bcd8(*(undefined4 *)(iVar3 + 0x10));
  }
  *(undefined4 *)(param_2 + 4) = uVar4;
  iVar3 = FUN_0c1760c8(param_1,0x2ccb0680);
  if (iVar3 == 0) {
    FUN_0c130d20(3,0x2ccb0694,0x2cb8991c,0x2cdbc9dc);
  }
  else {
    bVar1 = **(char **)(iVar3 + 0x10) != '\0';
    if (bVar1) {
      uVar4 = FUN_0c12bcd8();
      *(undefined4 *)(param_2 + 8) = uVar4;
    }
    iVar3 = FUN_0c1760c8(param_1,0x2ccb068c);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccb06b4,0x2cb8991c,0x2cdbc9dc);
    }
    else {
      bVar2 = **(char **)(iVar3 + 0x10) != '\0';
      if (bVar2) {
        uVar4 = FUN_0c12bcd8();
        *(undefined4 *)(param_2 + 0xc) = uVar4;
      }
      if (param_3 != 0) {
        *(bool *)param_3 = bVar2 && bVar1;
      }
    }
  }
  return;
}


