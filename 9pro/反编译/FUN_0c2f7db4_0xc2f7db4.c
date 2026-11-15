//  @ 0xc2f7db4  (thumb)

uint FUN_0c2f7db4(int param_1)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  short *psVar7;
  int iVar8;
  
  iVar1 = *(int *)(param_1 + 0x30);
  iVar4 = *(byte *)(iVar1 + 5) + 0xc;
  *(int *)(param_1 + 0x38) = iVar1 + iVar4 + 0x1c;
  sRam200d28c2 = sRam200d28c2 + 1;
  iVar4 = (*(byte *)(iVar1 + iVar4) & 0xf) * 4;
  psVar7 = (short *)(iVar1 + *(byte *)(iVar1 + 5) + 0xc + iVar4);
  *(short *)(param_1 + 0x3c) = (*(short *)(param_1 + 0x3c) + -8) - (short)iVar4;
  *(uint *)(param_1 + 0x38) = *(byte *)(iVar1 + 5) + 0xc + iVar4 + 8 + iVar1;
  iVar8 = *(byte *)(iVar1 + 5) + 0xc + iVar1;
  for (piVar5 = (int *)iRam200d2828; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if ((((*(short *)(piVar5 + 10) != 0) && (psVar7[1] == *(short *)(piVar5 + 10))) &&
        ((piVar5[8] == 0 || (piVar5[8] == *(int *)(iVar8 + 0x10))))) &&
       ((-1 < (int)((uint)*(byte *)(piVar5 + 0xb) << 0x1f) ||
        (((*(short *)((int)piVar5 + 0x2a) == 0 || (*psVar7 == *(short *)((int)piVar5 + 0x2a))) &&
         ((piVar5[9] == 0 ||
          ((*(int *)(iVar8 + 0x10) == -1 || (piVar5[9] == *(int *)(iVar8 + 0xc))))))))))) {
      *(int *)(param_1 + 0x38) = iVar4 + 8 + iVar8;
      *(undefined2 *)(param_1 + 0x3e) = 0;
      uVar2 = FUN_0c2f7cc0(param_1,piVar5,2);
      uVar2 = uVar2 & 2;
      if (uVar2 != 0) {
        uVar2 = 0xfffffff5;
        *(undefined2 *)(param_1 + 0x3c) = 0;
      }
      if (*(short *)(param_1 + 0x3e) == 0) {
        return uVar2;
      }
      FUN_0c2f735c(param_1,piVar5);
      return uVar2;
    }
  }
  if ((0xfffffffd < *(uint *)(iVar8 + 0x10) - 1) ||
     (~*(uint *)(param_1 + 0x2c) == (*(uint *)(iVar8 + 0x10) & ~*(uint *)(param_1 + 0x2c)))) {
    *(undefined2 *)(param_1 + 0x3c) = 0;
    return 0;
  }
  uVar3 = (ushort)*(byte *)(iVar8 + 3) + (ushort)*(byte *)(iVar8 + 2) * 0x100;
  if (uVar3 < 0x225) {
    if (uVar3 < 0x57) {
      func_0x0c434b28(iVar8 + 0x1c,iVar8,uVar3);
      func_0x0c0721d0(*(undefined4 *)(param_1 + 0x30),uVar3 + 0x1c);
      goto LAB_0c2f7ee4;
    }
  }
  else {
    uVar3 = 0x224;
    func_0x0c072288(iVar1,*(int *)(iVar1 + 8) + -0x224);
  }
  iVar4 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar1 = func_0x0c45b694(param_1);
  if (iVar1 != 0) {
    *(undefined2 *)(param_1 + 0x3c) = 0;
    *(int *)(param_1 + 0x30) = iVar4;
    FUN_0c2f7010(param_1);
    return 0;
  }
  iVar1 = func_0x0c07200c(*(undefined4 *)(param_1 + 0x30),iVar8,0x14,0,0,0);
  if (iVar1 != 0x14) {
    *(undefined2 *)(param_1 + 0x3c) = 0;
    FUN_0c2f7010(param_1);
    func_0x0c072184(iVar4);
    return 0;
  }
  func_0x0c0721d0(*(int *)(param_1 + 0x30),*(int *)(*(int *)(param_1 + 0x30) + 8) + 8);
  piVar5 = *(int **)(param_1 + 0x30);
  piVar5[2] = piVar5[2] + *(int *)(iVar4 + 8);
  *(undefined4 *)(iVar4 + 8) = 0;
  do {
    piVar6 = piVar5;
    piVar5 = (int *)*piVar6;
  } while (piVar5 != (int *)0x0);
  *piVar6 = iVar4;
  iVar8 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
LAB_0c2f7ee4:
  *(ushort *)(param_1 + 0x3c) = uVar3 + 0x1c;
  func_0x0c45bd30(*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc + *(int *)(param_1 + 0x30),
                  uVar3 + 0x1c,1,param_1 + 0x24,iVar8 + 0xc,0x40,0);
  *(undefined2 *)(iVar8 + 0x16) = 0;
  *(undefined2 *)(iVar8 + 0x14) = 0x303;
  *(undefined2 *)(iVar8 + 0x18) = 0;
  *(undefined2 *)(iVar8 + 0x1a) = 0;
  uVar2 = FUN_0c2f73fa(0,*(undefined4 *)(param_1 + 0x30),0);
  uVar2 = ~((uVar2 & 0xff) << 8 | uVar2 >> 8 & 0xff);
  if ((uVar2 & 0xffff) == 0) {
    *(undefined2 *)(iVar8 + 0x16) = 0xffff;
  }
  else {
    *(short *)(iVar8 + 0x16) = (short)uVar2;
  }
  return 0;
}


