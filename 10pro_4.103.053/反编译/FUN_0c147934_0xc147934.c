// FUN_0c147934 @ 0xc147934  (thumb)

void FUN_0c147934(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined1 auStack_7c [16];
  undefined1 auStack_6c [80];
  
  if (param_4 == 0) {
    FUN_0c175ce8(2,0x2cbdad48,0xd2,0x2cd813ac,0x2cbdae0c);
  }
  else {
    iStack_90 = *param_3;
    iStack_8c = param_3[1];
    iStack_84 = param_3[3];
    iStack_88 = param_3[2];
    if (((*(int *)(param_2 + 0x2c) != 0) || (*(uint *)(param_2 + 0x30) != 0x100)) ||
       (*(uint *)(param_2 + 0x34) != 0x100)) {
      FUN_0c147584(&iStack_90,(iStack_88 - iStack_90) + 1,(iStack_84 - iStack_8c) + 1,
                   *(int *)(param_2 + 0x2c),*(uint *)(param_2 + 0x30) & 0xffff,
                   *(uint *)(param_2 + 0x34) & 0xffff,param_2 + 0x40);
      iStack_90 = iStack_90 + *param_3;
      iStack_8c = iStack_8c + param_3[1];
      iStack_88 = iStack_88 + *param_3;
      iStack_84 = iStack_84 + param_3[1];
    }
    iVar1 = FUN_0c172e1c(auStack_7c,&iStack_90,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      iVar1 = FUN_0c14b394(auStack_6c,*(undefined4 *)(param_2 + 0x1c),0);
      if (iVar1 == 1) {
        FUN_0c147244(param_1,param_2,auStack_6c,0,param_3,auStack_7c,param_4);
        FUN_0c14b4bc(auStack_6c);
        return;
      }
      FUN_0c175ce8(3,0x2cbdad48,0xed,0x2cd813ac,0x2cbdae24);
      return;
    }
  }
  return;
}


