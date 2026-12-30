// FUN_0c490bfc @ 0xc490bfc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c490bfc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puStack_38;
  int aiStack_34 [2];
  int iStack_2c;
  
  if (param_1 != 0) {
    FUN_0c490d00();
    iVar1 = FUN_0c490bc0(param_1);
    unaff_r4 = param_1;
    if (iVar1 != 0) goto LAB_0c490c12;
  }
  FUN_0c4914b0();
LAB_0c490c12:
  iVar1 = FUN_0c4914a0(*(undefined4 *)(unaff_r4 + -0x14));
  iStack_2c = unaff_r4;
  iVar2 = FUN_0c490bc0();
  if (iVar2 == 0) {
    uVar5 = 0;
    puVar6 = (undefined4 *)0x0;
    uVar8 = 0;
    uVar9 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar1 + 0x28);
    uVar8 = *(undefined4 *)(iVar1 + -0x18);
    uVar5 = *(undefined4 *)(iVar1 + -0x14);
    uVar9 = *(uint *)(iVar1 + 0x30);
    puVar6 = *(undefined4 **)(iVar1 + 0x34);
  }
  uVar7 = (uint)(iVar2 == 0);
  FUN_0c490d00(iVar1);
  if (uVar7 != 0) {
    FUN_0c4914c8();
  }
  FUN_0c4914c0(uVar8);
  FUN_0c490d00();
  if (uVar7 != 0) {
    FUN_0c4914b0();
  }
  puVar3 = (undefined4 *)FUN_0c490e3c();
  puVar3 = (undefined4 *)*puVar3;
  iVar1 = 0;
  if (*(char *)((int)puVar3 + 0x27) == '\x01') {
    puStack_38 = (undefined4 *)*puVar3;
  }
  else {
    puStack_38 = puVar3 + 0x1e;
  }
  for (; iVar1 < iVar11; iVar1 = iVar1 + 1) {
    piVar10 = (int *)*puVar6;
    if (piVar10 != (int *)0x0) {
      piVar10 = (int *)((int)piVar10 + (int)puVar6);
    }
    iVar2 = FUN_0c490a3c(puVar3 + 8,piVar10,0,&puStack_38);
    if (iVar2 != 0) {
      iVar2 = FUN_0c4915c4();
    }
    aiStack_34[0] = iVar2;
    uVar4 = (**(code **)(*piVar10 + 0x10))(piVar10,0x2c79fb08,aiStack_34,1);
    if (uVar4 != 0) {
      uVar7 = uVar4;
    }
    puVar6 = (undefined4 *)((int)puVar6 + (uVar9 & 0xfffffffc));
  }
  if (uVar7 != 0) {
    puVar6 = (undefined4 *)FUN_0c4909b8(4);
    *puVar6 = 0x2c79fb8c;
    FUN_0c49158c(puVar6,0x2c79fb08,&UNK_0c510e19);
  }
  FUN_0c4914a0(uVar5);
  FUN_0c490d7c();
  FUN_0c490d7c();
  FUN_0c490a30();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


