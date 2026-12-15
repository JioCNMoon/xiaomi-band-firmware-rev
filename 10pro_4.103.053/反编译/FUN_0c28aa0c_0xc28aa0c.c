// FUN_0c28aa0c @ 0xc28aa0c  (thumb)

undefined4 FUN_0c28aa0c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x24) != 0)) &&
      (piVar7 = *(int **)(param_1 + 0x1c), piVar7 != (int *)0x0)) && (param_1 == *piVar7)) {
    iVar4 = piVar7[1];
    if (iVar4 < 0x72) {
      if (iVar4 < 0x5b) {
        if (iVar4 == 0x2a) goto LAB_0c28aa4c;
        if (0x10 < iVar4 - 0x39U) {
          return 0xfffffffe;
        }
        uVar5 = 0x11001 >> (iVar4 - 0x39U & 0xff);
      }
      else {
        uVar5 = 0x401001 >> (iVar4 - 0x5bU & 0xff);
      }
      if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c28aa4c;
    }
    else if (iVar4 == 0x29a) {
LAB_0c28aa4c:
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x2c) = 2;
      iVar4 = piVar7[6];
      bVar8 = iVar4 < 0;
      if (bVar8) {
        iVar4 = -iVar4;
      }
      if (bVar8) {
        piVar7[6] = iVar4;
      }
      piVar7[4] = piVar7[2];
      piVar7[5] = 0;
      if (iVar4 == 2) {
        piVar7[1] = 0x39;
        uVar3 = FUN_0c289ab0(0,0);
      }
      else {
        piVar7[1] = 0x2a;
        uVar3 = FUN_0c2895e0(0,0);
      }
      *(undefined4 *)(param_1 + 0x30) = uVar3;
      piVar7[10] = -2;
      FUN_0c290668(piVar7);
      iVar6 = *(int *)(param_1 + 0x1c);
      *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x2c) << 1;
      *(undefined2 *)(*(int *)(iVar6 + 0x44) + (*(int *)(iVar6 + 0x4c) + 0x7fffffff) * 2) = 0;
      func_0x0c596e18(*(undefined4 *)(iVar6 + 0x44),0,(*(int *)(iVar6 + 0x4c) + -1) * 2);
      iVar4 = *(int *)(iVar6 + 0x84) * 0xc;
      uVar2 = *(ushort *)(*(int *)(iVar6 + 0x84) * 0xc + 0x2cd954f8);
      uVar1 = *(ushort *)(iVar4 + 0x2cd954fc);
      *(undefined4 *)(iVar6 + 0x6c) = 0;
      *(uint *)(iVar6 + 0x8c) = (uint)uVar2;
      *(uint *)(iVar6 + 0x90) = (uint)uVar1;
      uVar1 = *(ushort *)(iVar4 + 0x2cd954fe);
      *(uint *)(iVar6 + 0x80) = (uint)*(ushort *)(iVar4 + 0x2cd954fa);
      *(uint *)(iVar6 + 0x7c) = (uint)uVar1;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      *(undefined4 *)(iVar6 + 0x16b4) = 0;
      *(undefined4 *)(iVar6 + 0x74) = 0;
      *(undefined4 *)(iVar6 + 0x78) = 2;
      *(undefined4 *)(iVar6 + 0x60) = 2;
      *(undefined4 *)(iVar6 + 0x68) = 0;
      *(undefined4 *)(iVar6 + 0x48) = 0;
      return 0;
    }
  }
  return 0xfffffffe;
}


