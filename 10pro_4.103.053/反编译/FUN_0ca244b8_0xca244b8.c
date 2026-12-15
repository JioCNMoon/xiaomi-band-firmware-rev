// FUN_0ca244b8 @ 0xca244b8  (thumb)

code * FUN_0ca244b8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  code *unaff_r4;
  undefined4 *puVar7;
  int unaff_r5;
  byte *pbVar8;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  byte *pbVar9;
  byte *pbVar10;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
LAB_0ca2456a:
    FUN_0ca3dfe4(0x2ccf9c68,0x598,0);
LAB_0ca24576:
    FUN_0ca3dfe4(0x2ccf9c68,0x59b,0);
LAB_0ca24582:
    FUN_0ca3dfe4(0x2ccf9c68,0x5a5,0);
    param_2 = unaff_r5;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    if ((iVar5 == 0) || (pbVar8 = *(byte **)(param_1 + 0x14), pbVar8 == (byte *)0x0))
    goto LAB_0ca24576;
    if (1 < *pbVar8) {
      FUN_0ca3dfe4(0x2ccf9c68,0x59e,0);
      return (code *)0xfffffff4;
    }
    iVar5 = *(int *)(iVar5 + (uint)*pbVar8 * 8);
    if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x14), iVar5 == 0)) {
      FUN_0ca3dfe4(0x2ccf9c68,0x5a1,0);
      goto LAB_0ca2456a;
    }
    unaff_r5 = param_2;
    if ((param_2 == 0) || (*(int *)(param_2 + 0x14) != 0)) goto LAB_0ca24582;
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x28);
    if (puVar2 == (undefined4 *)0x0) {
      return (code *)0xfffffff4;
    }
    puVar1 = puVar2;
    pbVar10 = pbVar8;
    do {
      pbVar9 = pbVar10;
      puVar7 = puVar1;
      uVar3 = *(undefined4 *)(pbVar9 + 4);
      uVar4 = *(undefined4 *)(pbVar9 + 8);
      uVar6 = *(undefined4 *)(pbVar9 + 0xc);
      pbVar10 = pbVar9 + 0x10;
      *puVar7 = *(undefined4 *)pbVar9;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar6;
      puVar1 = puVar7 + 4;
    } while (pbVar10 != pbVar8 + 0x20);
    uVar3 = *(undefined4 *)(pbVar9 + 0x14);
    puVar7[4] = *(undefined4 *)pbVar10;
    puVar7[5] = uVar3;
    puVar2[7] = 0;
    unaff_r4 = *(code **)(iVar5 + 0x30);
    if ((unaff_r4 == (code *)0x0) ||
       (unaff_r4 = (code *)(*unaff_r4)(pbVar8 + 8,puVar2 + 2), unaff_r8 = puVar2,
       unaff_r10 = (undefined4 *)0x0, -1 < (int)unaff_r4)) goto LAB_0ca24554;
  }
  puVar2 = unaff_r10;
  FUN_0ca57f88(unaff_r8);
LAB_0ca24554:
  *(undefined4 **)(param_2 + 0x14) = puVar2;
  return unaff_r4;
}


