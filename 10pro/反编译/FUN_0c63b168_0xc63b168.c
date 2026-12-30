// FUN_0c63b168 @ 0xc63b168  (thumb)

int FUN_0c63b168(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uStack_5c;
  short sStack_5a;
  short sStack_58;
  int aiStack_54 [2];
  undefined2 uStack_4c;
  short sStack_4a;
  undefined2 uStack_42;
  undefined2 uStack_3c;
  undefined2 uStack_38;
  undefined4 uStack_28;
  undefined2 *puStack_24;
  
  aiStack_54[0] = 0;
  aiStack_54[1] = 0;
  uStack_5c = 0;
  sStack_5a = 0;
  sStack_58 = 0;
  if (param_3 == 0) {
    if (*(short *)(param_1 + 1) == -1) {
      return 0;
    }
    iVar1 = FUN_0c1101a4(*param_1,0x3f02);
    if (-1 < iVar1) {
      *(undefined2 *)(param_1 + 1) = 0xffff;
      return 0;
    }
  }
  else {
    if (*(short *)(param_1 + 1) != -1) {
      iVar1 = FUN_0c1101a4(*param_1,0x3f02);
      if (iVar1 < 0) goto LAB_0c63b29a;
      *(undefined2 *)(param_1 + 1) = 0xffff;
    }
    func_0x0c4c8980(&uStack_4c,0,0x2c);
    if (param_2 == -1) {
      uStack_3c = *(undefined2 *)((int)param_1 + 6);
      sStack_4a = *(short *)(param_1 + 1);
      uStack_42 = (undefined2)param_3;
      uStack_4c = 2;
      iVar1 = FUN_0c1101a4(*param_1,0x3f01,&uStack_4c);
      if (iVar1 < 0) goto LAB_0c63b2ba;
      iVar3 = (int)sStack_4a;
      *(short *)(param_1 + 1) = sStack_4a;
    }
    else {
      uStack_3c = 0xd;
      uStack_38 = *(undefined2 *)((int)param_1 + 6);
      uStack_4c = 1;
      puStack_24 = &uStack_5c;
      sStack_4a = *(short *)(param_1 + 1);
      uStack_5c = (undefined2)param_2;
      uStack_28 = 6;
      iVar1 = FUN_0c1101a4(*param_1,0x3f01,&uStack_4c);
      if (iVar1 < 0) {
LAB_0c63b2ba:
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc0e2a0,*puVar2);
        goto LAB_0c63b2aa;
      }
      iVar3 = (int)sStack_4a;
      *(short *)(param_1 + 1) = sStack_4a;
      if (param_4 != (int *)0x0) {
        *param_4 = sStack_5a * 1000 + (int)sStack_58;
        FUN_0c130d20(6,0x2cc0e2c4);
        iVar3 = (int)*(short *)(param_1 + 1);
      }
    }
    if (iVar3 == -1) {
      return iVar1;
    }
    aiStack_54[1] = 1;
    aiStack_54[0] = iVar3;
    iVar1 = FUN_0c112640(*param_1,aiStack_54,8);
    if (-1 < iVar1) {
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc0e2dc,*puVar2);
    iVar1 = FUN_0c1101a4(*param_1,0x3f02,(int)*(short *)(param_1 + 1));
    if (-1 < iVar1) goto LAB_0c63b2aa;
  }
LAB_0c63b29a:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cc0e27c,*puVar2);
LAB_0c63b2aa:
  *(undefined2 *)(param_1 + 1) = 0xffff;
  return iVar1;
}


