// _pbargs_to_args @ 0xc59d889  (thumb)

/* WARNING: Possible PIC construction at 0x0c59d848: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59d872: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59d538: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59d4b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59d8f0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59da84: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c59da3c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c59da88) */
/* WARNING: Removing unreachable block (ram,0x0c59d8f4) */
/* WARNING: Removing unreachable block (ram,0x0c59da72) */
/* WARNING: Removing unreachable block (ram,0x0c59d8fe) */
/* WARNING: Removing unreachable block (ram,0x0c59d4b4) */
/* WARNING: Removing unreachable block (ram,0x0c59d53c) */
/* WARNING: Removing unreachable block (ram,0x0c59d876) */
/* WARNING: Removing unreachable block (ram,0x0c59d84c) */
/* WARNING: Removing unreachable block (ram,0x0c59d84e) */
/* WARNING: Removing unreachable block (ram,0x0c59da40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _pbargs_to_args(uint param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint unaff_r4;
  uint uVar11;
  int *unaff_r5;
  uint uVar12;
  int *unaff_r6;
  uint *unaff_r7;
  undefined4 *puVar13;
  undefined4 unaff_lr;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  int *piStack_1c;
  uint uStack_18;
  
  uVar9 = _DAT_0c59dab0;
  uVar5 = _DAT_0c59daac;
  puVar13 = &uStack_38;
  puVar7 = &uStack_20;
  if ((param_2 == _DAT_0c59da98) && ((char)*param_4 == '\x01')) {
    uVar8 = 6;
    bVar14 = (char)param_4[1] != '\0';
    param_5 = (uint)bVar14;
    *(bool *)(param_1 + 0x44) = bVar14;
    goto SUB_0ca4ef40;
  }
  if (param_2 == _DAT_0c59da9c) {
    cVar3 = (char)*param_4;
    if (cVar3 == '\0') {
      func_0x0ca4ef40(6,0,_DAT_0c59dabc,_DAT_0c59daac);
      *(undefined2 *)(param_1 + 0x4a) = 0;
      goto LAB_0c59d956;
    }
    if (cVar3 != '\x01') {
      if (cVar3 != '\x03') {
        return;
      }
      unaff_lr = 0xc59d8f5;
      uVar8 = 6;
      unaff_r5 = (int *)0x3;
      uVar9 = _DAT_0c59dab4;
      unaff_r4 = param_1;
      unaff_r7 = puVar7;
      register0x00000054 = (BADSPACEBASE *)&uStack_38;
      goto SUB_0ca4ef40;
    }
    iVar6 = param_4[3];
    *(int *)(param_1 + 0x38) = param_4[2];
    *(int *)(param_1 + 0x3c) = iVar6;
    if (*(char *)((int)param_4 + 0x13) != '\x01') {
      uStack_38 = *(undefined4 *)(param_1 + 0x2c);
      uStack_34 = *(undefined4 *)(param_1 + 0x30);
      uStack_30 = *(undefined4 *)(param_1 + 0x34);
      uStack_28 = (uint)*(byte *)(param_1 + 0x2b);
      uStack_24 = (uint)*(ushort *)(param_1 + 0x1f);
      uStack_2c = *(undefined4 *)(param_1 + 0x1b);
      func_0x0ca4ef40(6,0,_DAT_0c59dac0,_DAT_0c59daac);
      iVar6 = func_0x0c59d060(param_1);
      if (-1 < iVar6) {
        return;
      }
      uVar8 = 3;
      uVar9 = _DAT_0c59dac4;
      goto LAB_0c59d9ea;
    }
    *(int *)(param_1 + 0xf) = param_4[0xc];
    *(int *)(param_1 + 0x13) = param_4[7];
    *(int *)(param_1 + 0x17) = param_4[8];
    *(uint *)(param_1 + 0x1b) = (uint)*(ushort *)((int)param_4 + 0x26) * 0x3c;
    *(ushort *)(param_1 + 0x1f) = (ushort)*(byte *)((int)param_4 + 0x4a);
    uVar1 = *(ushort *)((int)param_4 + 0x42);
    *(undefined2 *)(param_1 + 0x4a) = 1;
    *(uint *)(param_1 + 0x21) = (uint)uVar1 * 0x3c;
    unaff_lr = 0xc59da41;
    unaff_r5 = (int *)0x1;
    unaff_r4 = param_1;
    piStack_1c = param_4;
  }
  else {
    if (param_2 == _DAT_0c59daa0) {
      if ((char)param_4[2] != '\x04') {
        return;
      }
    }
    else {
      if (param_2 != _DAT_0c59daa4) {
        if (param_2 != _DAT_0c59daa8) {
          return;
        }
        if (*param_4 != 0 || param_4[1] != 0) {
          if (*(char *)(param_1 + 0x46) == '\0') {
            return;
          }
          if (*(char *)(param_1 + 0x45) == '\0') {
            return;
          }
          if (*(char *)(param_1 + 0x47) == '\0') {
            return;
          }
          if (((*(char *)(param_1 + 0xf8) != '\0') || (*(char *)(param_1 + 0x78) == '\0')) ||
             (iVar6 = func_0x0ca53f70(param_1 + 0x78), iVar6 != 0)) {
            func_0x0c59d708(param_1);
          }
          *(short *)(param_1 + 0x6c) = (short)param_4[2];
          *(undefined2 *)(param_1 + 0x6e) = *(undefined2 *)((int)param_4 + 10);
          unaff_r5 = param_4;
          unaff_r7 = &uStack_18;
          if ((*(int *)(param_1 + 0x54) < 1) ||
             (iVar6 = func_0x0c556cc4(param_1 + 0x50,param_1 + 0x6c,4), iVar6 == 4)) {
            unaff_r6 = (int *)(uint)*(ushort *)((int)param_4 + 10);
            uStack_20 = (uint)*(ushort *)(param_4 + 2);
            unaff_lr = 0xc59d84d;
            uVar8 = 6;
            uVar9 = _DAT_0c59d880;
            uVar5 = _DAT_0c59d87c;
            unaff_r4 = uStack_20;
            register0x00000054 = (BADSPACEBASE *)&uStack_20;
            piStack_1c = unaff_r6;
          }
          else {
            puVar7 = (uint *)func_0x0ca40254();
            uStack_20 = *puVar7;
            unaff_lr = 0xc59d877;
            uVar8 = 3;
            uVar9 = _DAT_0c59d884;
            uVar5 = _DAT_0c59d87c;
            unaff_r4 = uStack_20;
            register0x00000054 = (BADSPACEBASE *)&uStack_20;
          }
          goto SUB_0ca4ef40;
        }
        uVar8 = 4;
        uVar9 = _DAT_0c59dac8;
LAB_0c59d9ea:
        uVar5 = _DAT_0c59daac;
        goto SUB_0ca4ef40;
      }
      if (*(char *)((int)param_4 + 0xd) != '\x03') {
        return;
      }
    }
    cVar3 = func_0x0c54c948(_DAT_0c59dab8,0);
    uVar15 = func_0x0ca4fa14(0);
    iVar6 = func_0x0c915104((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar3);
    if (iVar6 == *(int *)(param_1 + 0x4c)) {
      return;
    }
    *(undefined2 *)(param_1 + 0x48) = 0;
LAB_0c59d956:
    puVar7 = unaff_r7;
    puVar13 = (undefined4 *)register0x00000054;
  }
  *(undefined4 *)((int)puVar13 + -4) = unaff_lr;
  *(uint **)((int)puVar13 + -8) = puVar7;
  *(int **)((int)puVar13 + -0xc) = unaff_r6;
  *(int **)((int)puVar13 + -0x10) = unaff_r5;
  puVar7 = (uint *)((int)puVar13 + -0x14);
  *puVar7 = unaff_r4;
  cVar3 = func_0x0c54c948(_DAT_0c59d57c,0);
  uVar15 = func_0x0ca4fa14(0);
  uVar5 = func_0x0c915104((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)cVar3);
  piVar2 = _DAT_0c59d580;
  *(undefined4 *)(param_1 + 0x4c) = uVar5;
  iVar6 = *piVar2;
  if (iVar6 == 0) {
    unaff_r6 = (int *)func_0x0c9c1e5c(0x14);
    if (unaff_r6 != (int *)0x0) {
      func_0x0c55f0a0(unaff_r6,_DAT_0c59d590);
    }
    puVar4 = (undefined4 *)*unaff_r6;
    *piVar2 = (int)unaff_r6;
    (*(code *)*puVar4)(unaff_r6);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    iVar6 = *piVar2;
  }
  iVar6 = func_0x0c55f34c(iVar6,*(undefined2 *)(param_1 + 0x48),uVar5,
                          *(undefined2 *)(param_1 + 0x4a));
  if (iVar6 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c59d58c,_DAT_0c59d584);
    piVar2 = _DAT_0c59d4d8;
    *(undefined4 *)((int)puVar13 + -4) = *(undefined4 *)((int)puVar13 + -4);
    *(undefined4 *)((int)puVar13 + -8) = *(undefined4 *)((int)puVar13 + -8);
    *(undefined4 *)((int)puVar13 + -0xc) = *(undefined4 *)((int)puVar13 + -0xc);
    *(undefined4 *)((int)puVar13 + -0x10) = *(undefined4 *)((int)puVar13 + -0x10);
    *puVar7 = *puVar7;
    iVar6 = *_DAT_0c59d4d8;
    if (iVar6 == 0) {
      puVar4 = (undefined4 *)func_0x0c9c1e5c(0x14);
      if (puVar4 != (undefined4 *)0x0) {
        func_0x0c55f0a0(puVar4,_DAT_0c59d4e4);
      }
      puVar10 = (undefined4 *)*puVar4;
      *piVar2 = (int)puVar4;
      (*(code *)*puVar10)(puVar4);
      iVar6 = *piVar2;
    }
    uVar11 = *(uint *)(iVar6 + 8);
    *(short *)(param_1 + 0x48) = (short)uVar11;
    uVar12 = *(uint *)(iVar6 + 0x10);
    unaff_r5 = (int *)(uVar11 & 0xffff);
    *(short *)(param_1 + 0x4a) = (short)uVar12;
    uVar5 = *(undefined4 *)(iVar6 + 0xc);
    unaff_r6 = (int *)(uVar12 & 0xffff);
    *(undefined4 *)(param_1 + 0x4c) = uVar5;
    *(undefined4 *)((int)puVar13 + -0x20) = uVar5;
    *(int **)((int)puVar13 + -0x28) = unaff_r5;
    *(int **)((int)puVar13 + -0x24) = unaff_r6;
    unaff_lr = 0xc59d4b5;
    uVar8 = 6;
    uVar9 = _DAT_0c59d4e0;
    uVar5 = _DAT_0c59d4dc;
    unaff_r4 = param_1;
    unaff_r7 = (uint *)((int)puVar13 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)puVar13 + -0x28);
  }
  else {
    unaff_r5 = (int *)(uint)*(ushort *)(param_1 + 0x4a);
    uVar1 = *(ushort *)(param_1 + 0x48);
    *(undefined4 *)((int)puVar13 + -0x20) = *(undefined4 *)(param_1 + 0x4c);
    *(uint *)((int)puVar13 + -0x28) = (uint)uVar1;
    *(int **)((int)puVar13 + -0x24) = unaff_r5;
    unaff_lr = 0xc59d53d;
    uVar8 = 6;
    uVar9 = _DAT_0c59d588;
    uVar5 = _DAT_0c59d584;
    unaff_r4 = (uint)uVar1;
    unaff_r7 = (uint *)((int)puVar13 + -0x18);
    register0x00000054 = (BADSPACEBASE *)((int)puVar13 + -0x28);
  }
SUB_0ca4ef40:
  *(undefined4 *)((int)register0x00000054 + -4) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -8) = uVar9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
  *(uint **)((int)register0x00000054 + -0x10) = unaff_r7;
  *(int **)((int)register0x00000054 + -0x14) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r5;
  *(uint *)((int)register0x00000054 + -0x1c) = unaff_r4;
  iVar6 = func_0x0ca4efc4();
  if (iVar6 != 0) {
    *(undefined1 **)((int)register0x00000054 + -0x24) = (undefined1 *)((int)register0x00000054 + -4)
    ;
    func_0x0c9fbb04(uVar8,0,*(undefined4 *)((int)register0x00000054 + -8),
                    (undefined1 *)((int)register0x00000054 + -0x24));
  }
  return;
}


