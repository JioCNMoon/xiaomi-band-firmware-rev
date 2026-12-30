// FUN_0c1c2dd4 @ 0xc1c2dd4  (thumb)

undefined4 FUN_0c1c2dd4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar4 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8);
    if (((int)((uint)*(byte *)((int)puVar5 + 7) << 0x1f) < 0) && ((puVar5[1] & 0xffffff) == param_2)
       ) {
      return *puVar5;
    }
  }
  uVar4 = uVar4 + 1 & 0x3f;
  uVar3 = *(ushort *)(param_1 + 0x22) & 0xfffffe07 | uVar4 << 3;
  *(short *)(param_1 + 0x22) = (short)uVar3;
  uVar1 = FUN_0c1d998c(*(int *)(param_1 + 0xc),uVar4 << 3,uVar3,uVar4,param_4);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  uVar3 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  while( true ) {
    uVar3 = uVar3 - 1;
    iVar2 = *(int *)(param_1 + 0xc);
    iVar6 = uVar3 * 8;
    if (uVar3 == 0) break;
    puVar5 = (undefined4 *)(iVar6 + -8 + iVar2);
    if ((*(byte *)((int)puVar5 + 7) & 3) != 0) break;
    uVar1 = puVar5[1];
    *(undefined4 *)(iVar2 + iVar6) = *puVar5;
    ((undefined4 *)(iVar2 + iVar6))[1] = uVar1;
  }
  FUN_0c066740(iVar2 + iVar6,8);
  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = FUN_0c071170(8);
  *(undefined4 *)(iVar2 + uVar3 * 8) = uVar1;
  FUN_0c1d920c(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8));
  iVar2 = *(int *)(param_1 + 0xc) + iVar6;
  *(byte *)(iVar2 + 7) = *(byte *)(iVar2 + 7) | 1;
  iVar6 = *(int *)(param_1 + 0xc) + iVar6;
  *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xff000000 | param_2 & 0xffffff;
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8);
}


