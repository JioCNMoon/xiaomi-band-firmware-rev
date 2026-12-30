// FUN_0c1ab838 @ 0xc1ab838  (thumb)

int FUN_0c1ab838(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  uVar5 = *(uint *)(param_3 + 4);
  uVar6 = param_2;
  if (uVar5 < 0x21) {
    if (uVar5 == 0) {
      return 0;
    }
    if (uVar5 == 1) {
      uVar7 = 0x2cb31d9c;
      uVar4 = FUN_0c12a8bc(param_1,param_2,0x2cb34328,**(undefined1 **)(param_3 + 8),0x2cb31d9c);
      if ((int)uVar4 < 0) {
        return -0x2980;
      }
      if (param_2 <= uVar4) {
        return -0x2980;
      }
      uVar6 = param_2 - uVar4;
      param_1 = param_1 + uVar4;
      goto LAB_0c1ab8c0;
    }
    pcVar2 = *(char **)(param_3 + 8);
    cVar3 = *pcVar2;
    if (cVar3 == '\0') {
      uVar4 = 1;
      goto LAB_0c1ab874;
    }
  }
  else {
    pcVar2 = *(char **)(param_3 + 8);
    cVar3 = *pcVar2;
    if (cVar3 == '\0') {
      uVar5 = 0x1c;
      uVar4 = 1;
      goto LAB_0c1ab874;
    }
    uVar5 = 0x1c;
  }
  uVar4 = 0;
  uVar7 = 0x2cb343d8;
  while( true ) {
    uVar1 = FUN_0c12a8bc(param_1,uVar6,0x2cb34328,cVar3,uVar7);
    if (((int)uVar1 < 0) || (uVar6 <= uVar1)) {
      return -0x2980;
    }
    uVar4 = uVar4 + 1;
    uVar6 = uVar6 - uVar1;
    param_1 = param_1 + uVar1;
    if (uVar5 <= uVar4) break;
    pcVar2 = *(char **)(param_3 + 8);
LAB_0c1ab874:
    if (uVar4 < uVar5 - 1) {
      uVar7 = 0x2cb343d8;
    }
    else {
      uVar7 = 0x2cb31d9c;
    }
    cVar3 = pcVar2[uVar4];
  }
LAB_0c1ab8c0:
  if (*(uint *)(param_3 + 4) == uVar5) {
    return param_2 - uVar6;
  }
  uVar5 = FUN_0c12a8bc(param_1,uVar6,0x2cb946b8,*(uint *)(param_3 + 4),uVar7);
  if ((int)uVar5 < 0) {
    return -0x2980;
  }
  if (uVar6 <= uVar5) {
    return -0x2980;
  }
  return (uVar5 - uVar6) + param_2;
}


