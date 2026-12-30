// FUN_0c9f5c5c @ 0xc9f5c5c  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9f5c5c(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_0c130d20(6,0x2ccbc898,0x2cbf5f50,0x2cdc24f4,param_1);
  if (bRam20141111 == param_1) {
    return;
  }
  bRam20141111 = (byte)param_1;
  if (param_1 == 0) {
    func_0x0ca00c08(0x20140ee8,0,0x228);
    FUN_0c9f53d4(0x200eb968);
    FUN_0c9f53d4(0x200eb970);
    uVar2 = _FUN_0c9f5e50;
    for (iVar5 = iRam200eb97c; iVar6 = _FUN_0c9f5e44, iVar3 = iRam200eb94c, iVar5 != 0x200eb978;
        iVar5 = *(int *)(iVar5 + 4)) {
      FUN_0c130d20(6,uVar2,0x2cbf5f50,0x2cdc24f4,iVar5 + 8,iVar5 + 0x48);
      FUN_0c9f528c(0x200eb970,iVar5 + 8);
    }
    for (; _FUN_0c9f5e44 = iVar6, iVar3 != 0x200eb948; iVar3 = *(int *)(iVar3 + 4)) {
      while (*(code **)(iVar3 + 0x88) == (code *)0x0) {
        iVar3 = *(int *)(iVar3 + 4);
        if (iVar3 == 0x200eb948) goto LAB_0c9f5cb8;
      }
      (**(code **)(iVar3 + 0x88))(0);
      iVar6 = _FUN_0c9f5e44;
    }
  }
  else {
    iVar5 = iRam200eb94c;
    iVar6 = _FUN_0c9f5e44;
    if (cRam20141110 != '\0') {
      if (iRam200eb984 != 0x200eb980) {
        FUN_0c9f4c2c();
      }
      iVar6 = _FUN_0c9f5e44;
      if (*(int *)(_FUN_0c9f5e44 + 4) != _FUN_0c9f5e44) {
        FUN_0c9f4d7c(2,0);
      }
      if (iRam200eb954 != 0x200eb950) {
        FUN_0c9f4d7c(5,0);
      }
      iVar3 = iRam200eb94c;
      if (iRam200eb94c == 0x200eb948) goto LAB_0c9f5cb8;
      do {
        iVar5 = iVar3 + 0x48;
        iVar4 = func_0x0ca00a48(iVar5,0x2cbd8b00);
        while (iVar4 == 0) {
          iVar3 = *(int *)(iVar3 + 4);
          iVar5 = iRam200eb94c;
          if (iVar3 == 0x200eb948) goto joined_r0x0c9f5c9c;
          iVar5 = iVar3 + 0x48;
          iVar4 = func_0x0ca00a48(iVar5,0x2cbd8b00);
        }
        FUN_0c9f4d7c(1,iVar5);
        piVar1 = (int *)(iVar3 + 4);
        iVar3 = *piVar1;
        iVar5 = iRam200eb94c;
      } while (*piVar1 != 0x200eb948);
    }
joined_r0x0c9f5c9c:
    while (iVar5 != 0x200eb948) {
      iVar3 = func_0x0ca00a48(iVar5 + 0x48,0x2cbd8b00);
      if (iVar3 == 0) {
        FUN_0c9f4d7c(1,iVar5 + 0x48);
        iVar5 = *(int *)(iVar5 + 4);
      }
      else {
        iVar5 = *(int *)(iVar5 + 4);
      }
    }
  }
LAB_0c9f5cb8:
  for (iVar5 = *(int *)(iVar6 + 4); iVar3 = iRam200eb954, iVar5 != iVar6;
      iVar5 = *(int *)(iVar5 + 4)) {
    while (*(code **)(iVar5 + 0x48) != (code *)0x0) {
      (**(code **)(iVar5 + 0x48))(bRam20141111,0x200eb970);
      iVar5 = *(int *)(iVar5 + 4);
      iVar3 = iRam200eb954;
      if (iVar5 == iVar6) goto joined_r0x0c9f5cda;
    }
  }
joined_r0x0c9f5cda:
  do {
    if (iVar3 == 0x200eb950) {
      return;
    }
    while (*(code **)(iVar3 + 0x48) == (code *)0x0) {
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0x200eb950) {
        return;
      }
    }
    (**(code **)(iVar3 + 0x48))(bRam20141111,0x200eb968);
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


