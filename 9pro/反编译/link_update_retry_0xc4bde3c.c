// link_update_retry @ 0xc4bde3c  (thumb)

undefined4 link_update_retry(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined2 *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int iVar6;
  undefined2 *unaff_r7;
  int iVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 uStack00000004;
  undefined2 uStack00000028;
  undefined4 in_stack_0000002c;
  
  puVar8 = param_3 + 4;
  do {
    uVar1 = *param_3;
    uVar3 = param_3[1];
    param_3 = param_3 + 2;
    *unaff_r6 = uVar1;
    unaff_r6[1] = uVar3;
    unaff_r6 = unaff_r6 + 2;
  } while (param_3 != puVar8);
  if (param_4 == 1) {
    iVar6 = 0x17;
    uVar1 = 8;
    uVar3 = 6;
    uStack00000004 = 0x31;
    puVar8 = (undefined4 *)(unaff_r4 + 6);
    puVar9 = unaff_r4 + 10;
  }
  else {
    iVar6 = 0x27;
    uVar1 = 0x18;
    uVar3 = 0x10;
    uStack00000004 = 0x30;
    puVar8 = (undefined4 *)(unaff_r4 + 0xe);
    puVar9 = unaff_r4 + 0x12;
  }
  func_0x0c4349c0();
  *unaff_r4 = *unaff_r7;
  iVar7 = 0x10;
  *(undefined1 *)(unaff_r4 + 1) = *(undefined1 *)(unaff_r7 + 1);
  *(char *)((int)unaff_r4 + 3) = (char)uStack00000004;
  func_0x0c4349c0(&stack0x00000008,0,0x10);
  pbVar2 = (byte *)0x200aedc0;
  pbVar4 = &stack0x00000008;
  pbVar5 = &stack0x00000018;
  do {
    iVar7 = iVar7 + -1;
    *pbVar4 = *pbVar2 ^ *pbVar5;
    pbVar2 = pbVar2 + 1;
    pbVar4 = pbVar4 + 1;
    pbVar5 = pbVar5 + 1;
  } while (iVar7 != 0);
  FUN_0c4bdc98(&stack0x00000008,uVar3,&stack0x00000028);
  func_0x0c4349f0(unaff_r4 + 2,&stack0x00000028,uVar1);
  uVar1 = FUN_0c4bdad8();
  func_0x0c068300(&stack0x00000028,0x2c63f367,uVar1);
  *puVar8 = _uStack00000028;
  puVar8[1] = in_stack_0000002c;
  func_0x0c068300(&stack0x00000028,0x2c6954a7,iVar6 + -3,&stack0x00000030);
  *puVar9 = uStack00000028;
  if (unaff_r5 != (int *)0x0) {
    *unaff_r5 = iVar6;
  }
  return 1;
}


