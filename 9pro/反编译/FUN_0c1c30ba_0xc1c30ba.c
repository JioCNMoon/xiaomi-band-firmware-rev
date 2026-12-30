// FUN_0c1c30ba @ 0xc1c30ba  (thumb)

int FUN_0c1c30ba(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(param_1 + 0xc);
  uVar5 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
  for (uVar4 = 0; uVar4 <= uVar5 && uVar5 != uVar4; uVar4 = uVar4 + 1) {
    iVar3 = iVar1 + uVar4 * 8;
    if (((int)((uint)*(byte *)(iVar3 + 7) << 0x1e) < 0) &&
       ((*(uint *)(iVar3 + 4) & 0xffffff) == param_2)) goto LAB_0c1c30d2;
  }
  if (uVar5 == uVar4) {
    uVar5 = uVar5 + 1 & 0x3f;
    uVar4 = *(ushort *)(param_1 + 0x22) & 0xfffffe07 | uVar5 << 3;
    *(short *)(param_1 + 0x22) = (short)uVar4;
    uVar2 = FUN_0c1d998c(iVar1,uVar5 << 3,uVar4,uVar5,param_4);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    uVar4 = ((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a;
    while( true ) {
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) break;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 8);
      *puVar6 = puVar6[-2];
      puVar6[1] = puVar6[-1];
    }
    FUN_0c066740(*(int *)(param_1 + 0xc),8);
    puVar6 = *(undefined4 **)(param_1 + 0xc);
    uVar2 = FUN_0c071170(8);
    *puVar6 = uVar2;
    FUN_0c1d920c(**(undefined4 **)(param_1 + 0xc));
    *(byte *)(*(int *)(param_1 + 0xc) + 7) = *(byte *)(*(int *)(param_1 + 0xc) + 7) | 2;
    *(uint *)(*(int *)(param_1 + 0xc) + 4) =
         *(uint *)(*(int *)(param_1 + 0xc) + 4) & 0xff000000 | param_2 & 0xffffff;
    iVar1 = *(int *)(param_1 + 0xc);
  }
  else {
LAB_0c1c30d2:
    iVar1 = iVar1 + uVar4 * 8;
  }
  return iVar1;
}


