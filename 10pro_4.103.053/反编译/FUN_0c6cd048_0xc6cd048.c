// FUN_0c6cd048 @ 0xc6cd048  (thumb)

void FUN_0c6cd048(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0x12) {
    iVar3 = *(int *)(param_1 + 0x44);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 0x20) != '\0')) {
      uVar5 = *(undefined4 *)(iVar3 + 4);
      uVar1 = FUN_0ca41974(*(undefined4 *)(iVar3 + 8));
      FUN_0c5f97ec(uVar5,uVar1);
      uVar1 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = func_0x0c596478(uVar1);
      if (0 < iVar3) {
        iVar4 = 0;
        puVar6 = (undefined4 *)0x2cdd20a0;
        do {
          uVar5 = func_0x0c597210(uVar1,iVar4);
          uVar2 = FUN_0ca41974(*puVar6);
          uVar5 = func_0x0c597210(uVar5,1);
          iVar4 = iVar4 + 1;
          func_0x0c595c20(uVar5,uVar2);
          puVar6 = puVar6 + 1;
        } while (iVar3 != iVar4);
      }
    }
    return;
  }
  return;
}


