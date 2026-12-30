// FUN_0c9c4430 @ 0xc9c4430  (thumb)

/* WARNING: Instruction at (ram,0x0c9c4470) overlaps instruction at (ram,0x0c9c446e)
    */

undefined4 FUN_0c9c4430(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_r4;
  int iVar6;
  uint unaff_r5;
  uint *unaff_r7;
  uint uVar7;
  undefined4 in_cr11;
  uint in_stack_00000070;
  
  puVar4 = (undefined4 *)(unaff_r5 >> 0x12);
  *(undefined4 *)(param_2 + 0x44) = unaff_r4;
  uVar7 = unaff_r7[2];
  iVar6 = uVar7 + 2;
  if (iVar6 == 0xcb) {
    iVar6 = *unaff_r7 + unaff_r7[1] + -0x41;
    puVar4 = (undefined4 *)
             FUN_0c9c4d3c(0x2cdc3098,&UNK_0ca83f09,in_stack_00000070 & *unaff_r7,unaff_r7[1] + 0x29)
    ;
    if (puVar4 == (undefined4 *)0x0) goto LAB_0c9c4484;
  }
  else {
    coprocessor_storelong(1,in_cr11,unaff_r5);
  }
  *puVar4 = *(undefined4 *)(iVar6 + 0x10);
  puVar4[1] = (undefined4 *)(iVar6 + 0x10);
  *(undefined4 **)(*(int *)(iVar6 + 0x10) + 4) = puVar4;
  *(undefined4 **)(iVar6 + 0x10) = puVar4;
LAB_0c9c4484:
  uVar2 = uRam2013fff0;
  *(undefined4 *)(uVar7 + 4) = 0;
  *(undefined4 *)(uVar7 + 8) = 0;
  *(undefined4 *)(uVar7 + 0xc) = 0;
  uVar1 = *(undefined2 *)(iVar6 + 0x18);
  *(undefined1 *)(uVar7 + 0xe) = 1;
  uVar3 = FUN_0c9c4eb8(uVar1);
  *(undefined1 *)(uVar7 + 0xd) = uVar3;
  iVar5 = FUN_0c9c1510((float)uVar2,0);
  if (iVar5 == 0) {
    *(undefined1 *)(uVar7 + 0xe) = 0;
  }
  else {
    *(float *)(uVar7 + 8) = (float)uVar2;
  }
  FUN_0c9c30a4(iVar6,uVar7 + 4,0);
  return 0;
}


