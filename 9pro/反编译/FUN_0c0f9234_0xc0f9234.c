// FUN_0c0f9234 @ 0xc0f9234  (thumb)

void FUN_0c0f9234(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  uVar5 = *param_1;
  iVar3 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar3 + -1;
  puVar2 = param_1;
  if (iVar3 == 0) goto LAB_0c0f928c;
  pbVar4 = *(byte **)(param_1[0xe] + 4);
  *(byte **)(param_1[0xe] + 4) = pbVar4 + 1;
  uVar1 = (uint)*pbVar4;
  while( true ) {
    *param_1 = uVar1;
    if (((uVar1 == 10) || (uVar1 == 0xd)) && (uVar1 != uVar5)) {
      iVar3 = *(int *)param_1[0xe];
      *(int *)param_1[0xe] = iVar3 + -1;
      if (iVar3 == 0) {
        uVar1 = FUN_0c10aa68(param_1[0xe]);
      }
      else {
        pbVar4 = *(byte **)(param_1[0xe] + 4);
        *(byte **)(param_1[0xe] + 4) = pbVar4 + 1;
        uVar1 = (uint)*pbVar4;
      }
      *param_1 = uVar1;
    }
    uVar1 = param_1[1];
    param_1[1] = uVar1 + 1;
    if (uVar1 + 1 != 0x7fffffff) break;
    puVar2 = (uint *)FUN_0c0f9154(param_1,0x2c64a992,0);
LAB_0c0f928c:
    uVar1 = FUN_0c10aa68(puVar2[0xe]);
  }
  return;
}


