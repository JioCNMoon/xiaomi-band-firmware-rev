// FUN_0c4bf438 @ 0xc4bf438  (thumb)

void FUN_0c4bf438(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = uRam200edc6c;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uRam200edc78;
    param_1[2] = uVar2;
    iVar3 = iRam200edc7c;
    iVar1 = iRam200edc68;
    param_1[1] = iRam200edc7c;
    iVar3 = iVar3 - iVar1;
    param_1[4] = 0;
    param_1[5] = iVar1;
    param_1[7] = iVar3;
    param_1[8] = iVar3;
    param_1[3] = iVar1;
    param_1[6] = iVar1;
    param_1[9] = iVar3;
    uVar2 = FUN_0c4bf48c();
    param_1[10] = uVar2;
  }
  return;
}


