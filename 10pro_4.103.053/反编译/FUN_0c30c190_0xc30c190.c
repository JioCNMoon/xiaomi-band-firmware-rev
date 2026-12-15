// FUN_0c30c190 @ 0xc30c190  (thumb)

undefined4 FUN_0c30c190(int *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = (undefined4 *)param_1[6];
  pbVar3 = (byte *)*puVar7;
  iVar6 = puVar7[1];
LAB_0c30c1a0:
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar7[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    pbVar3 = (byte *)*puVar7;
    iVar6 = puVar7[1];
  }
  do {
    bVar1 = *pbVar3;
    while( true ) {
      iVar6 = iVar6 + -1;
      pbVar3 = pbVar3 + 1;
      pbVar5 = pbVar3;
      if (bVar1 == 0xff) goto LAB_0c30c1e2;
      *(int *)(param_1[0x6e] + 0x18) = *(int *)(param_1[0x6e] + 0x18) + 1;
      *puVar7 = pbVar3;
      puVar7[1] = iVar6;
      if (iVar6 != 0) break;
      iVar6 = (*(code *)puVar7[3])(param_1);
      if (iVar6 == 0) {
        return 0;
      }
      pbVar3 = (byte *)*puVar7;
      iVar6 = puVar7[1];
      bVar1 = *pbVar3;
    }
  } while( true );
LAB_0c30c1e2:
  do {
    if (iVar6 == 0) {
      iVar6 = (*(code *)puVar7[3])(param_1);
      if (iVar6 == 0) {
        return 0;
      }
      pbVar5 = (byte *)*puVar7;
      iVar6 = puVar7[1];
    }
    pbVar3 = pbVar5 + 1;
    uVar4 = (uint)*pbVar5;
    iVar6 = iVar6 + -1;
    pbVar5 = pbVar3;
  } while (uVar4 == 0xff);
  iVar2 = *(int *)(param_1[0x6e] + 0x18);
  if (uVar4 != 0) {
    if (iVar2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x74;
      *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x6e] + 0x18);
      *(uint *)(*param_1 + 0x1c) = uVar4;
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      *(undefined4 *)(param_1[0x6e] + 0x18) = 0;
    }
    param_1[0x68] = uVar4;
    *puVar7 = pbVar3;
    puVar7[1] = iVar6;
    return 1;
  }
  *(int *)(param_1[0x6e] + 0x18) = iVar2 + 2;
  *puVar7 = pbVar3;
  puVar7[1] = iVar6;
  goto LAB_0c30c1a0;
}


