// FUN_0c9b18b4 @ 0xc9b18b4  (thumb)

char FUN_0c9b18b4(undefined4 *param_1,int param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_1 == (undefined4 *)0x0) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12484,0x2ccf45c8);
    return '\0';
  }
  if (param_2 == 0) {
    return '\0';
  }
  iVar5 = 0;
  while( true ) {
    iVar2 = func_0x0cbbb310(*param_1,param_3);
    iVar5 = iVar5 + 1;
    if (iVar2 == 0) break;
    param_1 = param_1 + 4;
    if (param_2 == iVar5) {
      return '\0';
    }
  }
  cVar1 = *(char *)((int)param_1 + 0xd);
  if (cVar1 == '\0') {
    FUN_0ca4ef40(6,0,0x2ccf45d8,0x2ce12484,param_3);
    return '\0';
  }
  if (param_4 == (undefined4 *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccf4604,0x2ce12484,param_3);
      return cVar1;
    }
LAB_0c9b1910:
    FUN_0ca4ef40(3,0,0x2ccf462c,0x2ce12484);
    return '\0';
  }
  if (param_5 == (undefined4 *)0x0) goto LAB_0c9b1910;
  switch(*(undefined1 *)(param_1 + 3)) {
  case 0:
  case 1:
    uVar3 = 1;
    break;
  case 2:
    uVar3 = 2;
    break;
  case 3:
    uVar3 = 4;
    break;
  case 4:
    *param_4 = *(undefined4 *)param_1[1];
    uVar3 = func_0x0cbbb1f8(*(undefined4 *)param_1[1]);
    *param_5 = uVar3;
    uVar4 = *param_4;
    goto code_r0x0c9b1938;
  case 5:
    *param_5 = *(undefined4 *)(param_1[1] + 4);
    uVar4 = *(undefined4 *)param_1[1];
    *param_4 = uVar4;
    uVar3 = *param_5;
    goto code_r0x0c9b1938;
  default:
    FUN_0ca4ef40(3,0,0x2ccf4654,0x2ce12468,*(undefined1 *)(param_1 + 3));
    return '\0';
  }
  *param_4 = param_1[1];
  *param_5 = uVar3;
  uVar4 = *param_4;
code_r0x0c9b1938:
  FUN_0ca4ef40(6,0,0x2ccf467c,0x2ce12484,param_3,uVar4,uVar3);
  return cVar1;
}


