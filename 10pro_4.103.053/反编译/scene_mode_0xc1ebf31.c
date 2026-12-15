// scene_mode @ 0xc1ebf31  (thumb)

/* WARNING: Possible PIC construction at 0x0c1ebff4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1ebff8) */
/* WARNING: Removing unreachable block (ram,0x0c1ebe4c) */
/* WARNING: Removing unreachable block (ram,0x0c1ebf02) */
/* WARNING: Removing unreachable block (ram,0x0c1ebe5e) */
/* WARNING: Removing unreachable block (ram,0x0c1ebe66) */
/* WARNING: Removing unreachable block (ram,0x0c1ebe88) */
/* WARNING: Removing unreachable block (ram,0x0c1ebeaa) */
/* WARNING: Removing unreachable block (ram,0x0c1ebe6a) */
/* WARNING: Removing unreachable block (ram,0x0c1ebb8a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int scene_mode(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  char cVar7;
  int *piVar8;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *puVar9;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  undefined4 unaff_r8;
  undefined4 *puVar11;
  undefined4 unaff_lr;
  undefined1 auStack_10e [134];
  char acStack_88 [88];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar11 = &uStack_30;
  puVar9 = &uStack_20;
  uStack_28 = func_0x0c347c5c();
  uVar10 = _DAT_0c1ec064;
  uVar6 = _DAT_0c1ec060;
  uStack_30 = _DAT_0c1ec064;
  uStack_2c = _DAT_0c1ec060;
  uStack_24 = param_2;
  func_0x0ca4ef40(6,0,_DAT_0c1ec054,_DAT_0c1ec050);
  iVar3 = func_0x0c1ea270(param_1);
  if (iVar3 == 0) {
    uStack_28 = func_0x0c347c5c(param_1);
    uStack_2c = uVar6;
    uStack_30 = uVar10;
    iVar3 = func_0x0ca4ef40(3,0,_DAT_0c1ec058,_DAT_0c1ec050);
LAB_0c1ebf8e:
    return iVar3;
  }
  switch(param_2) {
  case 0:
    unaff_r4 = func_0x0c1dd2d4(param_1,0,2);
    if (unaff_r4 == 0xffff) {
      uStack_30 = uVar10;
      uStack_2c = uVar6;
      iVar3 = func_0x0ca4ef40(3,0,uRam0c1ec05c,_DAT_0c1ec050);
      return iVar3;
    }
    iVar4 = func_0x0c1ea270(param_1);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x3b) = 0;
    }
    func_0x0c1ee930(1,unaff_r4,param_1,0x10);
    iVar4 = func_0x0c1ea590(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = func_0x0c1ea990(param_1);
    if (iVar4 != 2) {
      return iVar4;
    }
    cVar7 = '\n';
    uVar5 = 4;
    unaff_lr = 0xc1ebff9;
    unaff_r5 = param_1;
    goto code_r0x0c1ebb40;
  case 1:
    uVar5 = 5;
    break;
  case 2:
    func_0x0c1dd5c8(param_1,iVar3);
    piVar2 = piRam0c1ea634;
    piVar8 = (int *)*piRam0c1ea634;
    while( true ) {
      if (piVar8 == piVar2) {
        uStack_20 = func_0x0c347c5c(param_1);
        uStack_24 = uRam0c1ea624;
        uStack_28 = uRam0c1ea628;
        func_0x0ca4ef40(6,0,uRam0c1ea630,uRam0c1ea62c);
        return -1;
      }
      iVar3 = func_0x0c347bf4(piVar8[0xc],param_1);
      if (iVar3 == 0) break;
      piVar8 = (int *)*piVar8;
    }
    func_0x0c1e93c0(piVar8 + 4,5);
    return 0;
  case 3:
    uVar5 = 7;
    break;
  default:
    goto LAB_0c1ebf8e;
  }
  cVar7 = '\0';
  iVar3 = unaff_r6;
  puVar9 = unaff_r7;
  uVar10 = unaff_r8;
  puVar11 = (undefined4 *)register0x00000054;
code_r0x0c1ebb40:
  *(undefined4 *)((int)puVar11 + -4) = unaff_lr;
  *(undefined4 *)((int)puVar11 + -8) = uVar10;
  *(undefined4 **)((int)puVar11 + -0xc) = puVar9;
  *(int *)((int)puVar11 + -0x10) = iVar3;
  *(undefined4 **)((int)puVar11 + -0x14) = unaff_r5;
  *(int *)((int)puVar11 + -0x18) = unaff_r4;
  func_0x0c596e18((undefined1 *)((int)puVar11 + -0xe0),0,200);
  uVar6 = *param_1;
  *(undefined2 *)((int)puVar11 + -0xda) = 0x501;
  uVar1 = *(undefined2 *)(param_1 + 1);
  *(undefined1 *)((int)puVar11 + -0xde) = 1;
  *(undefined1 *)((int)puVar11 + -0xdd) = uVar5;
  *(undefined4 *)((int)puVar11 + -0xd7) = uVar6;
  *(undefined2 *)((int)puVar11 + -0xd3) = uVar1;
  *(undefined1 *)((int)puVar11 + -0xd8) = 1;
  if (cVar7 != '\0') {
    *(undefined1 *)((int)puVar11 + -0x58) = 1;
    *(char *)((int)puVar11 + -0x57) = cVar7;
  }
  *(undefined1 **)((int)puVar11 + -0x128) = (undefined1 *)((int)puVar11 + -0x120);
  *(undefined4 *)((int)puVar11 + -0x124) = 0x40;
  iVar3 = func_0x0c913260(9,0xb,(undefined1 *)((int)puVar11 + -0xe0),200);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = func_0x0c1dcc38(0xb,(undefined1 *)((int)puVar11 + -0x120),iVar3);
  return iVar3;
}


