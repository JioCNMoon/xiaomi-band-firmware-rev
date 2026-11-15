// borderLeftColor @ 0xc34cc9c  (thumb)

undefined4 borderLeftColor(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)(param_1 + 0x24);
  puVar2 = (undefined4 *)*puVar1;
  puVar5 = puVar1;
  while (puVar3 = puVar2, puVar3 != (undefined4 *)0x0) {
    iVar6 = puVar3[5];
    if ((int)((iVar6 - param_4) - (uint)((uint)puVar3[4] < param_3)) < 0 ==
        (SBORROW4(iVar6,param_4) != SBORROW4(iVar6 - param_4,(uint)((uint)puVar3[4] < param_3)))) {
      puVar2 = (undefined4 *)*puVar3;
      puVar5 = puVar3;
    }
    else {
      puVar2 = (undefined4 *)puVar3[1];
    }
  }
  uVar4 = 0;
  if ((puVar1 != puVar5) &&
     (iVar6 = puVar5[5],
     (int)((param_4 - iVar6) - (uint)(param_3 < (uint)puVar5[4])) < 0 ==
     (SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)(param_3 < (uint)puVar5[4]))))) {
    uVar4 = puVar5[6];
  }
  return uVar4;
}


