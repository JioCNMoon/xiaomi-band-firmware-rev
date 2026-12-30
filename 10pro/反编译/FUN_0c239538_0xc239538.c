// FUN_0c239538 @ 0xc239538  (thumb)

void FUN_0c239538(undefined4 param_1,int *param_2)

{
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if (param_2 != (int *)0x0) {
    iStack_34 = 0;
    iStack_30 = 0;
    iStack_38 = 0;
    uStack_2c = 0;
    (**(code **)(*param_2 + 0x38))(param_2,param_1,4,0,&iStack_38);
    if ((iStack_38 != 0 || iStack_34 != 0) || (iStack_30 != 0)) {
      FUN_0c25ac18(param_1,4,iStack_38,iStack_34,iStack_30,uStack_2c);
    }
    iStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    (**(code **)(*param_2 + 0x38))(param_2,param_1,5,0,&iStack_28);
    if ((iStack_28 != 0 || iStack_24 != 0) || (iStack_20 != 0)) {
      FUN_0c25ac18(param_1,5,iStack_28,iStack_24,iStack_20,uStack_1c);
    }
    return;
  }
  return;
}


