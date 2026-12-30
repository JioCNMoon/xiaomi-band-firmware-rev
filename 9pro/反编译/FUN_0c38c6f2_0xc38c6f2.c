// FUN_0c38c6f2 @ 0xc38c6f2  (thumb)

void FUN_0c38c6f2(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *(undefined4 *)(param_1 + 0x70) = *param_2;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  *(undefined4 *)(param_1 + 0x78) = uVar4;
  *(undefined4 *)(param_1 + 0x7c) = uVar5;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *(undefined4 *)(param_1 + 0x80) = *param_3;
  *(undefined4 *)(param_1 + 0x84) = uVar3;
  *(undefined4 *)(param_1 + 0x88) = uVar4;
  *(undefined4 *)(param_1 + 0x8c) = uVar5;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  *(undefined4 *)(param_1 + 0x90) = *param_4;
  *(undefined4 *)(param_1 + 0x94) = uVar3;
  *(undefined4 *)(param_1 + 0x98) = uVar4;
  *(undefined4 *)(param_1 + 0x9c) = uVar5;
  iVar2 = FUN_0c418618(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 != *(int *)(param_1 + 0x80)) {
    FUN_0c1c2faa(*(undefined4 *)(param_1 + 0x14),(int)(short)*(int *)(param_1 + 0x80),0);
  }
  sVar1 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x12);
  if ((int)sVar1 != *(int *)(param_1 + 0x90)) {
    FUN_0c1c2f0a(*(undefined4 *)(param_1 + 0x14),(int)(short)*(int *)(param_1 + 0x90),0);
  }
  iVar2 = FUN_0c418608(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 != *(int *)(param_1 + 0x98)) {
    FUN_0c1c2eea(*(undefined4 *)(param_1 + 0x14),(int)(short)*(int *)(param_1 + 0x98),0);
  }
  sVar1 = FUN_0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x13);
  if ((int)sVar1 != *(int *)(param_1 + 0x94)) {
    FUN_0c1c2f1a(*(undefined4 *)(param_1 + 0x14),(int)(short)*(int *)(param_1 + 0x94),0);
  }
  iVar2 = FUN_0c4185f8(*(undefined4 *)(param_1 + 0x14));
  if (iVar2 != *(int *)(param_1 + 0x9c)) {
    FUN_0c1c2efa(*(undefined4 *)(param_1 + 0x14),(int)(short)*(int *)(param_1 + 0x9c),0);
  }
  return;
}


