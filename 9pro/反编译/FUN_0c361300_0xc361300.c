// FUN_0c361300 @ 0xc361300  (thumb)

void FUN_0c361300(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  undefined4 uVar5;
  code *pcVar6;
  int *piVar7;
  int unaff_r6;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 auStack_20 [3];
  undefined4 uStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  FUN_0c35e5e0(param_1,0x2c70d02c,0x2c70cebc);
  uVar11 = 0xc36130d;
  FUN_0c064b80();
  iVar8 = *(int *)(*(ushort *)(*(int *)(*(int *)(unaff_r6 + 0x18) + 4) + 0x36) + 0x18);
  puVar4 = *(undefined4 **)(iVar8 + 4);
  iVar9 = *(int *)(*(int *)(iVar8 + 0x24) + 0xc);
  iVar8 = *(int *)(iVar9 + 8);
  piVar10 = *(int **)(*(int *)(iVar9 + 0xc) + 0x10);
  piVar1 = (int *)*piVar10;
  pcVar6 = (code *)piVar10[1];
  piVar7 = (int *)piVar10[2];
  if (piVar7 == (int *)0x70) {
FUN_0c361350:
    puVar4 = auStack_20;
    register0x00000054 = (BADSPACEBASE *)auStack_20;
    auStack_20[0] = 0x2c70d064;
    piStack_10 = piVar7;
    iStack_c = iVar8;
    iStack_8 = piVar10[4];
    uStack_4 = uVar11;
    FUN_0c35e5e0(3,0x2c70d07c,0x2c70d064,0xa9);
    if (piVar1[0x3e] == 0) {
      return;
    }
    piVar2 = *(int **)(piVar1[0x3e] + 0x2ec);
    if (piVar2 == (int *)0x0) {
      return;
    }
    uVar5 = 0x2c70d064;
    if ((char)piVar2[0x6f] != '\0') {
      pcVar6 = *(code **)(*piVar2 + 0x34);
      uVar3 = extraout_r1;
LAB_0c36137e:
      uVar11 = (*pcVar6)(piVar2,uVar3);
      *(undefined4 *)((int)register0x00000054 + 4) = uVar11;
      *(undefined4 *)register0x00000054 = 0x2c70d064;
      FUN_0c35e5e0(2,0x2c70d0ac,0x2c70d064,0xb1);
      return;
    }
    *(undefined1 *)(piVar2 + 0x6f) = 1;
    iVar8 = iRam200d280c;
    if (iRam200d280c != 0) goto LAB_0c3613c4;
    piVar2 = (int *)0x3;
    uStack_14 = 0x2c70ada5;
    pcVar6 = (code *)0x2c5e8ede;
    piVar7 = piVar1;
  }
  else {
    uVar3 = *puVar4;
    uVar5 = puVar4[1];
    piVar7 = (int *)puVar4[2];
    iVar8 = puVar4[3];
    piVar2 = piVar1;
    if (piVar7 == (int *)0x70) goto LAB_0c36137e;
    puVar4 = (undefined4 *)register0x00000054;
    if (piVar7 != (int *)0x70) goto FUN_0c361350;
  }
  piVar1 = piVar7;
  puVar4[2] = pcVar6;
  puVar4[1] = 0x2c70d0d7;
  *puVar4 = 0x2c70d10d;
  FUN_0c35e5e0(piVar2,0x2c6aaf8d,uVar5,0xb8);
  piVar2 = (int *)FUN_0c064b8a(0x2c70cf71,0xb8,iVar8);
LAB_0c3613c4:
  *(undefined4 *)(piVar1[6] + 0x18) = 0xffffffff;
  FUN_0c372554(iVar8,5,piVar2);
  return;
}


