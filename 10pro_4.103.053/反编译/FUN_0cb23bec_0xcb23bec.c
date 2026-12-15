// FUN_0cb23bec @ 0xcb23bec  (thumb)

int FUN_0cb23bec(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 param_7,int param_8,uint *param_9)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined1 uStack_35;
  uint uStack_34;
  int iStack_30;
  int aiStack_2c [5];
  
  if (param_9 == (uint *)0x0) {
    return -0x765ff3fe;
  }
  if (param_1 == 0x10) {
    pcVar2 = (code *)&UNK_0cb23c31;
  }
  else {
    if (param_1 != 0x50) {
      return -0x731ff3fe;
    }
    pcVar2 = (code *)&UNK_0cb23d5d;
  }
  iVar3 = 0;
  uStack_34 = 0;
  (*pcVar2)(0,0,0x10,param_6,param_7,0,&uStack_34);
  if ((param_8 == 0) || (*param_9 < uStack_34)) {
    FUN_0cb25808(0x2ce1b753,0x2ce1b70c,0x176,0x2ce932f8,uStack_34,*param_9);
    *param_9 = uStack_34;
    return -0x686ff3fc;
  }
  iStack_30 = 0;
  if (param_4 == 0) {
    param_5 = 0;
  }
  else if (param_5 != 0) {
    uStack_35 = 0;
    aiStack_2c[0] = 0;
    iVar1 = FUN_0cb28e34(param_4,&iStack_30,aiStack_2c,&uStack_35);
    if ((iVar1 == 0) || (iVar1 = FUN_0cb28ee4(param_4,&iStack_30,aiStack_2c), iVar1 == 0)) {
      iVar1 = 0;
      iVar3 = aiStack_2c[0];
    }
    goto LAB_0cb23b9c;
  }
  iVar3 = param_5;
  iVar1 = -0x6acff3fe;
LAB_0cb23b9c:
  if (iStack_30 != 0) {
    iVar1 = (*pcVar2)(iStack_30,iVar3,0x10,param_6,param_7,param_8,param_9);
    FUN_0cb29fa8(iStack_30);
  }
  return iVar1;
}


