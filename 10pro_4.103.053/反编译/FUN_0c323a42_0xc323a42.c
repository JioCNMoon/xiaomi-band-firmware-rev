// FUN_0c323a42 @ 0xc323a42  (thumb)

void FUN_0c323a42(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  uVar8 = *(uint *)(param_1 + 4);
  uVar1 = *(byte *)(param_1 + 0xb) + 7;
  puVar4 = (uint *)((int)param_3 + (uVar1 >> 3));
  if (uVar1 >> 3 < uVar8) {
    iVar7 = (int)uVar1 >> 3;
    iVar9 = uVar8 - iVar7;
    if ((iVar9 - 1U < 5) || (iVar7 - 1U < 3)) {
      pcVar3 = (char *)((int)param_3 + -1);
      puVar5 = puVar4;
      do {
        pcVar3 = pcVar3 + 1;
        puVar6 = (uint *)((int)puVar5 + 1);
        *(char *)puVar5 = (char)*puVar5 + *pcVar3;
        puVar5 = puVar6;
      } while (puVar6 != (uint *)(iVar9 + (int)puVar4));
    }
    else {
      uVar10 = 0;
      uVar1 = (iVar9 - 4U >> 2) + 1;
      puVar5 = puVar4;
      do {
        uVar10 = uVar10 + 1;
        *puVar5 = (*param_3 ^ *puVar5) & 0x80808080 ^
                  (*param_3 & 0x7f7f7f7f) + (*puVar5 & 0x7f7f7f7f);
        param_3 = param_3 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar10 < uVar1);
      iVar2 = iVar7 + uVar1 * 4;
      if (((iVar9 != uVar1 * 4) &&
          (*(char *)(puVar4 + uVar1) =
                *(char *)((int)puVar4 + (uVar1 * 4 - iVar7)) + (char)puVar4[uVar1],
          iVar2 + 1U < uVar8)) &&
         (*(char *)((int)puVar4 + uVar1 * 4 + 1) =
               *(char *)((int)puVar4 + (1 - iVar7) + uVar1 * 4) +
               *(char *)((int)puVar4 + uVar1 * 4 + 1), iVar2 + 2U < uVar8)) {
        *(char *)((int)puVar4 + uVar1 * 4 + 2) =
             *(char *)((int)puVar4 + (2 - iVar7) + uVar1 * 4) +
             *(char *)((int)puVar4 + uVar1 * 4 + 2);
        return;
      }
    }
  }
  return;
}


