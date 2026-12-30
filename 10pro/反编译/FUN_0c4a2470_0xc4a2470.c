// FUN_0c4a2470 @ 0xc4a2470  (thumb)

void FUN_0c4a2470(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  uVar2 = (uint)bRam200d33b0;
  iVar3 = param_2;
  FUN_0c130d20(6,0x2cbac880,0x2cba5818,0x2cd253c8,param_2,uVar2);
  if (param_2 != 0) {
    return;
  }
  if (bRam200d33b0 == 0) {
    return;
  }
  if (iRam20112d8c == 0) {
    return;
  }
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd253ac,iVar3,uVar2);
  SeApi_Set_DefaulCard_lower_layer(0x2cbac8a4);
  if (iRam20112d78 == 0) {
    iRam20112d78 = func_0x0c4c7ed0(&UNK_0c561ec9,uRam20112d68,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20112d78);
  }
  if (cRam20112d56 == '\0') {
    return;
  }
  iVar3 = *(int *)(iRam200d33ac + 4);
  if (iRam200d33ac == 0x200d33a8) {
FUN_0c4a252c:
    FUN_0c4a2330();
  }
  else {
    iVar6 = 0;
    iVar1 = iRam200d33ac;
    iVar5 = iVar3;
    do {
      if (*(char *)(iVar1 + 0x51) != '\0') {
        iVar6 = iVar6 + 1;
      }
      bVar7 = iVar5 != 0x200d33a8;
      iVar1 = iVar5;
      iVar5 = *(int *)(iVar5 + 4);
    } while (bVar7);
    if (iVar6 < 1) {
      if (iRam200d33ac == 0x200d33a8) goto FUN_0c4a252c;
      if (iVar3 == 0x200d33a8) {
        if (iRam200d33ac == 0x200d33a8) goto LAB_0c4a253a;
        iVar1 = 1;
LAB_0c4a2510:
        iVar6 = 0;
        iVar5 = iRam200d33ac;
        do {
          iVar4 = iVar3;
          if (*(char *)(iVar5 + 0x51) != '\0') {
            iVar6 = iVar6 + 1;
          }
          iVar3 = *(int *)(iVar4 + 4);
          iVar5 = iVar4;
        } while (iVar4 != 0x200d33a8);
        iVar1 = iVar1 - iVar6;
      }
      else {
        iVar1 = 1;
        iVar5 = iVar3;
        do {
          iVar5 = *(int *)(iVar5 + 4);
          iVar1 = iVar1 + 1;
        } while (iVar5 != 0x200d33a8);
        if (iRam200d33ac != 0x200d33a8) goto LAB_0c4a2510;
      }
      if (iVar1 < 1) goto FUN_0c4a252c;
    }
LAB_0c4a253a:
    FUN_0c4a1ef8();
  }
  return;
}


