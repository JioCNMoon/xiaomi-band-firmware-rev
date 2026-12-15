// FUN_0c204d62 @ 0xc204d62  (thumb)

int FUN_0c204d62(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int aiStack_1e8 [2];
  undefined1 uStack_1e0;
  int iStack_170;
  int iStack_16c;
  char acStack_129 [261];
  
  iVar6 = param_4;
  iStack_16c = param_4;
  while (iVar1 = FUN_0ca543d4(param_2,param_3,0x2cbd973c), iVar1 != -1) {
    if (iVar1 == 0x6b) {
      if (0xf < iStack_16c) goto LAB_0c204e44;
      puVar2 = (undefined4 *)FUN_0ca54424();
      iVar1 = FUN_0ca46938(param_1 + 0x30,0x400,0x2cbee124,*puVar2);
      if ((0x3ff < iVar1) || (iVar1 = FUN_0ca4813c(param_1 + 0x30,acStack_129 + 1,1), iVar1 == 0))
      goto LAB_0c204e44;
      puVar2 = (undefined4 *)FUN_0ca54424();
      func_0x0c596378(*puVar2,acStack_129 + 2);
      piVar3 = (int *)FUN_0ca54424();
      iVar1 = iStack_16c + 0x20;
      iStack_16c = iStack_16c + 1;
      aiStack_1e8[iVar1] = *piVar3;
    }
    else if (iVar1 < 0x6c) {
      if (iVar1 == 0x3f) {
        pcVar4 = *(code **)(param_1 + 0x1c);
        puVar2 = (undefined4 *)FUN_0ca5443c();
        (*pcVar4)(param_1,0x2cbd9724,*puVar2);
        return -1;
      }
      if (iVar1 != 0x66) goto LAB_0c204da6;
      param_4 = 1;
    }
    else {
      if (iVar1 != 0x72) goto LAB_0c204da6;
      iVar6 = 1;
    }
  }
  if ((0 < iStack_16c) && (iVar6 == 0)) {
LAB_0c204e44:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
    return -1;
  }
  piVar3 = (int *)FUN_0ca54430();
  if (param_2 <= *piVar3) {
    if (param_4 != 0) {
      return 0;
    }
LAB_0c204da6:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
    return -1;
  }
  piVar3 = (int *)FUN_0ca54430();
  iVar1 = FUN_0c206ce8(param_1,param_3[*piVar3]);
  if (iVar1 == 0) {
    return -1;
  }
  if (iVar6 == 0) {
    iVar6 = FUN_0ca2a488();
    if ((param_4 == 0) || (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 2)) {
      if (iVar6 < 0) {
        uVar5 = *param_3;
        pcVar4 = *(code **)(param_1 + 0x18);
        puVar2 = (undefined4 *)FUN_0ca40254();
        (*pcVar4)(param_1,0x2cd8065c,uVar5,0x2cbd9744,*puVar2);
      }
      goto LAB_0c204eaa;
    }
  }
  else {
    aiStack_1e8[1] = *param_3;
    uStack_1e0 = (undefined1)param_4;
    aiStack_1e8[0] = param_1;
    FUN_0ca4ecfc(acStack_129 + 1,iVar1,0x100);
    iStack_170 = func_0x0c5975d8(acStack_129 + 1);
    if ((iStack_170 != 0) && (acStack_129[iStack_170] == '/')) {
      iStack_170 = iStack_170 + -1;
    }
    iVar6 = FUN_0c203de8(aiStack_1e8);
    if (iVar6 != 1) goto LAB_0c204eaa;
  }
  iVar6 = 0;
LAB_0c204eaa:
  FUN_0c206d5c(iVar1);
  return iVar6;
}


