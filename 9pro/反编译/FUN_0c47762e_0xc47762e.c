// FUN_0c47762e @ 0xc47762e  (thumb)

void FUN_0c47762e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_1 + 0x20);
  sVar1 = *(short *)(param_1 + 0x24);
  iVar3 = gym_data();
  if (iVar3 == 0) {
    uVar2 = *(undefined2 *)(param_1 + 0x10);
    puVar4 = (undefined1 *)**(int **)(iVar6 + 4);
    puVar4[1] = (char)uVar2;
    *puVar4 = (char)((ushort)uVar2 >> 8);
    *(undefined2 *)(iVar6 + 8) = *(undefined2 *)(param_1 + 0x10);
  }
  else {
    iVar7 = **(int **)(iVar6 + 4);
    iVar5 = *(ushort *)(iVar3 + 0x24) + 0x10;
    uVar2 = *(undefined2 *)(param_1 + 0x10);
    *(char *)(iVar7 + iVar5 + 1) = (char)uVar2;
    *(char *)(iVar7 + iVar5) = (char)((ushort)uVar2 >> 8);
    *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(param_1 + 0x10);
  }
  *(int *)(param_1 + 8) = param_5;
  *(int *)(param_1 + 0xc) = param_6;
  *(short *)(param_1 + 0x24) = (short)param_2;
  iVar5 = *(int *)(param_1 + 4);
  iVar3 = **(int **)(*(int *)(param_1 + 0x20) + 4) + param_2 + 0x1a;
  FUN_0c08a8f8(**(int **)(iVar6 + 4) + (uint)(ushort)(sVar1 + 0x1a),iVar3,iVar5);
  if ((int)(uint)(param_5 == 0) <= param_6) {
    FUN_0c08a8f8(param_3,iVar3 + iVar5,param_5);
  }
  FUN_0c4775dc(param_1);
  return;
}


