// sc7061_getreg8 @ 0xc962509  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_getreg8(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  func_0x0c983d1c(_DAT_0c9625a4,_DAT_0c9625a0,*param_1);
  if (*param_1 == 1) {
    iVar4 = *param_3;
    iVar3 = param_3[1];
    uVar5 = func_0x0ca9d35c(iVar4);
    iVar2 = param_3[2];
    uVar6 = func_0x0ca9d35c(iVar2);
    uVar7 = func_0x0ca9d35c(iVar3);
    uVar1 = _DAT_0c9625ac;
  }
  else {
    if (*param_1 != 4) {
      return 0xffffffe7;
    }
    iVar4 = *param_3;
    iVar3 = param_3[1];
    uVar5 = func_0x0ca9d35c(iVar4);
    iVar2 = param_3[2];
    uVar6 = func_0x0ca9d35c(iVar2);
    uVar7 = func_0x0ca9d35c(iVar3);
    uVar1 = _DAT_0c9625a8;
  }
  func_0x0c983d1c(_DAT_0c9625a4,uVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar7,uVar6);
  param_1[0x15] = iVar4;
  param_1[0x16] = iVar3;
  param_1[0x17] = iVar2;
  return 0;
}


