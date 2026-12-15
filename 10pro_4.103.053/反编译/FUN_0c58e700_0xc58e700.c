// FUN_0c58e700 @ 0xc58e700  (thumb)

int * FUN_0c58e700(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(*(int *)(param_2 + 0x18c) + 8) == '\0') {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  uVar1 = FUN_0c561704(*(undefined4 *)(param_2 + 0x6e4));
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[3] = uVar1;
    *puVar2 = 0x2ce0a7f0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0x28);
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[5] = 0x2cdbc274;
  puVar3[6] = 0;
  *(undefined1 *)(puVar3 + 9) = 0;
  uVar1 = puVar2[1];
  uVar4 = puVar2[2];
  uVar5 = puVar2[3];
  *puVar3 = *puVar2;
  puVar3[1] = uVar1;
  puVar3[2] = uVar4;
  puVar3[3] = uVar5;
  puVar3[4] = puVar2[4];
  FUN_0c9c1eac(puVar2,0x14);
  *param_1 = (int)puVar3;
  param_1[1] = (int)(puVar3 + 10);
  param_1[2] = (int)(puVar3 + 10);
  return param_1;
}


