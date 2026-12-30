// FUN_0c068280 @ 0xc068280  (thumb)

void FUN_0c068280(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_120 [8];
  undefined4 auStack_118 [63];
  
  iVar1 = FUN_0c067600(0,auStack_120,0x10,param_2,param_3);
  puVar5 = auStack_120;
  for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
    puVar3 = param_3;
    switch(*puVar5) {
    case 1:
    case 2:
    case 5:
      puVar3 = param_3 + 1;
      *(undefined4 *)(puVar5 + 8) = *param_3;
      break;
    case 3:
      puVar4 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      puVar3 = puVar4 + 2;
      uVar6 = puVar4[1];
      *(undefined4 *)(puVar5 + 8) = *puVar4;
      *(undefined4 *)(puVar5 + 0xc) = uVar6;
      break;
    case 4:
      puVar4 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
      puVar3 = puVar4 + 2;
      uVar6 = puVar4[1];
      *(undefined4 *)(puVar5 + 8) = *puVar4;
      *(undefined4 *)(puVar5 + 0xc) = uVar6;
    }
    puVar5 = puVar5 + 0x10;
    param_3 = puVar3;
  }
  FUN_0c067600(param_1,auStack_120,iVar1,param_2,param_3);
  return;
}


