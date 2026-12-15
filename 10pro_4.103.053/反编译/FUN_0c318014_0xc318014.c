// FUN_0c318014 @ 0xc318014  (thumb)

void FUN_0c318014(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 unaff_r4;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x2c);
  param_1[0x73] = (int)puVar2;
  *puVar2 = 0xc317c35;
  puVar2[3] = 0xc317c21;
  puVar2[8] = 0;
  puVar2[10] = 0;
  if (param_1[0x1e] != 3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2f;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = (**(code **)param_1[1])(param_1,1,0x80);
  iVar9 = 0;
  puVar2[6] = iVar3;
  while( true ) {
    uVar4 = (**(code **)(param_1[1] + 4))(param_1,1,0x1000);
    *(undefined4 *)(iVar3 + iVar9) = uVar4;
    iVar9 = iVar9 + 4;
    if (iVar9 == 0x80) break;
    iVar3 = puVar2[6];
  }
  puVar2[7] = 1;
  if (param_1[0x1b] == 0) {
    puVar2[4] = 0;
    cVar1 = (char)param_1[0x16];
    goto joined_r0x0c3180d0;
  }
  iVar3 = param_1[0x18];
  if (iVar3 < 8) {
    uVar4 = 0x38;
    uVar6 = 8;
LAB_0c31809a:
    *(undefined4 *)(*param_1 + 0x14) = uVar4;
    *(undefined4 *)(*param_1 + 0x18) = uVar6;
    (**(code **)*param_1)(param_1);
  }
  else if (0x100 < iVar3) {
    uVar4 = 0x39;
    uVar6 = 0x100;
    goto LAB_0c31809a;
  }
  uVar4 = (**(code **)(param_1[1] + 8))(param_1,1,iVar3,3);
  puVar2[4] = uVar4;
  puVar2[5] = iVar3;
  cVar1 = (char)param_1[0x16];
joined_r0x0c3180d0:
  if (cVar1 == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x16) = 2;
  uVar4 = (**(code **)(param_1[1] + 4))(param_1,1,param_1[0x1c] * 6 + 0xc);
  puVar2[8] = uVar4;
  iVar9 = param_1[0x73];
  iVar3 = (**(code **)param_1[1])
                    (param_1,1,0x7fc,*(code **)param_1[1],uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                     unaff_r8);
  *(int *)(iVar9 + 0x28) = iVar3 + 0x3fc;
  *(undefined4 *)(iVar3 + 0x3f4) = 0xfffffffe;
  *(undefined4 *)(iVar3 + 0x408) = 3;
  *(undefined4 *)(iVar3 + 0x3f0) = 0xfffffffd;
  *(undefined4 *)(iVar3 + 0x40c) = 4;
  *(undefined4 *)(iVar3 + 0x3ec) = 0xfffffffc;
  *(undefined4 *)(iVar3 + 0x410) = 5;
  *(undefined4 *)(iVar3 + 1000) = 0xfffffffb;
  *(undefined4 *)(iVar3 + 0x414) = 6;
  *(undefined4 *)(iVar3 + 0x3e4) = 0xfffffffa;
  *(undefined4 *)(iVar3 + 0x418) = 7;
  *(undefined4 *)(iVar3 + 0x3e0) = 0xfffffff9;
  *(undefined4 *)(iVar3 + 0x41c) = 8;
  *(undefined4 *)(iVar3 + 0x3dc) = 0xfffffff8;
  *(undefined4 *)(iVar3 + 0x420) = 9;
  *(undefined4 *)(iVar3 + 0x3d8) = 0xfffffff7;
  *(undefined4 *)(iVar3 + 0x424) = 10;
  *(undefined4 *)(iVar3 + 0x3d0) = 0xfffffff5;
  *(undefined4 *)(iVar3 + 0x42c) = 0xc;
  *(undefined4 *)(iVar3 + 0x3c8) = 0xfffffff3;
  *(undefined4 *)(iVar3 + 0x3cc) = 0xfffffff4;
  *(undefined4 *)(iVar3 + 0x3d4) = 0xfffffff6;
  *(undefined4 *)(iVar3 + 0x428) = 0xb;
  *(undefined4 *)(iVar3 + 0x438) = 0xf;
  *(undefined4 *)(iVar3 + 0x434) = 0xe;
  iVar9 = 0x10;
  uVar7 = 0xffffffee;
  *(undefined4 *)(iVar3 + 0x430) = 0xd;
  *(undefined4 *)(iVar3 + 0x3c4) = 0xfffffff2;
  *(undefined4 *)(iVar3 + 0x3fc) = 0;
  *(undefined4 *)(iVar3 + 0x400) = 1;
  *(undefined4 *)(iVar3 + 0x3f8) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x404) = 2;
  piVar8 = (int *)(iVar3 + 0x438);
  piVar5 = (int *)(iVar3 + 0x3c0);
  *(undefined4 *)(iVar3 + 0x3c0) = 0xfffffff1;
  do {
    uVar10 = uVar7 & 1;
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 1;
    *piVar8 = iVar9;
    piVar5 = piVar5 + -1;
    *piVar5 = -iVar9;
    iVar9 = iVar9 + uVar10;
  } while (uVar7 != 0xffffffce);
  piVar5 = (int *)(iVar3 + 0x4bc);
  do {
    *piVar5 = iVar9;
    piVar5[1] = iVar9;
    piVar8 = (int *)((iVar3 * 2 + 0x7f4) - (int)piVar5);
    piVar5 = piVar5 + 2;
    *piVar8 = -iVar9;
    piVar8[1] = -iVar9;
  } while ((int *)(iVar3 + 0x7fc) != piVar5);
  return;
}


