// FUN_0cb23b18 @ 0xcb23b18  (thumb)

int FUN_0cb23b18(code *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int param_6,uint *param_7)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_35;
  uint uStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  iVar2 = 0;
  uStack_34 = 0;
  (*param_1)(0,0,0x10,param_4,param_5,0,&uStack_34);
  if ((param_6 == 0) || (*param_7 < uStack_34)) {
    FUN_0cb25808(0x2ce1b753,0x2ce1b70c,0x176,0x2ce932f8,uStack_34,*param_7);
    *param_7 = uStack_34;
    return -0x686ff3fc;
  }
  iStack_30 = 0;
  if (param_2 == 0) {
    param_3 = 0;
  }
  else if (param_3 != 0) {
    uStack_35 = 0;
    aiStack_2c[0] = 0;
    iVar1 = FUN_0cb28e34(param_2,&iStack_30,aiStack_2c,&uStack_35);
    if ((iVar1 == 0) || (iVar1 = FUN_0cb28ee4(param_2,&iStack_30,aiStack_2c), iVar1 == 0)) {
      iVar1 = 0;
      iVar2 = aiStack_2c[0];
    }
    goto LAB_0cb23b9c;
  }
  iVar2 = param_3;
  iVar1 = -0x6acff3fe;
LAB_0cb23b9c:
  if (iStack_30 != 0) {
    iVar1 = (*param_1)(iStack_30,iVar2,0x10,param_4,param_5,param_6,param_7);
    FUN_0cb29fa8(iStack_30);
  }
  return iVar1;
}


