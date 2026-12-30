// FUN_0c61e946 @ 0xc61e946  (thumb)

void FUN_0c61e946(int param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4,int param_5
                 )

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 *in_r12;
  
  puVar2 = *(undefined8 **)(param_1 + 0xc);
  iVar6 = *(int *)(param_1 + 0x20);
  *puVar2 = *in_r12;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(in_r12 + 1);
  puVar2[2] = *param_3;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_3 + 1);
  puVar2[4] = *param_4;
  *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_4 + 1);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x30;
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22);
  if ((uVar1 & 6) == 0) {
    FUN_0c612d2c();
  }
  else {
    FUN_0c613014(param_1,puVar2,1,uVar1 & 6,param_4);
  }
  iVar4 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar4 + -0x10;
  puVar5 = (undefined4 *)(*(int *)(param_1 + 0x20) + (param_5 - iVar6));
  uVar3 = *(undefined4 *)(iVar4 + -0xc);
  *puVar5 = *(undefined4 *)(iVar4 + -0x10);
  puVar5[1] = uVar3;
  *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar4 + -8);
  return;
}


