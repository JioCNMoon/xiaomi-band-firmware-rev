// FUN_0c880e44 @ 0xc880e44  (thumb)

undefined4 * FUN_0c880e44(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [10];
  
  if (*(char *)(param_2 + 0x91) == '\x01') {
    uVar1 = 7;
    uVar2 = 4;
  }
  else {
    uVar1 = 8;
    uVar2 = 5;
  }
  FUN_0c880d28(&uStack_68,param_2,2,uVar1);
  FUN_0c880d28(&uStack_60,param_2,uVar2,uVar1);
  FUN_0c880ad0(param_2,uStack_68,uStack_60,&uStack_58,&uStack_50);
  FUN_0c880ad0(param_2,uStack_64,uStack_5c,&uStack_54,auStack_4c);
  uVar1 = uStack_68;
  uVar2 = uStack_60;
  if (*(char *)(param_2 + 0x6c) == '\0') {
    uStack_54 = uStack_64;
    auStack_4c[0] = uStack_5c;
    uVar1 = uStack_58;
    uVar2 = uStack_50;
  }
  uStack_50 = uVar2;
  uStack_58 = uVar1;
  *param_1 = uStack_68;
  param_1[1] = uStack_64;
  param_1[2] = uStack_60;
  param_1[3] = uStack_5c;
  param_1[4] = uStack_58;
  param_1[5] = uStack_54;
  param_1[6] = uStack_50;
  param_1[7] = auStack_4c[0];
  return param_1;
}


