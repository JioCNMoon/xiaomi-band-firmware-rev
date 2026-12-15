// FUN_0c5700d4 @ 0xc5700d4  (thumb)

int FUN_0c5700d4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      iVar1 = FUN_0c9fbb04(3,0,0x2cc32330,&stack0xffffffdc);
    }
    return iVar1;
  }
  uVar5 = *param_2;
  FUN_0ca4ef40(6,0,0x2cc32344,0x2cc32248,uVar5);
  if ((int)param_2[9] < (int)(uint)((uint)param_2[8] < 0x18)) {
    iVar1 = FUN_0ca4ef40(4,0,0x2cc32354,0x2cc32248,param_2[8],param_2[9],uVar5);
    return iVar1;
  }
  if ((*(code **)(*param_1 + 0x54) == (code *)0xc56fae9) ||
     (iVar1 = (**(code **)(*param_1 + 0x54))(param_1,uVar5,param_2[10]), iVar1 == 0)) {
    iVar1 = FUN_0ca4ef40(4,0,0x2cc32374,0x2cc32248,uVar5);
    return iVar1;
  }
  if (*(code **)(*param_1 + 0x4c) == (code *)0xc56fac1) {
    iVar1 = 0x2ccef414;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x4c))(param_1,uVar5);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca4ef40(3,0,0x2cc32394,0x2cc32248,uVar5);
      return iVar1;
    }
  }
  uVar7 = FUN_0ca284b8(iVar1,0x407,0x1b6);
  iVar2 = (int)uVar7;
  if (iVar2 < 0) {
    iVar1 = FUN_0ca4ef40(3,0,0x2cc323a8,0x2cc32248,iVar1,iVar2);
    return iVar1;
  }
  iVar1 = param_2[8];
  uVar8 = FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
  if (*(code **)(*param_1 + 0x44) == (code *)0xc56fa9d) {
    uVar9 = uVar8 & 0xffffffff00000000;
    iVar4 = iVar1;
  }
  else {
    uVar9 = (**(code **)(*param_1 + 0x44))(param_1,uVar5);
    iVar4 = iVar1 + (int)uVar9;
  }
  iVar6 = (int)uVar9;
  if ((int)uVar8 < iVar4) {
    FUN_0ca4ef40(3,0,0x2cc323cc,0x2cc32248,iVar1,(int)uVar8,iVar6,uVar5);
  }
  else {
    FUN_0ca27eb8(iVar2,(int)(uVar9 >> 0x20),iVar1,iVar1 >> 0x1f,0);
    iVar1 = FUN_0ca2a76c(iVar2,param_2[10],iVar6);
    if (iVar6 == iVar1) {
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc32300,0x2cc32248,0);
      }
      else {
        FUN_0c56fc70(param_1,iVar2,param_2);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc323bc,0x2cc32248,iVar1);
    }
    FUN_0ca2ac70(iVar2);
  }
  uVar5 = FUN_0ca6657c(uRam200b8060);
  iVar1 = FUN_0ca0f7a0(uVar5,iVar2);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


