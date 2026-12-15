// FUN_0c1b31c0 @ 0xc1b31c0  (thumb)

void FUN_0c1b31c0(int param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  
  iVar7 = *(int *)(param_1 + 0xc) - *param_3;
  param_3[6] = ~param_2 + (iVar7 >> 4);
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  iVar2 = *(byte *)(param_4 + 8) + 1;
  if (*(int *)(param_1 + 0x1c) - (int)puVar6 >> 4 <= iVar2) {
    FUN_0c1a66a8(param_1,iVar2,1);
    if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) < 1) {
      puVar6 = *(undefined4 **)(param_1 + 0xc);
    }
    else {
      FUN_0c1aa764(param_1);
      puVar6 = *(undefined4 **)(param_1 + 0xc);
    }
  }
  *(undefined4 **)(param_1 + 0xc) = puVar6 + 4;
  puVar4 = (undefined4 *)*param_3;
  uVar3 = puVar4[1];
  *puVar6 = *puVar4;
  puVar6[1] = uVar3;
  *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar4 + 2);
  if (0 < (int)param_2) {
    iVar2 = 1;
    do {
      puVar5 = *(undefined8 **)(param_1 + 0xc);
      *(undefined8 **)(param_1 + 0xc) = puVar5 + 2;
      puVar8 = (undefined8 *)(*param_3 + iVar2 * 0x10);
      *puVar5 = *puVar8;
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(puVar8 + 1);
      iVar1 = iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*param_3 + iVar1 + 8) = 0;
    } while (iVar2 != param_2 + 1);
  }
  *param_3 = *param_3 + iVar7;
  param_3[1] = param_3[1] + iVar7;
  return;
}


