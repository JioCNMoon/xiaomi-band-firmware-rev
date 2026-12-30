// FUN_0c335f1c @ 0xc335f1c  (thumb)

void FUN_0c335f1c(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  
  FUN_0c130d20(4,0x2cb63edc,param_1);
  if (param_1 == 0) {
    uStack_14 = 0;
    uStack_1c = 0x162;
    iStack_18 = param_1;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_1c);
  }
  else {
    uStack_1c = 0x10162;
    iStack_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_1c);
  }
  if (iVar1 == 0) {
    uRam20106cc4 = (char)param_1;
    return;
  }
  FUN_0c130d20(3,0x2cb63dac);
  uRam20106cc4 = (char)param_1;
  return;
}


