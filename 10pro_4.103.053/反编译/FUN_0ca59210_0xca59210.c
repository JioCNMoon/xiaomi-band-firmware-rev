// FUN_0ca59210 @ 0xca59210  (thumb)

int FUN_0ca59210(int param_1)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined4 unaff_r4;
  int *piVar7;
  int iVar8;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  bVar5 = *(char *)(param_1 + 0x34) - 1;
  if (bVar5 < 0xfe) {
    *(byte *)(param_1 + 0x34) = bVar5;
    if (bVar5 != 0) {
      return param_1;
    }
  }
  else {
    unaff_r7 = &stack0xfffffff8;
    in_lr = 0xca59239;
    param_1 = FUN_0ca3dfe4(0x2ccfdf24,0x1a6,0);
    software_interrupt(0x24);
    register0x00000054 = (BADSPACEBASE *)unaff_r7;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  if (*(char *)(param_1 + 0x34) == '\0') {
    uVar4 = 0;
    unaff_r5 = param_1;
    if (*(char *)(param_1 + 0x37) != '\x03') {
      if (*(char *)(param_1 + 0x37) != '\x02') {
LAB_0ca59284:
        FUN_0ca590a0(param_1);
        return 0;
      }
      if (*(char *)(param_1 + 0x35) == '\x01') {
        piVar1 = *(int **)(param_1 + 0x1fc);
        if (piVar1 != (int *)0x0) {
          piVar7 = (int *)*piVar1;
          FUN_0ca59210(piVar1 + -0x7e);
          while (piVar7 != (int *)0x0) {
            iVar8 = *piVar7;
            FUN_0ca59210(piVar7 + -0x7e);
            piVar7 = (int *)iVar8;
          }
        }
        *(undefined1 *)(param_1 + 0x1f8) = 0;
        goto LAB_0ca59284;
      }
      goto LAB_0ca592a0;
    }
  }
  else {
    uVar4 = 0;
    FUN_0ca3dfe4(0x2ccfdf48,0x3f);
  }
  FUN_0ca3dfe4(0x2ccfdf48,0x46);
LAB_0ca592a0:
  uVar9 = 0xca592a9;
  uVar11 = FUN_0ca3dfe4(0x2ccfdf48,0x50);
  psVar3 = (short *)((ulonglong)uVar11 >> 0x20);
  software_interrupt(0x48);
  *(undefined4 *)((int)register0x00000054 + -0x14) = uVar9;
  *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r8;
  *(undefined4 **)((int)register0x00000054 + -0x1c) =
       (undefined4 *)((int)register0x00000054 + -0x10);
  *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x24) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r4;
  if (*psVar3 == 1) {
    if (3 < uVar4) {
      iVar8 = *(int *)((int)uVar11 + 4);
      uVar4 = *(uint *)(iRam200b8060 + 0x34);
      while( true ) {
        bVar10 = uRam200ee840 == 0x7fffffff;
        if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(0x200ee840), bVar10)) {
          uRam200ee840 = uVar4;
        }
        if (((bVar10) || (iVar2 = FUN_0ca67ca8(0x200ee840), -1 < iVar2)) ||
           ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
        uVar4 = *(uint *)(iRam200b8060 + 0x34);
      }
      iVar2 = FUN_0ca58fdc(iVar8,psVar3);
      if ((iVar2 != 0) && (*(byte *)(iVar2 + 0x37) - 1 < 2)) {
        ExclusiveAccess(0x200ee840);
        bVar10 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
        if (!bVar10) {
          uRam200ee840 = 0x7fffffff;
          iVar2 = 0;
        }
        if (bVar10 || iVar2 != 0) {
          FUN_0ca67ffc(0x200ee840);
        }
        return -0x62;
      }
      ExclusiveAccess(0x200ee840);
      bVar10 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar10) {
        uRam200ee840 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar10 || iVar2 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      *(undefined4 *)(iVar8 + 0xe4) = 0xffffffff;
      if ((char)psVar3[1] == '\0') {
        uVar6 = 2;
        iVar2 = 3;
      }
      else {
        uVar6 = 1;
        iVar2 = 2;
      }
      *(undefined1 *)(iVar8 + 0x36) = uVar6;
      FUN_0ca4ecfc(iVar8 + 0x78,iVar2 + (int)psVar3,0x6c);
      if (*(char *)((int)uVar11 + 1) == '\x02') {
        iVar2 = FUN_0ca59538(iVar8,iVar8 + 0x78,*(undefined2 *)(iVar8 + 0xe8));
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca599f4(iVar8,((uint)*(byte *)(iVar8 + 0x30) << 0x1c) >> 0x1f);
        if (iVar2 < 0) {
          FUN_0ca596cc(iVar8);
          return iVar2;
        }
      }
      *(undefined1 *)(iVar8 + 0x37) = 1;
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfdf70,0x3b,0);
  }
  return -0x16;
}


