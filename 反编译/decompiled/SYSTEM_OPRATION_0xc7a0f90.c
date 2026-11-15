/* SYSTEM_OPRATION @ 0xc7a0f90 */

/* WARNING: Possible PIC construction at 0x0c7fec3c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7fec40) */

undefined8 SYSTEM_OPRATION(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar5;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int iVar6;
  undefined8 *puVar7;
  undefined4 in_lr;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar7 = (undefined8 *)register0x00000054;
  do {
    iVar4 = param_2;
    *(undefined4 *)((int)puVar7 + -4) = in_lr;
    *(undefined4 *)(puVar7 + -1) = unaff_r11;
    *(undefined4 *)((int)puVar7 + -0xc) = unaff_r10;
    *(undefined4 *)(puVar7 + -2) = unaff_r9;
    *(undefined4 *)((int)puVar7 + -0x14) = unaff_r8;
    *(undefined8 **)(puVar7 + -3) = unaff_r7;
    *(undefined4 *)((int)puVar7 + -0x1c) = unaff_r6;
    *(undefined4 *)(puVar7 + -4) = unaff_r5;
    *(int *)((int)puVar7 + -0x24) = unaff_r4;
    unaff_r7 = puVar7 + -6;
    unaff_r6 = *(undefined4 *)puVar7;
    unaff_r5 = *(undefined4 *)((int)puVar7 + 4);
    uVar1 = *puVar7;
    if ((iVar4 == 0) || (iVar2 = *(int *)(iVar4 + 0x10), iVar2 == 0)) {
      func_0x0c8547b0(3,uRam0c7fec6c,uRam0c7fec68,0xaa);
      return 0x300000000;
    }
    if (*(int *)(iVar4 + 0xc) == 0) {
      return uVar1;
    }
    iVar6 = *(int *)(*(int *)(iVar4 + 0xc) + 0x10);
    if (iVar6 == 0) {
      return uVar1;
    }
    if (iVar2 == 6) {
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 == 0) {
        return uVar1;
      }
      *(int *)(puVar7 + -8) = iVar6;
      *(int *)((int)puVar7 + -0x3c) = iVar4;
      func_0x0c7d7410(param_1,6,unaff_r6,unaff_r5);
      return uVar1;
    }
    switch(iVar2) {
    case 2:
      uVar3 = *(undefined4 *)(iVar4 + 0x18);
      *(int *)(puVar7 + -8) = iVar6;
      *(undefined4 *)((int)puVar7 + -0x3c) = uVar3;
      func_0x0c7d735c(param_1,iVar2,unaff_r6,unaff_r5);
      return uVar1;
    case 3:
      iVar4 = *(int *)(iVar4 + 0x18);
      if (iVar4 != 0) {
        iVar4 = 1;
      }
      *(int *)(puVar7 + -8) = iVar6;
      *(int *)((int)puVar7 + -0x3c) = iVar4;
      func_0x0c7d7380(param_1,iVar4,unaff_r6,unaff_r5);
      return uVar1;
    case 4:
      *(undefined4 *)((int)puVar7 + -0x2c) = param_4;
      iVar2 = func_0x0c7d641c(param_1,iVar2,param_3);
      if (iVar2 == 0) {
        return uVar1;
      }
      uVar3 = *(undefined4 *)(iVar4 + 0x18);
      *(undefined4 *)(puVar7 + -8) = uVar3;
      uVar9 = func_0x0c7d76f0(param_1,uVar3,param_3,*(undefined4 *)((int)puVar7 + -0x2c));
      iVar4 = *(int *)(iVar4 + 0xc);
      puVar7[-7] = uVar9;
      uVar3 = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(puVar7 + -8) = uVar3;
      func_0x0c7d6f54(param_1,uVar3,unaff_r6,unaff_r5);
      return uVar1;
    case 5:
      uVar9 = *(undefined8 *)(iVar4 + 0x18);
      *(int *)(puVar7 + -8) = iVar6;
      func_0x0c7d73a0((int)uVar9,param_1,iVar2,unaff_r6,unaff_r5);
      return uVar1;
    case 7:
      iVar2 = *(int *)(iVar4 + 0x18);
      if (iVar2 == 0) {
        return uVar1;
      }
      if (*(int *)(iVar2 + 0xc) == 0) {
        return uVar1;
      }
      if (*(int *)(iVar2 + 0x10) == 0) {
        return uVar1;
      }
      uVar9 = func_0x0c7d6b70(param_1);
      iVar2 = *(int *)(iVar4 + 0x18);
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar5 = 0;
        do {
          uVar8 = func_0x0c7d6b7c(param_1,*(undefined4 *)(*(int *)(iVar2 + 0x10) + uVar5 * 4));
          puVar7[-7] = uVar8;
          *(uint *)(puVar7 + -8) = uVar5;
          func_0x0c7d770c(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar9,
                          (int)((ulonglong)uVar9 >> 0x20));
          iVar2 = *(int *)(iVar4 + 0x18);
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(iVar2 + 0xc));
      }
      iVar4 = *(int *)(iVar4 + 0xc);
      puVar7[-7] = uVar9;
code_r0x0c7fec58:
      uVar3 = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(puVar7 + -8) = uVar3;
      func_0x0c7d6f54(param_1,uVar3,unaff_r6,unaff_r5);
      return uVar1;
    }
    *(undefined4 *)((int)puVar7 + -0x2c) = param_4;
    if (iVar2 != 8) {
      return uVar1;
    }
    if (*(int *)(iVar4 + 0x18) == 0) {
      return uVar1;
    }
    if (*(int *)(*(int *)(iVar4 + 0x18) + 0x10) == 0) {
      return uVar1;
    }
    uVar9 = func_0x0c7d6b2c(param_1);
    if (*(int *)(*(int *)(iVar4 + 0x18) + 0xc) == 0) {
      iVar4 = *(int *)(iVar4 + 0xc);
      puVar7[-7] = uVar9;
      goto code_r0x0c7fec58;
    }
    unaff_r10 = 0;
    param_4 = *(undefined4 *)((int)puVar7 + -0x2c);
    param_2 = **(int **)(*(int *)(iVar4 + 0x18) + 0x10);
    puVar7[-8] = uVar9;
    *(undefined4 *)((int)puVar7 + -0x2c) = param_4;
    in_lr = 0xc7fec41;
    unaff_r4 = iVar4;
    unaff_r8 = param_1;
    unaff_r9 = param_3;
    puVar7 = puVar7 + -8;
  } while( true );
}

