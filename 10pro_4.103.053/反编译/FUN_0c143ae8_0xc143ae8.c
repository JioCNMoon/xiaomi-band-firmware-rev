// FUN_0c143ae8 @ 0xc143ae8  (thumb)

void FUN_0c143ae8(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((int)((uint)*(byte *)(param_1 + 0x33) << 0x1b) < 0) {
    return;
  }
  FUN_0c13fc14();
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 0) {
    uVar4 = FUN_0c175b60(0x20101310);
    do {
      if (uVar4 == 0) {
        FUN_0c175ce8(2,0x2cbda514,0x14e,0x2cd81030,0x2cbda568);
        return;
      }
      if (*(int *)(uVar4 + 0x2d0) != 0) {
        iVar2 = 0;
        piVar3 = (int *)(*(int *)(uVar4 + 0x2b4) + -4);
        do {
          piVar3 = piVar3 + 1;
          iVar2 = iVar2 + 1;
          if (param_1 == *piVar3) {
            bVar1 = *(byte *)(param_1 + 0x33);
            if (param_1 == *(int *)(uVar4 + 0x2b8)) {
              if ((bVar1 & 0x10) != 0) goto LAB_0c1439f0;
              uVar6 = 1;
            }
            else {
              uVar6 = bVar1 & 0x10;
              if ((bVar1 & 0x10) != 0) {
                return;
              }
            }
            goto LAB_0c1439b8;
          }
        } while (*(int *)(uVar4 + 0x2d0) != iVar2);
      }
      uVar4 = FUN_0c175b80(0x20101310,uVar4);
    } while( true );
  }
  uVar4 = *(byte *)(param_1 + 0x33) & 0x10;
  uVar6 = uVar4;
  if ((*(byte *)(param_1 + 0x33) & 0x10) == 0) {
LAB_0c1439b8:
    *(byte *)(param_1 + 0x33) = *(byte *)(param_1 + 0x33) | 0x10;
    iVar2 = FUN_0c16761c();
    if (param_1 == iVar2) {
      FUN_0c167608(0);
    }
    iVar2 = func_0x0c196174(param_1,0x27,0);
    if (iVar2 == 0) {
      *(byte *)(param_1 + 0x33) = *(byte *)(param_1 + 0x33) & 0xef;
    }
    else {
      FUN_0c1436b0(param_1);
    }
    if ((iVar5 == 0) || ((int)((uint)*(byte *)(iVar5 + 0x33) << 0x1b) < 0)) goto LAB_0c1439ea;
  }
  else {
    uVar4 = *(byte *)(iVar5 + 0x33) & 0x10;
    uVar6 = uVar4;
    if ((*(byte *)(iVar5 + 0x33) & 0x10) != 0) {
      return;
    }
  }
  FUN_0c14348c(iVar5);
  func_0x0c196174(iVar5,0x28,0);
  func_0x0c196174(iVar5,0x2a,0);
LAB_0c1439ea:
  if (uVar6 == 0) {
    return;
  }
LAB_0c1439f0:
  FUN_0c175ce8(2,0x2cbda514,0x54,0x2cd81070,0x2cbda578);
  *(undefined4 *)(uVar4 + 0x2b8) = 0;
  return;
}


