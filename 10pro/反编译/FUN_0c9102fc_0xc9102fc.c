// FUN_0c9102fc @ 0xc9102fc  (thumb)

void FUN_0c9102fc(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  *(undefined4 *)(param_3 + 0x298) = 0;
  if (param_1 != 0) {
    FUN_0c910208(param_3,param_2,0,8,0);
    return;
  }
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c910324;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_24 = uVar3 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0ca01220(iVar2,param_2,uVar1);
LAB_0c910324:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  FUN_0c910128(param_3,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


