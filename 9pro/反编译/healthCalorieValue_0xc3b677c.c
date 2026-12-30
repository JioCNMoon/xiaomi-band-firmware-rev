// healthCalorieValue @ 0xc3b677c  (thumb)

undefined4 healthCalorieValue(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c064b80();
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = FUN_0c066608(0x2c74c2ec,uVar2,6);
  if (iVar1 == 0) {
LAB_0c3b6798:
    uVar2 = handle_other_sport((int)uVar5,uVar2,&UNK_0c43677d);
  }
  else {
    http_code(0x2c74b383,uVar2);
    for (iVar1 = 0; iVar1 < iRam200d5a00; iVar1 = iVar1 + 1) {
      puVar4 = (undefined4 *)(iRam200d59fc + iVar1 * 0xc);
      iVar3 = func_0x0c434c78(*(undefined4 *)(iRam200d59fc + iVar1 * 0xc),uVar2);
      if (iVar3 == 0) {
        healthCalorie(0x200d5a08,*puVar4,puVar4[1],0);
        goto LAB_0c3b6798;
      }
    }
    FUN_0c14d6fe((int)uVar5,0x2c74b3b5,uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


