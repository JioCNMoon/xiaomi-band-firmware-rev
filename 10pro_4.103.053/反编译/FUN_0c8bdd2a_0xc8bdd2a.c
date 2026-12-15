// FUN_0c8bdd2a @ 0xc8bdd2a  (thumb)

void FUN_0c8bdd2a(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  undefined4 uStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (*param_4 == '\x01') {
    iVar1 = FUN_0c8fc9d4();
    fStack_18 = (float)(iVar1 == 2);
    uStack_1c = 0;
    uStack_14 = 0x10000;
    iVar1 = FUN_0c8b91fc(param_2 + 0x1c,&uStack_1c);
    if (iVar1 == 0) {
      FUN_0c8bdb1c(param_2,&uStack_1c);
      return;
    }
  }
  return;
}


