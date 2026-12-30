// FUN_0c6f9eb8 @ 0xc6f9eb8  (thumb)

void FUN_0c6f9eb8(int param_1,int param_2,uint param_3,int param_4,undefined4 *param_5,code *param_6
                 )

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  
  uVar6 = param_3;
  puVar8 = param_5;
  iVar10 = param_1;
  iVar2 = param_2;
  uVar11 = param_3;
  while( true ) {
    puVar7 = (undefined4 *)((param_2 + param_3) - uVar6);
    if (uVar6 < 0x10) break;
    iVar2 = 0;
    do {
      uVar4 = *(uint *)(((param_1 + param_3) - uVar6) + iVar2 * 4) ^ puVar8[iVar2];
      puVar7[iVar2] = uVar4;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 4);
    (*param_6)(puVar7,puVar7,param_4,uVar4,iVar10,param_4,uVar11);
    uVar6 = uVar6 - 0x10;
    puVar8 = puVar7;
    iVar2 = param_4;
  }
  puVar7 = (undefined4 *)(param_2 + (param_3 & 0xfffffff0));
  iVar5 = (param_3 >> 4) * -0x10 + param_3;
  if (iVar5 != 0) {
    iVar3 = 0;
    do {
      *(byte *)((int)puVar7 + iVar3) =
           *(byte *)(param_1 + (param_3 & 0xfffffff0) + iVar3) ^ *(byte *)((int)puVar8 + iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar5);
    do {
      uVar1 = *(undefined1 *)((int)puVar8 + iVar5);
      *(undefined1 *)((int)puVar7 + iVar5) = uVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x10);
    (*param_6)(puVar7,puVar7,param_4,uVar1,iVar10,iVar2,uVar11);
    puVar8 = puVar7;
  }
  puVar7 = puVar8;
  do {
    puVar9 = puVar7 + 1;
    *param_5 = *puVar7;
    param_5 = param_5 + 1;
    puVar7 = puVar9;
  } while (puVar9 != puVar8 + 4);
  return;
}


