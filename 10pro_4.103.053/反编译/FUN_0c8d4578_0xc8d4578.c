// FUN_0c8d4578 @ 0xc8d4578  (thumb)

undefined4
FUN_0c8d4578(int param_1,int param_2,undefined4 param_3,int param_4,char param_5,int param_6,
            char param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 auStack_128 [268];
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc70ac,0x2cc66bd0,0x2cdfc0b0);
  }
  else {
    iVar6 = iRam20116fbc + 0x70;
    for (piVar7 = *(int **)(iRam20116fbc + 0x70); (int *)iVar6 != piVar7; piVar7 = (int *)*piVar7) {
      iVar1 = func_0x0c597140(piVar7 + 2,param_1);
      if (iVar1 == 0) {
        uVar8 = (uint)*(byte *)(piVar7 + 0x22);
        if (uVar8 < 3) {
          func_0x0c596e18(auStack_128,0,0x100);
          FUN_0ca46938(auStack_128,0x100,0x2ccc5be8,*(undefined4 *)(uVar8 * 4 + 0x20116f94),param_1,
                       0x2ccc5bf0);
          iVar6 = func_0x0c5975d8(auStack_128);
          iVar1 = func_0x0c5975d8(param_4);
          if (0xfe < (uint)(iVar1 + iVar6)) {
            FUN_0ca4ef40(3,0,0x2ccc70d8,0x2cc66bd0,0x2cdfc0b0,param_4);
            return 0xffffffff;
          }
          FUN_0ca4ee80(auStack_128,param_4);
          FUN_0ca4ef40(6,0,0x2ccc7108,0x2cc66bd0,0x2cdfc0b0,param_7);
          if (param_7 == '\0') {
            FUN_0ca4ee80(auStack_128,0x2ccb0414);
          }
          else if (param_7 == '\x01') {
            FUN_0ca4ee80(auStack_128,0x2cc88768);
          }
          iVar6 = FUN_0ca28f60(param_2,auStack_128);
          if (iVar6 < 0) {
            FUN_0ca4ef40(3,0,0x2ccc7004,0x2cc66bd0,0x2cdfc0b0,param_2,auStack_128);
            return 0xffffffff;
          }
          puVar9 = auStack_128;
          FUN_0ca4ef40(6,0,0x2ccc7128,0x2cc66bd0,0x2cdfc0b0,param_2,puVar9);
          iVar6 = FUN_0c8aebfc(param_1);
          if (iVar6 == 0) {
            FUN_0ca4ef40(3,0,0x2ccb02fc,0x2cc66bd0,0x2cdfc0b0,param_2,puVar9);
            return 0xffffffff;
          }
          iVar1 = *(int *)(iVar6 + 0x3c);
          if (param_5 == '\0') {
            iVar3 = (iVar1 + 1) * 0x14;
            iVar2 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar6 + 0x38),iVar3);
            *(int *)(iVar6 + 0x38) = iVar2;
            if (iVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2ccc714c,0x2cc66bd0,0x2cdfc098,param_2,puVar9);
            }
            else {
              iVar2 = func_0x0c5975d8(param_3);
              iVar4 = ps_record_2(iVar2 + 1);
              if (iVar4 == 0) {
                FUN_0ca4ef40(3,0,0x2ccc7174,0x2cc66bd0,0x2cdfc098);
                FUN_0ca57f88(*(undefined4 *)(iVar6 + 0x38));
              }
              else {
                FUN_0ca46938(iVar4,iVar2 + 1,0x2cbe8de4,param_3);
                iVar2 = func_0x0c5975d8(param_4);
                iVar5 = ps_record_2(iVar2 + 1);
                if (iVar5 != 0) {
                  FUN_0ca46938(iVar5,iVar2 + 1,0x2cbe8de4,param_4);
                  iVar3 = iVar3 + -0x14;
                  *(int *)(*(int *)(iVar6 + 0x38) + iVar3) = iVar4;
                  *(int *)(*(int *)(iVar6 + 0x38) + iVar3 + 4) = iVar5;
                  *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar3 + 8) = 0;
                  *(undefined1 *)(*(int *)(iVar6 + 0x38) + iVar3 + 0xc) =
                       *(undefined1 *)(param_6 + 0xc);
                  *(undefined1 *)(*(int *)(iVar6 + 0x38) + iVar3 + 0xd) =
                       *(undefined1 *)(param_6 + 0xd);
                  *(undefined4 *)(*(int *)(iVar6 + 0x38) + iVar3 + 0x10) =
                       *(undefined4 *)(param_6 + 0x10);
                  *(int *)(iVar6 + 0x3c) = iVar1 + 1;
                  goto LAB_0c8b1f56;
                }
                FUN_0ca4ef40(3,0,0x2ccc719c,0x2cc66bd0,0x2cdfc098);
                FUN_0ca57f88(iVar4);
                FUN_0ca57f88(*(undefined4 *)(iVar6 + 0x38));
              }
            }
          }
          else if (iVar1 != 0) {
            iVar2 = func_0x0c5975d8(param_4);
            iVar3 = ps_record_2(iVar2 + 1);
            if (iVar3 != 0) {
              FUN_0ca46938(iVar3,iVar2 + 1,0x2cbe8de4,param_4);
              *(int *)(*(int *)(iVar6 + 0x38) + iVar1 * 0x14 + -0xc) = iVar3;
LAB_0c8b1f56:
              iVar1 = FUN_0c8af6f4(param_1,iVar6);
              if (iVar1 < 0) {
                FUN_0c8adf90(iVar6);
                return 0xffffffff;
              }
              FUN_0c8adf90(iVar6);
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2ccc7058,0x2cc66bd0,0x2cdfc080,param_2,puVar9);
          }
          FUN_0c8adf90(iVar6);
          FUN_0ca4ef40(3,0,0x2ccc71c4,0x2cc66bd0,0x2cdfc0b0,param_2,puVar9);
          return 0xffffffff;
        }
        goto LAB_0c8b203e;
      }
    }
    uVar8 = 3;
LAB_0c8b203e:
    FUN_0ca4ef40(3,0,0x2ccc6274,0x2cc66bd0,0x2cdfc0b0,uVar8);
  }
  return 0xffffffff;
}


