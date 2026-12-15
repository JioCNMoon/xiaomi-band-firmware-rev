// FUN_0c50aa14 @ 0xc50aa14  (thumb)

undefined4 FUN_0c50aa14(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 4) != 0)) {
    FUN_0c4ee2c8();
  }
  if ((*(int *)(param_1 + 4) == 0) || (iVar3 = *(int *)(*(int *)(param_1 + 4) + 4), iVar3 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc26fd8,0x2cbc6670,0x170);
    return 0;
  }
  iVar4 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc26f74,0x2cbc6670,0x168,iVar3);
  pcVar2 = *(code **)(**(int **)(iVar3 + 0xc) + 0xb0);
  if (pcVar2 != (code *)0xc50a5d5) {
    (*pcVar2)(*(int **)(iVar3 + 0xc),1);
  }
  FUN_0ca4ef40(6,0,0x2cc26fb4,0x2cc23ebc,0xa8,iVar4);
  iVar4 = *(int *)(iVar3 + 8) * 0x3c;
  pcVar2 = *(code **)(iVar4 + 0x2cdb9e64);
  iVar1 = *(int *)(iVar4 + 0x2cdb9e68);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar4 + 0x2cdb9e60);
  if (pcVar2 == (code *)0x0) {
    if (-1 < iVar1 << 0x1f) {
      return 0;
    }
  }
  else if (-1 < iVar1 << 0x1f) goto LAB_0c50aa80;
  pcVar2 = *(code **)(pcVar2 + *(int *)(iVar3 + (iVar1 >> 1)));
LAB_0c50aa80:
  (*pcVar2)(iVar3 + (iVar1 >> 1));
  return 0;
}


