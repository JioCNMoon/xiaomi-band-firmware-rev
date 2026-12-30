// create_emoji_and_zone @ 0xc2fd578  (thumb)

int create_emoji_and_zone(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  byte bStack_14;
  byte bStack_13;
  undefined2 uStack_12;
  
  uStack_34 = param_1[1];
  uStack_2c = param_1[3];
  uStack_22 = *(undefined4 *)((int)param_1 + 0x16);
  bStack_14 = param_2 ^ 1;
  uStack_1a = *(undefined2 *)((int)param_1 + 0x1e);
  uStack_30 = param_1[2];
  uStack_18 = param_1[9];
  uStack_38 = *param_1;
  uStack_28 = *(undefined2 *)(param_1 + 4);
  uStack_1e = *(undefined4 *)((int)param_1 + 0x1a);
  uStack_26 = *(undefined4 *)((int)param_1 + 0x12);
  uStack_12 = 0;
  bStack_13 = param_2;
  iVar1 = FUN_0c75c23c(&uStack_38,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb55c48,0x2ccffb60,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}


