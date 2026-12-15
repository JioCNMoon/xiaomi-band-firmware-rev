// FUN_0c6a3110 @ 0xc6a3110  (thumb)

void FUN_0c6a3110(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (iRam20108ba4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf70c,0x2cc52434);
    return;
  }
  iVar3 = *(int *)(iRam20108ba4 + 8);
  if ((iVar3 != 0) && (iVar1 = *(int *)(iRam20108ba4 + 0x48), iVar1 != 0)) {
    if ((iVar3 == *(int *)(iRam20108ba4 + 0x10)) || (iVar3 == *(int *)(iRam20108ba4 + 0x14))) {
      uVar2 = 1;
    }
    else if (iVar3 == *(int *)(iRam20108ba4 + 0x1c)) {
      uVar2 = 2;
    }
    else if (iVar3 == *(int *)(iRam20108ba4 + 0x20)) {
      uVar2 = 3;
    }
    else if (iVar3 == *(int *)(iRam20108ba4 + 0x24)) {
      uVar2 = 4;
    }
    else {
      if (iVar3 != *(int *)(iRam20108ba4 + 0x28)) {
        return;
      }
      uVar2 = 6;
    }
                    /* WARNING: Could not recover jumptable at 0x0c6a3148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x28))(iVar1,uVar2);
    return;
  }
  return;
}


