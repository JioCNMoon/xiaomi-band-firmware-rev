//  @ 0xc0fe4c8  (thumb)

undefined4 FUN_0c0fe4c8(int *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  *param_1 = 0;
  pbVar4 = (byte *)0x2c5eb707;
  do {
    uVar1 = func_0x0c069f52(param_1[1]);
    if ((uVar1 == 0xffffffff) || (pbVar5 = pbVar4 + 1, *pbVar4 != uVar1)) goto LAB_0c0fe500;
    iVar3 = *param_1;
    *param_1 = iVar3 + 1;
    *(char *)((int)param_1 + iVar3 + 8) = (char)uVar1;
    pbVar4 = pbVar5;
  } while (*pbVar5 != 0);
  *param_1 = 0;
  uVar1 = func_0x0c069f52(param_1[1]);
LAB_0c0fe500:
  *param_2 = uVar1;
  if (uVar1 == 0x23) {
    do {
      iVar3 = func_0x0c069f52(param_1[1]);
      if (iVar3 == -1) break;
    } while (iVar3 != 10);
    uVar1 = func_0x0c069f52(param_1[1]);
    *param_2 = uVar1;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


