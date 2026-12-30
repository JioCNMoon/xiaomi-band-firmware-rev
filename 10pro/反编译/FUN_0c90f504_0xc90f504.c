// FUN_0c90f504 @ 0xc90f504  (thumb)

undefined4 FUN_0c90f504(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0ca00a48(param_2,0x2cb40904);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2f4) = 1;
LAB_0c90f520:
    uVar2 = func_0x0ca00c88(param_2);
    if (uVar2 < 0xb) goto LAB_0c90f52c;
LAB_0c90f576:
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar2;
    iStack_1c = iVar1;
  }
  else {
    iVar1 = func_0x0ca00a48(param_2,0x2cbfaec0);
    if (iVar1 != 0) goto LAB_0c90f520;
    *(undefined1 *)(param_1 + 0x2f4) = 0;
    uVar2 = func_0x0ca00c88(param_2);
    if (10 < uVar2) goto LAB_0c90f576;
LAB_0c90f52c:
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar2 << 1));
    iVar1 = (int)&uStack_24 + 1;
    if (uVar2 == 0) goto LAB_0c90f534;
  }
  iVar1 = func_0x0ca01220(iVar1,param_2,uVar2);
LAB_0c90f534:
  *(undefined1 *)(iVar1 + uVar2) = 0;
  iVar1 = FUN_0c90ed80(param_1,0x2013d5f4,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if (iVar1 != 0) {
    uVar3 = FUN_0c8d9c28(param_1,param_2);
    return uVar3;
  }
  return 0;
}


