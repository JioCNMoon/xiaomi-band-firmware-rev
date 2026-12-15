// FUN_0c5885fc @ 0xc5885fc  (thumb)

void FUN_0c5885fc(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined4 uStack_2a;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined4 uStack_4;
  
  if ((param_3 != 0) && (param_3 != 3)) {
    return;
  }
  iVar3 = *(int *)(*param_1 + -0x74);
  iVar4 = *(int *)((int)param_1 + iVar3);
  if (0 < *(int *)((int)param_1 + *(int *)(iVar4 + -0xc) + iVar3 + 0x4c)) {
    uStack_3c = FUN_0ca9dd58(*param_2,param_2[1],1000000,0);
    uStack_22 = *(undefined1 *)(param_2 + 0x13);
    uStack_38 = param_2[4];
    uStack_34 = param_2[3];
    uStack_30 = param_2[7];
    uStack_2a = param_2[5];
    uStack_26 = (undefined2)param_2[9];
    uStack_24 = (undefined2)((uint)param_2[9] >> 0x10);
    uStack_2c = *(byte *)((int)param_2 + 0x41) & 0xf |
                (ushort)(0.0 < (float)param_2[0xc] * 10.0) *
                (short)(int)((float)param_2[0xc] * 10.0) * 0x10;
    iVar4 = FUN_0c556cc4((int)param_1 + *(int *)(iVar4 + -0xc) + iVar3 + 0x48,&uStack_3c,0x1b);
    if (iVar4 != 0x1b) {
      puVar1 = (undefined4 *)FUN_0ca40254();
      uVar2 = FUN_0ca4e8c0(*puVar1);
      puVar1 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc356f8,0x2cc30ae0,uVar2,*puVar1);
    }
    iVar3 = *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3;
    *(int *)((int)param_1 + iVar3 + 0xd8) = *(int *)((int)param_1 + iVar3 + 0xd8) + 1;
    return;
  }
  uStack_4 = 0x2cc30ae0;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    uStack_24 = SUB42(&uStack_4,0);
    uStack_22 = (undefined1)((uint)&uStack_4 >> 0x10);
    uStack_21 = (undefined1)((uint)&uStack_4 >> 0x18);
    FUN_0c9fbb04(3,0,0x2cc356dc,&uStack_24);
  }
  return;
}


