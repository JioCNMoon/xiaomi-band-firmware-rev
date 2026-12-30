// FUN_0c1a7020 @ 0xc1a7020  (thumb)

int FUN_0c1a7020(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_3 != 1) {
    iVar1 = FUN_0c1ad494(param_1,0x80,param_3,param_4,param_4);
    if (iVar1 == 0) {
      uVar3 = 0x2cb32344;
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
      uVar3 = 0x2cb32344;
      *param_4 = *param_4 | 0x800;
    }
    goto LAB_0c1a7038;
  }
  iVar1 = *(byte *)(param_2 + 10) - 1;
  switch(*(byte *)(param_2 + 10)) {
  case 1:
  case 7:
    uVar3 = 0x20;
    break;
  case 2:
  case 3:
  case 4:
    uVar3 = 0x80;
    break;
  default:
    iVar1 = FUN_0c1ad494(param_1,0,1,iVar1,param_4);
    if (iVar1 != 0) goto code_r0x0c1a708e;
    goto LAB_0c1a709a;
  case 9:
  case 10:
    uVar3 = 8;
  }
  iVar1 = FUN_0c1ad494(param_1,uVar3,1,iVar1,param_4);
  if (iVar1 == 0) {
    iVar1 = 0;
    uVar3 = 0x2cb31d64;
  }
  else {
code_r0x0c1a708e:
    iVar1 = -1;
    *param_4 = *param_4 | 0x800;
LAB_0c1a709a:
    uVar3 = 0x2cb31d64;
  }
LAB_0c1a7038:
  iVar2 = FUN_0c1ad4d4(param_1,uVar3,8);
  if (iVar2 != 0) {
    iVar1 = -1;
    *param_4 = *param_4 | 0x1000;
  }
  return iVar1;
}


