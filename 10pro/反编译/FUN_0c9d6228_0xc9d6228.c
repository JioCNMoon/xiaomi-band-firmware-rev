// FUN_0c9d6228 @ 0xc9d6228  (thumb)

void FUN_0c9d6228(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int unaff_r7;
  bool bVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbf08c);
    return;
  }
  iVar1 = FUN_0c9b8990();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2ccb4968,0x2cb8991c,0x2cdbf08c);
  }
  else {
    if (param_2 == (uint *)0x0) {
      puVar3 = (uint *)FUN_0c9b8a34(param_1);
      if (puVar3 == (uint *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *puVar3;
      }
      FUN_0c9c7c2c(*(undefined4 *)(param_1 + 0x4c),uVar5,puVar3);
      FUN_0c9b91f0(puVar3);
    }
    else {
      FUN_0c9c7c2c(*(undefined4 *)(param_1 + 0x4c),*param_2,param_2);
      uVar5 = *param_2;
    }
    if (uVar5 < *(uint *)(iVar1 + 0x9c)) {
      iVar1 = *(int *)(iVar1 + 0xa0);
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else if (-1 < (int)uVar5) {
        iVar4 = uVar5 * 0x41 + iVar1;
        do {
          if (*(char *)(iVar4 + 0x40) != '\0') {
            uVar5 = uVar5 - 1;
          }
          bVar6 = iVar1 != iVar4;
          iVar4 = iVar4 + -0x41;
        } while (bVar6);
      }
    }
    else {
      uVar5 = 0;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    *(uint *)(unaff_r7 + 4) = uVar5;
    OPEN_SPORTS(uVar2,unaff_r7 + 4);
  }
  return;
}


