// FUN_0cbaef28 @ 0xcbaef28  (thumb)

void FUN_0cbaef28(char *param_1,uint *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = *param_2;
  uVar6 = uVar5 / 10;
  uVar7 = uVar6 / 10;
  cVar2 = (char)uVar6;
  cVar1 = (char)uVar7;
  uVar7 = uVar7 / 10;
  param_1[4] = cVar2 + cVar1 * -10 + '0';
  param_1[5] = (char)uVar5 + cVar2 * -10 + '0';
  uVar5 = uVar7 / 10;
  cVar3 = (char)uVar7;
  uVar6 = uVar5 / 10;
  cVar2 = (char)uVar5;
  param_1[2] = cVar3 + cVar2 * -10 + '0';
  cVar4 = (char)uVar6;
  param_1[3] = cVar1 + cVar3 * -10 + '0';
  param_1[1] = cVar2 + cVar4 * -10 + '0';
  *param_1 = cVar4 + (char)(uVar6 / 10) * -10 + '0';
  return;
}


