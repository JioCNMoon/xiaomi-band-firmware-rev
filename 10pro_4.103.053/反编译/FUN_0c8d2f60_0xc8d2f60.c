// FUN_0c8d2f60 @ 0xc8d2f60  (thumb)

undefined4 FUN_0c8d2f60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iStack_130;
  undefined1 auStack_128 [260];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc6fa8,0x2cc66bd0,0x2cdfbfe0);
  }
  else {
    iVar1 = FUN_0c8aebfc();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfbfe0);
    }
    else {
      if (*(int *)(iVar1 + 0x2c) != 0) {
        iVar7 = iRam20116fbc + 0x70;
        for (piVar5 = *(int **)(iRam20116fbc + 0x70); (int *)iVar7 != piVar5;
            piVar5 = (int *)*piVar5) {
          iVar2 = func_0x0c597140(piVar5 + 2,param_1);
          if (iVar2 == 0) {
            uVar4 = (uint)*(byte *)(piVar5 + 0x22);
            if (2 < uVar4) goto LAB_0c8b26f2;
            func_0x0c596e18(auStack_128,0,0x100);
            FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar4 * 4 + 0x20116f94),
                         param_1,0x2ccb23b8);
            iVar7 = func_0x0c5975d8(auStack_128);
            iVar2 = func_0x0c5975d8(param_2);
            if (0xff < (uint)(iVar2 + iVar7)) {
              FUN_0ca4ef40(3,0,0x2ccc6fd4,0x2cc66bd0,0x2cdfbfe0,param_2);
              goto LAB_0c8b2704;
            }
            FUN_0ca4ee80(auStack_128,param_2);
            FUN_0ca2a488(auStack_128);
            puVar8 = auStack_128;
            FUN_0ca4ef40(6,0,0x2ccc7204,0x2cc66bd0,0x2cdfbfe0,puVar8);
            iStack_130 = *(int *)(iVar1 + 0x2c);
            iVar7 = ps_record_2(iStack_130,4);
            if (iVar7 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc7220,0x2cc66bd0,0x2cdfbfe0,puVar8);
              goto LAB_0c8b2704;
            }
            iVar2 = *(int *)(iVar1 + 0x28);
            if (iStack_130 == 0) goto LAB_0c8b26c8;
            iVar6 = 0;
            uVar4 = 0;
            goto LAB_0c8b268c;
          }
        }
        uVar4 = 3;
LAB_0c8b26f2:
        FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfbfe0,uVar4);
      }
LAB_0c8b2704:
      FUN_0c8adf90(iVar1);
    }
  }
  return 0xffffffff;
LAB_0c8b268c:
  iVar2 = func_0x0c597140(*(undefined4 *)(iVar2 + uVar4 * 4),param_2);
  if (iVar2 != 0) {
    iVar2 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    *(undefined4 *)(iVar7 + iVar6 * 4) = *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar2);
    iVar2 = *(int *)(iVar1 + 0x28);
    iVar6 = iVar6 + 1;
    if (*(uint *)(iVar1 + 0x2c) <= uVar4) goto LAB_0c8b26c8;
    goto LAB_0c8b268c;
  }
  iVar2 = *(int *)(iVar1 + 0x28);
  iVar3 = *(int *)(iVar2 + uVar4 * 4);
  if (iVar3 != 0) {
    FUN_0ca57f88(iVar3);
    *(undefined4 *)(*(int *)(iVar1 + 0x28) + uVar4 * 4) = 0;
    iVar2 = *(int *)(iVar1 + 0x28);
  }
  uVar4 = uVar4 + 1;
  iStack_130 = iStack_130 + -1;
  if (*(uint *)(iVar1 + 0x2c) <= uVar4) {
LAB_0c8b26c8:
    if (iVar2 != 0) {
      FUN_0ca57f88();
    }
    *(int *)(iVar1 + 0x28) = iVar7;
    *(int *)(iVar1 + 0x2c) = iStack_130;
    FUN_0c8af6f4(param_1,iVar1);
    FUN_0c8adf90(iVar1);
    return 0;
  }
  goto LAB_0c8b268c;
}


