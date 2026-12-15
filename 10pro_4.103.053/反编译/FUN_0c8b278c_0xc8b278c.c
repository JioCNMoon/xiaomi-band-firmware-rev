// FUN_0c8b278c @ 0xc8b278c  (thumb)

undefined4 FUN_0c8b278c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfbfbc);
  }
  else {
    iVar1 = FUN_0c8aebfc();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfbfbc);
    }
    else {
      if (*(int *)(iVar1 + 0x3c) != 0) {
        piVar5 = *(int **)(iRam20116fbc + 0x70);
        piVar7 = (int *)(iRam20116fbc + 0x70);
        if (piVar7 == piVar5) {
          uVar4 = 3;
        }
        else {
          do {
            iVar2 = func_0x0c597140(piVar5 + 2,param_1);
            if (iVar2 == 0) {
              uVar4 = (uint)*(byte *)(piVar5 + 0x22);
              if (2 < uVar4) goto LAB_0c8b29be;
              func_0x0c596e18(auStack_128,0,0x100);
              iVar2 = *(int *)(iVar1 + 0x38);
              if (*(int *)(iVar1 + 0x3c) == 0) goto LAB_0c8b297c;
              uVar8 = 0;
              goto LAB_0c8b28f4;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar7 != piVar5);
          uVar4 = 3;
        }
LAB_0c8b29be:
        FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfbfbc,uVar4);
      }
LAB_0c8b295c:
      FUN_0c8adf90(iVar1);
    }
  }
  return 0xffffffff;
LAB_0c8b28f4:
  FUN_0c8fd1a8(*(undefined4 *)(iVar2 + uVar8 * 0x14));
  func_0x0c596e18(auStack_128,0,0x100);
  FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar4 * 4 + 0x20116f94),param_1,
               0x2ccc5bf0);
  iVar2 = func_0x0c5975d8(auStack_128);
  iVar6 = uVar8 * 0x14;
  iVar3 = func_0x0c5975d8(*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 4));
  if (0xff < (uint)(iVar3 + iVar2)) {
    FUN_0ca4ef40(3,0,0x2ccc70d8,0x2cc66bd0,0x2cdfbfbc,
                 *(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 4));
    goto LAB_0c8b295c;
  }
  FUN_0ca4ee80(auStack_128,*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 4));
  FUN_0ca4ee80(auStack_128,0x2ccb0414);
  FUN_0ca2a488(auStack_128);
  FUN_0ca4ef40(6,0,0x2ccc7248,0x2cc66bd0,0x2cdfbfbc,auStack_128);
  FUN_0c8add3c(param_1,uVar4,*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 4));
  FUN_0c8fd1a8(*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 4));
  iVar2 = *(int *)(iVar1 + 0x38);
  if (*(int *)(iVar2 + iVar6 + 8) != 0) {
    func_0x0c596e18(auStack_128,0,0x100);
    FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar4 * 4 + 0x20116f94),param_1,
                 0x2ccc5bf0);
    iVar2 = func_0x0c5975d8(auStack_128);
    iVar3 = func_0x0c5975d8(*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 8));
    if (0xff < (uint)(iVar3 + iVar2)) {
      FUN_0ca4ef40(3,0,0x2ccc6fd4,0x2cc66bd0,0x2cdfbfbc,
                   *(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 8));
      goto LAB_0c8b295c;
    }
    FUN_0ca4ee80(auStack_128,*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 8));
    FUN_0ca4ee80(auStack_128,0x2ccb0414);
    FUN_0ca2a488(auStack_128);
    FUN_0ca4ef40(6,0,0x2ccc7248,0x2cc66bd0,0x2cdfbfbc,auStack_128);
    FUN_0c8add3c(param_1,uVar4,*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 8));
    FUN_0c8fd1a8(*(undefined4 *)(*(int *)(iVar1 + 0x38) + iVar6 + 8));
    iVar2 = *(int *)(iVar1 + 0x38);
  }
  uVar8 = uVar8 + 1;
  if (*(uint *)(iVar1 + 0x3c) <= uVar8) {
LAB_0c8b297c:
    FUN_0c8fd1a8();
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    FUN_0c8af6f4(param_1,iVar1);
    FUN_0c8adf90(iVar1);
    return 0;
  }
  goto LAB_0c8b28f4;
}


