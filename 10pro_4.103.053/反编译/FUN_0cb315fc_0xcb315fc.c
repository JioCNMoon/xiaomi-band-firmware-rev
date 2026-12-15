// FUN_0cb315fc @ 0xcb315fc  (thumb)

undefined4 FUN_0cb315fc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (*(char *)((int)param_1 + 0x11) == '\x01') {
    iVar3 = param_2 + param_1[10];
    if ((((param_1[0xb] == 3) &&
         (uVar2 = (uint)*(byte *)(param_2 + param_1[10]), (uVar2 - 0x30 & 0xff) < 10)) &&
        ((*(byte *)(iVar3 + 1) - 0x30 & 0xff) < 10)) && ((*(byte *)(iVar3 + 2) - 0x30 & 0xff) < 10))
    {
      iStack_38 = param_1[8] + param_2;
      uStack_34 = param_1[9];
      iStack_30 = param_1[0xc] + param_2;
      uStack_2c = param_1[0xd];
      uVar1 = (*(code *)param_1[0x11])
                        (param_1[0xe],&iStack_38,
                         (uint)*(byte *)(iVar3 + 2) +
                         (uVar2 - 0x30) * 100 + (*(byte *)(iVar3 + 1) - 0x30) * 10 + -0x30,
                         &iStack_30);
    }
    else {
      (*(code *)((undefined4 *)*param_1)[1])(*(undefined4 *)*param_1,4,0x2ce98d3c,0x2cd198fc,iVar3);
      iStack_30 = iRam2ce98d70;
      uStack_2c = uRam2ce98d74;
      (*(code *)param_1[0xf])(param_1[0xe],&iStack_30);
      uVar1 = 0;
    }
  }
  else {
    iStack_18 = param_1[8] + param_2;
    uStack_14 = param_1[9];
    iStack_20 = param_1[10] + param_2;
    uStack_1c = param_1[0xb];
    iStack_28 = param_2 + param_1[0xc];
    uStack_24 = param_1[0xd];
    uVar1 = (*(code *)param_1[0x10])(param_1[0xe],&iStack_18,&iStack_20,&iStack_28);
  }
  return uVar1;
}


