// FUN_0c99ba88 @ 0xc99ba88  (thumb)

undefined4 FUN_0c99ba88(undefined1 *param_1,int param_2,int param_3,ushort *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  char cStack_39;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = param_2 + 1U & 0xffff;
  *(undefined1 *)(param_3 + param_2) = *param_1;
  cStack_39 = *(char *)(param_3 + uVar4 + -1);
  if (cStack_39 == '\0') {
    uStack_38 = 0xc996f6d;
    uStack_34 = 0xc996f89;
    uStack_30 = 0xc996fa5;
    uStack_2c = 0xc996fe9;
    uStack_28 = 0;
    uStack_24 = 0;
    iVar2 = FUN_0c9959e4(&uStack_38);
    if (iVar2 != 0) {
      uVar1 = 3;
      uVar3 = *param_4;
      goto LAB_0c99bae0;
    }
  }
  if (uVar4 < 5) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_2 - 5U & 0xffff;
  }
  uVar1 = FUN_0c995e4c(&cStack_39,uVar4,param_3,param_4,param_5);
  if (cStack_39 == '\t') {
    FUN_0c995a30();
  }
  *(char *)(param_5 + (uint)*param_4) = cStack_39;
  uVar3 = *param_4 + 1;
  *param_4 = uVar3;
LAB_0c99bae0:
  *param_1 = *(undefined1 *)(param_5 + (uint)uVar3 + -1);
  *param_4 = *param_4 - 1;
  return uVar1;
}


