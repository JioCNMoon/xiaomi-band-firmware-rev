// FUN_0c825e68 @ 0xc825e68  (thumb)

void FUN_0c825e68(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  uint uStack_1c;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffcc8);
    return;
  }
  iVar1 = FUN_0c8aeb3c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc66bd0,0x2cdffcc8);
  }
  else {
    if (param_3 == (uint *)0x0) {
      puVar2 = (uint *)FUN_0c8aebfc(param_2);
      if (puVar2 == (uint *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar2;
      }
      FUN_0c8c25b0(*(undefined4 *)(param_2 + 0x4c),uVar4,puVar2);
      FUN_0c8af6dc(puVar2);
    }
    else {
      FUN_0c8c25b0(*(undefined4 *)(param_2 + 0x4c),*param_3,param_3);
      uVar4 = *param_3;
    }
    if (uVar4 < *(uint *)(iVar1 + 0x9c)) {
      iVar1 = *(int *)(iVar1 + 0xa0);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else if (-1 < (int)uVar4) {
        iVar3 = uVar4 * 0x41 + iVar1;
        do {
          if (*(char *)(iVar3 + 0x40) != '\0') {
            uVar4 = uVar4 - 1;
          }
          bVar5 = iVar1 != iVar3;
          iVar3 = iVar3 + -0x41;
        } while (bVar5);
      }
    }
    else {
      uVar4 = 0;
    }
    uStack_1c = uVar4;
    FUN_0c8c282c(*(undefined4 *)(param_2 + 0x4c),&uStack_1c);
  }
  return;
}


