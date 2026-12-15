// FUN_0c8b2a2c @ 0xc8b2a2c  (thumb)

undefined4 FUN_0c8b2a2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfbf78);
  }
  else {
    iVar1 = FUN_0c8aebfc();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfbf78);
    }
    else {
      if (*(int *)(iVar1 + 0x34) != 0) {
        piVar6 = *(int **)(iRam20116fbc + 0x70);
        piVar8 = (int *)(iRam20116fbc + 0x70);
        if (piVar8 == piVar6) {
          uVar5 = 3;
        }
        else {
          do {
            iVar2 = func_0x0c597140(piVar6 + 2,param_1);
            if (iVar2 == 0) {
              uVar5 = (uint)*(byte *)(piVar6 + 0x22);
              if (2 < uVar5) goto LAB_0c8b2c38;
              func_0x0c596e18(auStack_128,0,0x100);
              iVar2 = *(int *)(iVar1 + 0x30);
              if (*(int *)(iVar1 + 0x34) == 0) goto LAB_0c8b2c04;
              uStack_12c = 0;
              goto LAB_0c8b2b7a;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar8 != piVar6);
          uVar5 = 3;
        }
LAB_0c8b2c38:
        FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfbf78,uVar5);
      }
LAB_0c8b2be4:
      FUN_0c8adf90(iVar1);
    }
  }
  return 0xffffffff;
LAB_0c8b2b7a:
  FUN_0c8fd1a8(*(undefined4 *)(iVar2 + uStack_12c * 0x14));
  func_0x0c596e18(auStack_128,0,0x100);
  FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_1,
               0x2ccb23b8);
  iVar2 = func_0x0c5975d8(auStack_128);
  iVar7 = uStack_12c * 0x14;
  iVar3 = func_0x0c5975d8(*(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 4));
  if (0xff < (uint)(iVar3 + iVar2)) {
    uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 4);
LAB_0c8b2bd6:
    FUN_0ca4ef40(3,0,0x2ccc6fd4,0x2cc66bd0,0x2cdfbf78,uVar4);
    goto LAB_0c8b2be4;
  }
  FUN_0ca4ee80(auStack_128,*(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 4));
  FUN_0ca4ee80(auStack_128,0x2cc88768);
  FUN_0ca2a488(auStack_128);
  FUN_0c8fd1a8(*(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 4));
  FUN_0ca4ef40(6,0,0x2ccc7264,0x2cc66bd0,0x2cdfbf78,auStack_128);
  iVar2 = *(int *)(iVar1 + 0x30);
  if (*(int *)(iVar2 + iVar7 + 8) != 0) {
    func_0x0c596e18(auStack_128,0,0x100);
    FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar5 * 4 + 0x20116f94),param_1,
                 0x2ccb23b8);
    iVar2 = func_0x0c5975d8(auStack_128);
    iVar3 = func_0x0c5975d8(*(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 8));
    if (0xff < (uint)(iVar3 + iVar2)) {
      uVar4 = *(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 8);
      goto LAB_0c8b2bd6;
    }
    FUN_0ca4ee80(auStack_128,*(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 8));
    FUN_0ca4ee80(auStack_128,0x2cc88768);
    FUN_0ca2a488(auStack_128);
    FUN_0c8fd1a8(*(undefined4 *)(*(int *)(iVar1 + 0x30) + iVar7 + 8));
    FUN_0ca4ef40(6,0,0x2ccc7204,0x2cc66bd0,0x2cdfbf78,auStack_128);
    iVar2 = *(int *)(iVar1 + 0x30);
  }
  uStack_12c = uStack_12c + 1;
  if (*(uint *)(iVar1 + 0x34) <= uStack_12c) {
LAB_0c8b2c04:
    FUN_0c8fd1a8();
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    FUN_0c8af6f4(param_1,iVar1);
    FUN_0c8adf90(iVar1);
    return 0;
  }
  goto LAB_0c8b2b7a;
}


