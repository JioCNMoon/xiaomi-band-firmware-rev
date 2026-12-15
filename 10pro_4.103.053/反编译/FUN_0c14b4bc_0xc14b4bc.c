// FUN_0c14b4bc @ 0xc14b4bc  (thumb)

void FUN_0c14b4bc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    pcVar5 = *(code **)(iVar1 + 0xc);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(iVar1,param_1,param_3,pcVar5,param_4);
    }
    iVar1 = FUN_0c171844();
    if (((iVar1 != 0) && (iVar1 = param_1[0x10], iVar1 != 0)) && (iVar4 = param_1[0x11], iVar4 != 0)
       ) {
      FUN_0c171e04(iVar4,0,0,param_4,param_4,unaff_r4);
      iVar2 = FUN_0c171dac(iVar4);
      if ((iVar2 != 0) || (iVar2 = FUN_0c171dcc(iVar4), iVar2 == 0)) {
        return;
      }
      pcVar5 = *(code **)(iVar1 + 0x1c);
      uVar3 = FUN_0c171ddc(iVar4);
      (*pcVar5)(uVar3,0);
      if ((iVar4 - *(int *)(iVar4 + 8) != 0x20101378) && (iVar4 != *(int *)(iVar4 + 8))) {
        FUN_0ca57f88();
        return;
      }
      return;
    }
  }
  return;
}


