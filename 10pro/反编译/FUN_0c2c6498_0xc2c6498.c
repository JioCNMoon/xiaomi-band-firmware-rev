// FUN_0c2c6498 @ 0xc2c6498  (thumb)

void FUN_0c2c6498(int param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 != 0) {
    iVar3 = (int)param_3 + 1;
    if ((uVar4 - 1 < 5) || ((uint)((int)param_2 - iVar3) < 3)) {
      pcVar2 = (char *)((int)param_2 + -1);
      while( true ) {
        pcVar2 = pcVar2 + 1;
        *pcVar2 = *pcVar2 + *(char *)(iVar3 + -1);
        if ((int)param_3 + uVar4 == iVar3) break;
        iVar3 = iVar3 + 1;
      }
    }
    else {
      uVar5 = uVar4 & 0xfffffffc;
      uVar6 = uVar4 >> 2;
      puVar1 = param_2;
      puVar8 = param_3;
      do {
        puVar7 = puVar1;
        *puVar7 = (*puVar8 ^ *puVar7) & 0x80808080 ^ (*puVar8 & 0x7f7f7f7f) + (*puVar7 & 0x7f7f7f7f)
        ;
        puVar1 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      } while (puVar7 + 1 != (uint *)(uVar5 + (int)param_2));
      if (((uVar4 != uVar5) &&
          (*(char *)(param_2 + uVar6) = (char)param_3[uVar6] + (char)param_2[uVar6],
          uVar5 + 1 < uVar4)) &&
         (*(char *)((int)puVar7 + 5) =
               *(char *)((int)puVar7 + 5) + *(char *)((int)param_3 + uVar5 + 1), uVar5 + 2 < uVar4))
      {
        *(char *)((int)puVar7 + 6) =
             *(char *)((int)puVar7 + 6) + *(char *)((int)param_3 + uVar5 + 2);
        return;
      }
    }
  }
  return;
}


