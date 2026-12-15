// FUN_0c204d60 @ 0xc204d60  (thumb)

int FUN_0c204d60(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int aiStack_1e8 [2];
  undefined1 uStack_1e0;
  int iStack_170;
  int iStack_16c;
  char acStack_129 [261];
  
  bVar2 = false;
  bVar1 = false;
  iStack_16c = 0;
  while (iVar3 = FUN_0ca543d4(param_2,param_3,0x2cbd973c), iVar3 != -1) {
    if (iVar3 == 0x6b) {
      if (0xf < iStack_16c) goto LAB_0c204e44;
      puVar4 = (undefined4 *)FUN_0ca54424();
      iVar3 = FUN_0ca46938(param_1 + 0x30,0x400,0x2cbee124,*puVar4);
      if ((0x3ff < iVar3) || (iVar3 = FUN_0ca4813c(param_1 + 0x30,acStack_129 + 1,1), iVar3 == 0))
      goto LAB_0c204e44;
      puVar4 = (undefined4 *)FUN_0ca54424();
      func_0x0c596378(*puVar4,acStack_129 + 2);
      piVar5 = (int *)FUN_0ca54424();
      iVar3 = iStack_16c + 0x20;
      iStack_16c = iStack_16c + 1;
      aiStack_1e8[iVar3] = *piVar5;
    }
    else if (iVar3 < 0x6c) {
      if (iVar3 == 0x3f) {
        pcVar7 = *(code **)(param_1 + 0x1c);
        puVar4 = (undefined4 *)FUN_0ca5443c();
        (*pcVar7)(param_1,0x2cbd9724,*puVar4);
        return -1;
      }
      if (iVar3 != 0x66) goto LAB_0c204da6;
      bVar2 = true;
    }
    else {
      if (iVar3 != 0x72) goto LAB_0c204da6;
      bVar1 = true;
    }
  }
  if ((0 < iStack_16c) && (!bVar1)) {
LAB_0c204e44:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
    return -1;
  }
  piVar5 = (int *)FUN_0ca54430();
  if (param_2 <= *piVar5) {
    if (bVar2) {
      return 0;
    }
LAB_0c204da6:
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80764,*param_3);
    return -1;
  }
  piVar5 = (int *)FUN_0ca54430();
  iVar3 = FUN_0c206ce8(param_1,param_3[*piVar5]);
  if (iVar3 == 0) {
    return -1;
  }
  if (bVar1) {
    aiStack_1e8[1] = *param_3;
    aiStack_1e8[0] = param_1;
    uStack_1e0 = bVar2;
    FUN_0ca4ecfc(acStack_129 + 1,iVar3,0x100);
    iStack_170 = func_0x0c5975d8(acStack_129 + 1);
    if ((iStack_170 != 0) && (acStack_129[iStack_170] == '/')) {
      iStack_170 = iStack_170 + -1;
    }
    iVar6 = FUN_0c203de8(aiStack_1e8);
    if (iVar6 != 1) goto LAB_0c204eaa;
  }
  else {
    iVar6 = FUN_0ca2a488();
    if ((!bVar2) || (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 2)) {
      if (iVar6 < 0) {
        uVar8 = *param_3;
        pcVar7 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0ca40254();
        (*pcVar7)(param_1,0x2cd8065c,uVar8,0x2cbd9744,*puVar4);
      }
      goto LAB_0c204eaa;
    }
  }
  iVar6 = 0;
LAB_0c204eaa:
  FUN_0c206d5c(iVar3);
  return iVar6;
}


