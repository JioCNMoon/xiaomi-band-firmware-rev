// FUN_0c06e8e0 @ 0xc06e8e0  (thumb)

undefined4
FUN_0c06e8e0(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  param_8 = (0x8cU - param_8 & 0x8b) + param_8;
  iVar3 = *(int *)(param_1 + 0x918);
  uVar2 = param_8 + 0x8c;
  *(undefined4 *)(param_8 + 0x88) = 0;
  if (param_5 == 0) {
    iVar1 = *(int *)(param_1 + 0x954);
  }
  else if ((param_5 != 2) ||
          (iVar1 = *(int *)(param_1 + 0x954), *(int *)(param_1 + iVar1 * 4 + 0x974) != 1)) {
    *(char *)(param_1 + 0xacd) = (char)*(undefined4 *)(param_1 + 0x1044);
    FUN_0c069ae0(param_1,param_8,param_3,1,param_7,uVar2);
    goto LAB_0c06e946;
  }
  iVar4 = (uVar2 & 1) + uVar2;
  uVar2 = uVar2 + (uVar2 & 1) + (iVar3 + 0xfU & 0xfffffff0) * 2;
  FUN_0c0697bc(param_1,param_2,iVar1,param_5,param_6);
  FUN_0c065b70(param_2,iVar4,(int)*(char *)(param_1 + 0xacd),(int)*(char *)(param_1 + 0xace),
               *(undefined4 *)(param_1 + 0x918));
  FUN_0c06706c(param_1,param_8,param_6);
  FUN_0c068cf0(param_1,param_8,param_3,iVar4,param_7,uVar2);
  FUN_0c069ae0(param_1,param_8,param_3,0,param_7,uVar2);
  *(undefined4 *)(param_1 + 0x1040) = 0;
  *(int *)(param_1 + 0x1044) = (int)*(char *)(param_1 + 0xacd);
  *(undefined4 *)(param_1 + 0x948) = 0;
LAB_0c06e946:
  iVar1 = (*(int *)(param_1 + 0x920) - *(int *)(param_1 + 0x918)) * 2;
  func_0x0c0c7898(param_1 + 0x544,param_1 + (*(int *)(param_1 + 0x918) + 0x2a2) * 2,iVar1);
  func_0x0c0c79b0(iVar1 + 0x544 + param_1,param_3,*(int *)(param_1 + 0x918) << 1);
  FUN_0c063ea4(param_1,param_8,param_3,iVar3,uVar2);
  weatherCurrentWindDirection(param_1,param_3,iVar3);
  *(undefined4 *)(param_1 + 0x904) = *(undefined4 *)(param_8 + (*(int *)(param_1 + 0x914) + -1) * 4)
  ;
  *param_4 = iVar3;
  return 0;
}


