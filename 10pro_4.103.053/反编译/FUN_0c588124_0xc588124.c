// FUN_0c588124 @ 0xc588124  (thumb)

void FUN_0c588124(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined4 uStack_4;
  
  if ((param_3 != 0) && (param_3 != 3)) {
    return;
  }
  iVar3 = *param_1;
  if (0 < *(int *)((int)param_1 + *(int *)(iVar3 + -0xc) + 0x4c)) {
    uStack_34 = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
    uStack_2c = param_2[3];
    uStack_30 = param_2[4];
    uStack_24._2_2_ = (undefined2)param_2[5];
    uStack_20 = (undefined2)((uint)param_2[5] >> 0x10);
    uStack_1a = *(undefined1 *)(param_2 + 0x13);
    uStack_28 = param_2[7];
    uStack_1e = (undefined2)param_2[9];
    uStack_1c = (undefined2)((uint)param_2[9] >> 0x10);
    uStack_24._0_2_ =
         *(byte *)((int)param_2 + 0x41) & 0xf |
         (ushort)(0.0 < (float)param_2[0xc] * 10.0) * (short)(int)((float)param_2[0xc] * 10.0) *
         0x10;
    iVar3 = FUN_0c556cc4((int)param_1 + *(int *)(iVar3 + -0xc) + 0x48,&uStack_34,0x1b);
    if (iVar3 != 0x1b) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar2 = FUN_0ca4e8c0(*puVar1);
      puVar1 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc356f8,0x2cc30ae0,uVar2,*puVar1);
    }
    *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
         *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) + 1;
    return;
  }
  uStack_4 = 0x2cc30ae0;
  uStack_1c = (undefined2)unaff_r4;
  uStack_1a = (undefined1)((uint)unaff_r4 >> 0x10);
  uStack_19 = (undefined1)((uint)unaff_r4 >> 0x18);
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    uStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc356dc,&uStack_24);
  }
  return;
}


