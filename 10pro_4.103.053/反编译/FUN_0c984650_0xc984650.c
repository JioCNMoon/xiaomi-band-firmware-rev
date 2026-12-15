// FUN_0c984650 @ 0xc984650  (thumb)

int FUN_0c984650(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if ((param_1 == (undefined4 *)0x0) || ((undefined4 *)param_1[4] == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccefd3c,0x2ce0f5ac,0x2ccefbe4,param_1);
    iVar2 = -0x16;
  }
  else {
    pcVar4 = *(code **)param_1[4];
    if ((pcVar4 != (code *)0x0) && (iVar2 = (*pcVar4)(), iVar2 < 0)) {
      iVar3 = param_1[2];
      if (iVar3 == 0) {
        iVar3 = 0x2cd72bec;
      }
      FUN_0ca4ef40(3,0,0x2ccefd6c,0x2ce0f5ac,0x2ccefbe4,iVar3,iVar2);
      return iVar2;
    }
    iVar2 = 0x200b8060;
    do {
      bVar6 = uRam200ec040 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(0x200ec040), bVar6)) {
        uRam200ec040 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar6) && (iVar3 = FUN_0ca67ca8(0x200ec040), iVar3 < 0)) &&
            ((iVar3 == -4 || (iVar3 == -0x7d))));
    puVar1 = puRam200ec03c;
    *param_1 = 0x200ec038;
    param_1[1] = puVar1;
    *puRam200ec03c = param_1;
    ExclusiveAccess(0x200ec040);
    bVar6 = uRam200ec040 != (uRam200ec040 & 0x7fffffff);
    if (!bVar6) {
      uRam200ec040 = 0x7fffffff;
      iVar2 = 0;
    }
    puRam200ec03c = param_1;
    if (bVar6 || iVar2 != 0) {
      FUN_0ca67ffc(0x200ec040);
    }
    iVar2 = param_1[2];
    uVar5 = 0x2cc09cd0;
    if (iVar2 == 0) {
      iVar2 = 0x2cd72bec;
    }
    if (param_1[3] != 0) {
      uVar5 = 0x2ccefd30;
    }
    FUN_0ca4ef40(6,0,0x2ccefd98,0x2ce0f5ac,0x2ccefbe4,iVar2,param_1[5],uVar5);
    iVar2 = 0;
  }
  return iVar2;
}


