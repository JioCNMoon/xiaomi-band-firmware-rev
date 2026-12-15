// FUN_0cb3ea5e @ 0xcb3ea5e  (thumb)

void FUN_0cb3ea5e(undefined1 *param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,
                 int param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  FUN_0cb3ea2e(auStack_48);
  if (param_5 < 2) {
    iVar3 = 0;
  }
  else {
    FUN_0cb3ea2e(auStack_38,param_3[1]);
    iVar4 = 0;
    do {
      uVar2 = FUN_0cb3e864(param_4,param_4,param_5,auStack_38);
      if (param_4[param_5 + 0x3fffffff] == 0) {
        param_5 = param_5 + -1;
      }
      iVar3 = FUN_0cb3e08e(param_1 + iVar4,uVar2,auStack_48);
      for (iVar3 = iVar4 + iVar3; (uint)(iVar3 - iVar4) < *param_3; iVar3 = iVar3 + 1) {
        param_1[iVar3] = 0;
      }
      iVar4 = iVar3;
    } while (param_5 != 1);
  }
  iVar4 = FUN_0cb3e08e(param_1 + iVar3,*param_4,auStack_48);
  puVar6 = param_1 + iVar4 + iVar3;
  puVar5 = param_1 + ((uint)(iVar4 + iVar3) >> 1);
  for (; param_1 != puVar5; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    puVar6 = puVar6 + -1;
    *param_1 = *puVar6;
    *puVar6 = uVar1;
  }
  return;
}


