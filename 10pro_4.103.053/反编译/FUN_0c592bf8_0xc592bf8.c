// FUN_0c592bf8 @ 0xc592bf8  (thumb)

void FUN_0c592bf8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  
  iVar4 = *(int *)(*param_1 + -0x74);
  if ((*(char *)((int)param_1 + iVar4 + 0x6bb) == '\0') &&
     (*(char *)((int)param_1 + iVar4 + 0x6b0) != '\x03')) {
    iVar3 = *(int *)((int)param_1 + iVar4 + 0x698);
    if (iVar3 == 0) {
      FUN_0c556588((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 0x48);
      iVar3 = FUN_0c556cc4((int)param_1 +
                           *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 0x48,
                           (int)param_1 + iVar4 + 0x697,5);
      if (iVar3 != 5) {
        uVar1 = *(undefined4 *)
                 ((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4 + 0x6e0);
        puVar2 = (undefined4 *)FUN_0ca40254();
        uStack_28 = (undefined2)uVar1;
        uStack_26._0_2_ = (undefined2)((uint)uVar1 >> 0x10);
        uStack_26._2_2_ = (undefined2)*puVar2;
        uStack_22 = (undefined2)((uint)*puVar2 >> 0x10);
        FUN_0ca4ef40(3,0,0x2cc358fc,0x2cc30ae0);
      }
      iVar3 = *(int *)((int)param_1 + iVar4 + 0x698);
    }
    *(int *)((int)param_1 + iVar4 + 0x698) = iVar3 + 1;
    iVar4 = *(int *)(*(int *)((int)param_1 + iVar4) + -0xc) + iVar4;
    uStack_3c = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
    uStack_30 = param_2[7];
    uStack_38 = param_2[4];
    uStack_34 = param_2[3];
    uStack_2c = *(byte *)((int)param_2 + 0x41) & 0xf |
                (ushort)(0.0 < (float)param_2[0xc] * 10.0) *
                (short)(int)((float)param_2[0xc] * 10.0) * 0x10;
    uStack_2a = (undefined2)param_2[5];
    uStack_28 = (undefined2)((uint)param_2[5] >> 0x10);
    uVar1 = FUN_0ca9d35c((float)param_2[9] * 100.0);
    uVar5 = FUN_0caa4a68(uVar1);
    uStack_26 = (float)FUN_0ca9d9fc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    uStack_26 = uStack_26 / 100.0;
    iVar3 = FUN_0c556cc4((int)param_1 + iVar4 + 0x48,&uStack_3c,0x1a);
    if (iVar3 != 0x1a) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar1 = FUN_0ca4e8c0(*puVar2);
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc35968,0x2cc30ae0,0x2ccde7bc,uVar1,*puVar2);
    }
    *(int *)((int)param_1 + iVar4 + 0xd8) = *(int *)((int)param_1 + iVar4 + 0xd8) + 1;
    return;
  }
  return;
}


