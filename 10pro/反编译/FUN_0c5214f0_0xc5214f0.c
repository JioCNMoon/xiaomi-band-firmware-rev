// FUN_0c5214f0 @ 0xc5214f0  (thumb)

int FUN_0c5214f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  uint uStack_38;
  undefined4 *puStack_34;
  
  FUN_0c130d20(6,0x2cb890b8,0x2cbc5fe8,0x2cd2d980,0x2cd2d970);
  FUN_0c130d20(6,0x2cbc6098,0x2cbc5fe8,0x2cd2d980,param_3,param_4);
  uVar1 = *param_5;
  if (0 < (int)uVar1) {
    iVar9 = 0;
    iVar11 = 0;
    do {
      FUN_0c130d20(6,0x2cbc618c,0x2cbc5fe8,0x2cd2d980,*(undefined4 *)(param_5[1] + iVar9 + 4),
                   *(undefined4 *)(param_5[1] + iVar9 + 8));
      uVar1 = *param_5;
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar11 < (int)uVar1);
  }
  puVar2 = (undefined4 *)async_complete_screen_state_change(uVar1 & 0xffff,0x28);
  if (puVar2 == (undefined4 *)0x0) {
    iVar9 = -1;
  }
  else {
    uStack_38 = *param_5;
    if (0 < (int)uStack_38) {
      iVar11 = 0;
      iVar9 = 0;
      puVar10 = puVar2;
      do {
        puVar7 = (undefined4 *)(param_5[1] + iVar11);
        uVar5 = puVar7[1];
        uVar6 = puVar7[2];
        *puVar10 = *puVar7;
        puVar10[1] = uVar5;
        puVar10[2] = uVar6;
        puVar10[8] = 0;
        iVar13 = puVar7[1];
        piVar3 = (int *)FUN_0c603830();
        if (iVar13 == *piVar3) {
          iVar12 = *(int *)(param_5[1] + iVar11 + 8);
          iVar13 = FUN_0c603830();
          if (iVar12 != *(int *)(iVar13 + 4)) {
            FUN_0c130d20(6,0x2cbc6eb4,0x2cbc5fe8,0x2cd2dc30);
            goto LAB_0c5215c4;
          }
          *(undefined1 *)(puVar10 + 4) = 2;
          uVar14 = FUN_0c67ddd8(uRam200d8848);
          *(undefined8 *)(puVar10 + 6) = uVar14;
        }
        else {
          iVar12 = *(int *)(param_5[1] + iVar11 + 4);
          iVar13 = FUN_0c603830();
          if (iVar12 == *(int *)(iVar13 + 0x74)) {
            iVar12 = *(int *)(param_5[1] + iVar11 + 8);
            iVar13 = FUN_0c603830();
            if (iVar12 == *(int *)(iVar13 + 0x78)) {
              *(undefined1 *)(puVar10 + 4) = 2;
              if (iRam200d8828 == 0) {
                uVar14 = 0x3ff0000000000000;
              }
              else {
                uVar14 = FUN_0c67ddd8((uint)(iRam200d8830 == 100) << 1);
              }
              *(undefined8 *)(puVar10 + 6) = uVar14;
              goto LAB_0c5215d4;
            }
            FUN_0c130d20(6,0x2cbc6ed0,0x2cbc5fe8,0x2cd2dc18);
LAB_0c5215c4:
            iVar13 = -0xfa3;
          }
          else {
            iVar12 = *(int *)(param_5[1] + iVar11 + 4);
            iVar13 = FUN_0c603830();
            if (iVar12 != *(int *)(iVar13 + 0x80)) {
              iVar12 = *(int *)(param_5[1] + iVar11 + 4);
              iVar13 = FUN_0c603830();
              if (iVar12 == *(int *)(iVar13 + 0x98)) {
                iVar8 = *(int *)(param_5[1] + iVar11 + 8);
                iVar12 = FUN_0c9e0c68();
                iVar13 = iVar12;
                FUN_0c130d20(6,0x2cbc6ee0,0x2cbc5fe8,0x2cd2dbe0,iVar12);
                iVar4 = FUN_0c603830();
                if (iVar8 == *(int *)(iVar4 + 0xac)) {
                  *(undefined1 *)(puVar10 + 4) = 1;
                  *(bool *)(puVar10 + 6) = iVar12 == 0;
                  goto LAB_0c5215d4;
                }
                FUN_0c130d20(6,0x2cbc6ed0,0x2cbc5fe8,0x2cd2dbe0,iVar13);
              }
              goto LAB_0c5215c4;
            }
            iVar13 = FUN_0c521444(*(undefined4 *)(param_5[1] + iVar11 + 8),puVar10);
            if (iVar13 == 0) goto LAB_0c5215d4;
          }
          FUN_0c130d20(6,0x2cbc6efc,0x2cbc5fe8,0x2cd2d980,iVar13);
        }
LAB_0c5215d4:
        uStack_38 = *param_5;
        iVar9 = iVar9 + 1;
        iVar11 = iVar11 + 0xc;
        puVar10 = puVar10 + 10;
      } while (iVar9 < (int)uStack_38);
    }
    puStack_34 = puVar2;
    iVar9 = (*(code *)*puRam20118cb8)(param_1,(code *)*puRam20118cb8,param_3,param_4,&uStack_38);
    if (iVar9 == 0) {
      FUN_0c130d20(6,0x2cbc6f28,0x2cbc5fe8,0x2cd2d980);
    }
    else {
      FUN_0c130d20(6,0x2cbc6f58,0x2cbc5fe8,0x2cd2d980);
    }
    aod_alarm_cb(puVar2);
  }
  return iVar9;
}


