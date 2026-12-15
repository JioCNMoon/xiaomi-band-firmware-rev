// FUN_0c58ced8 @ 0xc58ced8  (thumb)

void FUN_0c58ced8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined4 uStack_2a;
  float fStack_26;
  
  iVar4 = *(int *)(*param_1 + -0x74);
  *(int *)((int)param_1 + iVar4 + 0xa8) = *(int *)((int)param_1 + iVar4 + 0xa8) + 1;
  iVar4 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4;
  uStack_3c = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
  uStack_30 = param_2[7];
  uStack_2a = param_2[5];
  uStack_38 = param_2[4];
  uStack_34 = param_2[3];
  uStack_2c = *(byte *)((int)param_2 + 0x41) & 0xf |
              (ushort)(0.0 < (float)param_2[0xc] * 10.0) * (short)(int)((float)param_2[0xc] * 10.0)
              * 0x10;
  uVar1 = FUN_0ca9d35c((float)param_2[9] * 100.0);
  uVar5 = FUN_0caa4a68(uVar1);
  fStack_26 = (float)FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  fStack_26 = fStack_26 / 100.0;
  iVar2 = FUN_0c556cc4((int)param_1 + iVar4 + 0x48,&uStack_3c,0x1a);
  if (iVar2 != 0x1a) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar1 = FUN_0ca4e8c0(*puVar3);
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35968,0x2cc30ae0,0x2ccde7bc,uVar1,*puVar3);
  }
  *(int *)((int)param_1 + iVar4 + 0xd8) = *(int *)((int)param_1 + iVar4 + 0xd8) + 1;
  return;
}


