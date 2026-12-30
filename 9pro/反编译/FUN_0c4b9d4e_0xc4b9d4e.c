// FUN_0c4b9d4e @ 0xc4b9d4e  (thumb)

undefined4 FUN_0c4b9d4e(int *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  for (uVar2 = 0; uVar2 < *param_3; uVar2 = uVar2 + 1) {
    iVar1 = uVar2 * 0x104 + *param_1;
    uStack_2c = 1;
    uStack_34 = 0x24;
    uStack_30 = 2;
    FUN_0c4b9cca(*(int *)(iVar1 + 0xd8) + (*(ushort *)(iVar1 + 0xdc) + 0x3fffff83) * 4,0x7d,param_2,
                 &uStack_34,0x14,uVar2 * 0x18 + param_1[7]);
  }
  return 0;
}


