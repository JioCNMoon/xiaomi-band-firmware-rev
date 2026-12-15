// FUN_0ca5923c @ 0xca5923c  (thumb)

int FUN_0ca5923c(int param_1)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    uVar4 = 0;
    if (*(char *)(param_1 + 0x37) != '\x03') {
      if (*(char *)(param_1 + 0x37) != '\x02') {
LAB_0ca59284:
        FUN_0ca590a0(param_1);
        return 0;
      }
      if (*(char *)(param_1 + 0x35) == '\x01') {
        piVar1 = *(int **)(param_1 + 0x1fc);
        if (piVar1 != (int *)0x0) {
          piVar6 = (int *)*piVar1;
          FUN_0ca59210(piVar1 + -0x7e);
          while (piVar6 != (int *)0x0) {
            iVar7 = *piVar6;
            FUN_0ca59210(piVar6 + -0x7e);
            piVar6 = (int *)iVar7;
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
  uVar9 = FUN_0ca3dfe4(0x2ccfdf48,0x50);
  psVar3 = (short *)((ulonglong)uVar9 >> 0x20);
  software_interrupt(0x48);
  if (*psVar3 == 1) {
    if (3 < uVar4) {
      iVar7 = *(int *)((int)uVar9 + 4);
      uVar4 = *(uint *)(iRam200b8060 + 0x34);
      while( true ) {
        bVar8 = uRam200ee840 == 0x7fffffff;
        if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(0x200ee840), bVar8)) {
          uRam200ee840 = uVar4;
        }
        if (((bVar8) || (iVar2 = FUN_0ca67ca8(0x200ee840), -1 < iVar2)) ||
           ((iVar2 != -4 && (iVar2 != -0x7d)))) break;
        uVar4 = *(uint *)(iRam200b8060 + 0x34);
      }
      iVar2 = FUN_0ca58fdc(iVar7,psVar3);
      if ((iVar2 != 0) && (*(byte *)(iVar2 + 0x37) - 1 < 2)) {
        ExclusiveAccess(0x200ee840);
        bVar8 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
        if (!bVar8) {
          uRam200ee840 = 0x7fffffff;
          iVar2 = 0;
        }
        if (bVar8 || iVar2 != 0) {
          FUN_0ca67ffc(0x200ee840);
        }
        return -0x62;
      }
      ExclusiveAccess(0x200ee840);
      bVar8 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
      if (!bVar8) {
        uRam200ee840 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar8 || iVar2 != 0) {
        FUN_0ca67ffc(0x200ee840);
      }
      *(undefined4 *)(iVar7 + 0xe4) = 0xffffffff;
      if ((char)psVar3[1] == '\0') {
        uVar5 = 2;
        iVar2 = 3;
      }
      else {
        uVar5 = 1;
        iVar2 = 2;
      }
      *(undefined1 *)(iVar7 + 0x36) = uVar5;
      FUN_0ca4ecfc(iVar7 + 0x78,iVar2 + (int)psVar3,0x6c);
      if (*(char *)((int)uVar9 + 1) == '\x02') {
        iVar2 = FUN_0ca59538(iVar7,iVar7 + 0x78,*(undefined2 *)(iVar7 + 0xe8));
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_0ca599f4(iVar7,((uint)*(byte *)(iVar7 + 0x30) << 0x1c) >> 0x1f);
        if (iVar2 < 0) {
          FUN_0ca596cc(iVar7);
          return iVar2;
        }
      }
      *(undefined1 *)(iVar7 + 0x37) = 1;
      return 0;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfdf70,0x3b,0);
  }
  return -0x16;
}


