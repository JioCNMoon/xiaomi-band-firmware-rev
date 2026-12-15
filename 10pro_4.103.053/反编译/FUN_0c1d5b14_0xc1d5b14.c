// FUN_0c1d5b14 @ 0xc1d5b14  (thumb)

int FUN_0c1d5b14(undefined4 *param_1,int param_2,uint param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined2 uStack_54;
  short sStack_52;
  short sStack_50;
  int aiStack_4c [2];
  undefined2 uStack_44;
  short sStack_42;
  undefined2 uStack_3a;
  undefined2 uStack_34;
  undefined2 uStack_30;
  undefined4 uStack_20;
  undefined2 *puStack_1c;
  
  aiStack_4c[0] = 0;
  aiStack_4c[1] = 0;
  uStack_54 = 0;
  sStack_52 = 0;
  sStack_50 = 0;
  if (param_3 == 0) {
    if (*(short *)(param_1 + 1) != -1) {
      iVar2 = FUN_0ca27b7c(*param_1,0x3f02);
      if (-1 < iVar2) {
        *(undefined2 *)(param_1 + 1) = 0xffff;
        return 0;
      }
      goto LAB_0c1d5bfc;
    }
  }
  else {
    if (*(short *)(param_1 + 1) != -1) {
      iVar2 = FUN_0ca27b7c(*param_1,0x3f02);
      if (iVar2 < 0) goto LAB_0c1d5bfc;
      *(undefined2 *)(param_1 + 1) = 0xffff;
    }
    func_0x0c596e18(&uStack_44,0,0x2c);
    if (param_2 == -1) {
      if (0xfffe < param_3) {
        param_3 = 0xffff;
      }
      uStack_34 = *(undefined2 *)((int)param_1 + 6);
      sStack_42 = *(short *)(param_1 + 1);
      uStack_44 = 2;
      uStack_3a = (undefined2)param_3;
      iVar2 = FUN_0ca27b7c(*param_1,0x3f01,&uStack_44);
      if (iVar2 < 0) goto LAB_0c1d5bfc;
      *(short *)(param_1 + 1) = sStack_42;
      sVar1 = sStack_42;
    }
    else {
      uStack_34 = 0xd;
      uStack_30 = *(undefined2 *)((int)param_1 + 6);
      uStack_44 = 1;
      puStack_1c = &uStack_54;
      sStack_42 = *(short *)(param_1 + 1);
      uStack_20 = 6;
      uStack_54 = (undefined2)param_2;
      iVar2 = FUN_0ca27b7c(*param_1,0x3f01,&uStack_44);
      if (iVar2 < 0) goto LAB_0c1d5bfc;
      *(short *)(param_1 + 1) = sStack_42;
      sVar1 = sStack_42;
      if (param_4 != (int *)0x0) {
        *param_4 = sStack_52 * 1000 + (int)sStack_50;
        sVar1 = *(short *)(param_1 + 1);
      }
    }
    aiStack_4c[0] = (int)sVar1;
    if (aiStack_4c[0] == -1) {
      return iVar2;
    }
    aiStack_4c[1] = 1;
    iVar2 = FUN_0ca2a76c(*param_1,aiStack_4c,8);
    if (iVar2 < 0) {
      iVar2 = FUN_0ca27b7c(*param_1,0x3f02,(int)*(short *)(param_1 + 1));
LAB_0c1d5bfc:
      *(undefined2 *)(param_1 + 1) = 0xffff;
      return iVar2;
    }
  }
  return 0;
}


