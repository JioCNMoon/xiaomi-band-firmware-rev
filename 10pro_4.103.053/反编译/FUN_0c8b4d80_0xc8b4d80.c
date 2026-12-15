// FUN_0c8b4d80 @ 0xc8b4d80  (thumb)

void FUN_0c8b4d80(undefined4 param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_0c1ff808(param_1,0x2ccc7a8c);
  if (iVar3 == 0) {
    *param_2 = 0;
    iVar3 = FUN_0c1ff808(param_1,0x2cc2bd88);
  }
  else {
    iVar3 = FUN_0ca4803c(*(undefined4 *)(iVar3 + 0x10));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    *param_2 = (char)iVar3;
    iVar3 = FUN_0c1ff808(param_1,0x2cc2bd88);
  }
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0ca4803c(*(undefined4 *)(iVar3 + 0x10));
  }
  *(undefined4 *)(param_2 + 4) = uVar4;
  iVar3 = FUN_0c1ff808(param_1,0x2ccc7a9c);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc7ab0,0x2cc66bd0,0x2cdfc780);
  }
  else {
    bVar1 = **(char **)(iVar3 + 0x10) != '\0';
    if (bVar1) {
      uVar4 = FUN_0ca4803c();
      *(undefined4 *)(param_2 + 8) = uVar4;
    }
    iVar3 = FUN_0c1ff808(param_1,0x2ccc7aa8);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc7ad0,0x2cc66bd0,0x2cdfc780);
    }
    else {
      bVar2 = **(char **)(iVar3 + 0x10) != '\0';
      if (bVar2) {
        uVar4 = FUN_0ca4803c();
        *(undefined4 *)(param_2 + 0xc) = uVar4;
      }
      if (param_3 != 0) {
        *(bool *)param_3 = bVar2 && bVar1;
      }
    }
  }
  return;
}


