// FUN_0c1bb170 @ 0xc1bb170  (thumb)

void FUN_0c1bb170(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  sVar1 = *param_2;
  sVar2 = param_2[1];
  sVar3 = param_2[3];
  sVar4 = param_2[2];
  sStack_38 = sVar1;
  sStack_36 = sVar2;
  sStack_34 = sVar1;
  sStack_32 = sVar3;
  sStack_30 = sVar4;
  sStack_2e = sVar2;
  sStack_2c = sVar4;
  sStack_2a = sVar3;
  FUN_0c1baed6(param_1,&sStack_38);
  FUN_0c1baed6(param_1,&sStack_34,param_3,param_4);
  FUN_0c1baed6(param_1,&sStack_30,param_3,param_4);
  FUN_0c1baed6(param_1,&sStack_2c,param_3,param_4);
  sVar8 = sStack_2c;
  if (sStack_30 <= sStack_2c) {
    sVar8 = sStack_30;
  }
  if (sStack_34 <= sVar8) {
    sVar8 = sStack_34;
  }
  if (sStack_38 <= sVar8) {
    sVar8 = sStack_38;
  }
  sVar6 = sStack_30;
  if (sStack_30 < sStack_2c) {
    sVar6 = sStack_2c;
  }
  if (sVar6 < sStack_34) {
    sVar6 = sStack_34;
  }
  if (sVar6 < sStack_38) {
    sVar6 = sStack_38;
  }
  sVar5 = sStack_2a;
  if (sStack_2e <= sStack_2a) {
    sVar5 = sStack_2e;
  }
  if (sStack_32 <= sVar5) {
    sVar5 = sStack_32;
  }
  if (sStack_36 <= sVar5) {
    sVar5 = sStack_36;
  }
  sVar7 = sStack_2e;
  if (sStack_2e < sStack_2a) {
    sVar7 = sStack_2a;
  }
  if (sVar7 < sStack_32) {
    sVar7 = sStack_32;
  }
  if (sVar7 < sStack_36) {
    sVar7 = sStack_36;
  }
  *param_2 = sVar8;
  param_2[2] = sVar6;
  param_2[1] = sVar5;
  param_2[3] = sVar7;
  if ((((sVar1 != sVar8) || (sVar4 != sVar6)) || (sVar2 != sVar5)) || (sVar3 != sVar7)) {
    FUN_0c1d79fc(param_2,2);
  }
  return;
}


