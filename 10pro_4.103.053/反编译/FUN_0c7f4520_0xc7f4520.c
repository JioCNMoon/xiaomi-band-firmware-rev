// FUN_0c7f4520 @ 0xc7f4520  (thumb)

int FUN_0c7f4520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint *param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  uint uStack_38;
  undefined4 *puStack_34;
  
  iVar14 = 0x2cde9460;
  FUN_0ca4ef40(6,0,0x2cc4c4a4,0x2cca65c0,0x2cde9470,0x2cde9460);
  uVar4 = param_4;
  FUN_0ca4ef40(6,0,0x2cca66c4,0x2cca65c0,0x2cde9470,iVar14,param_3,param_4);
  uVar1 = *param_5;
  if (0 < (int)uVar1) {
    iVar8 = 0;
    iVar10 = 0;
    do {
      iVar14 = *(int *)(param_5[1] + iVar8 + 4);
      FUN_0ca4ef40(6,0,0x2cca67b8,0x2cca65c0,0x2cde9470,iVar14,
                   *(undefined4 *)(param_5[1] + iVar8 + 8),uVar4);
      uVar1 = *param_5;
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0xc;
    } while (iVar10 < (int)uVar1);
  }
  puVar2 = (undefined4 *)ps_record_2(uVar1 & 0xffff,0x28);
  if (puVar2 == (undefined4 *)0x0) {
    iVar8 = -1;
  }
  else {
    uStack_38 = *param_5;
    if (0 < (int)uStack_38) {
      iVar10 = 0;
      iVar8 = 0;
      puVar9 = puVar2;
      do {
        puVar6 = (undefined4 *)(param_5[1] + iVar10);
        uVar4 = puVar6[1];
        uVar5 = puVar6[2];
        *puVar9 = *puVar6;
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[8] = 0;
        iVar12 = puVar6[1];
        piVar3 = (int *)FUN_0c925c80();
        if (iVar12 == *piVar3) {
          iVar11 = *(int *)(param_5[1] + iVar10 + 8);
          iVar12 = FUN_0c925c80();
          if (iVar11 == *(int *)(iVar12 + 4)) {
            *(undefined1 *)(puVar9 + 4) = 2;
            uVar13 = FUN_0ca9d338(uRam200e7b28);
            *(undefined8 *)(puVar9 + 6) = uVar13;
          }
          else {
            FUN_0ca4ef40(6,0,0x2cca7340,0x2cca65c0,0x2cde96e0);
LAB_0c7f45f8:
            iVar12 = -0xfa3;
LAB_0c7f45fa:
            FUN_0ca4ef40(6,0,0x2cca7388,0x2cca65c0,0x2cde9470,iVar12);
            iVar14 = iVar12;
          }
        }
        else {
          iVar11 = *(int *)(param_5[1] + iVar10 + 4);
          iVar12 = FUN_0c925c80();
          if (iVar11 == *(int *)(iVar12 + 0x74)) {
            iVar11 = *(int *)(param_5[1] + iVar10 + 8);
            iVar12 = FUN_0c925c80();
            if (iVar11 != *(int *)(iVar12 + 0x78)) {
              uVar4 = 0x2cde96c8;
LAB_0c7f4748:
              FUN_0ca4ef40(6,0,0x2cca735c,0x2cca65c0,uVar4,iVar14);
              goto LAB_0c7f45f8;
            }
            *(undefined1 *)(puVar9 + 4) = 2;
            if (iRam200e7b08 == 0) {
              uVar13 = 0x3ff0000000000000;
            }
            else {
              uVar13 = FUN_0ca9d338((uint)(iRam200e7b10 == 100) << 1);
            }
            *(undefined8 *)(puVar9 + 6) = uVar13;
          }
          else {
            iVar11 = *(int *)(param_5[1] + iVar10 + 4);
            iVar12 = FUN_0c925c80();
            if (iVar11 == *(int *)(iVar12 + 0x80)) {
              iVar12 = FUN_0c7f4470(*(undefined4 *)(param_5[1] + iVar10 + 8),puVar9);
              if (iVar12 != 0) goto LAB_0c7f45fa;
            }
            else {
              iVar12 = *(int *)(param_5[1] + iVar10 + 4);
              iVar14 = FUN_0c925c80();
              if (iVar12 != *(int *)(iVar14 + 0x98)) goto LAB_0c7f45f8;
              iVar7 = *(int *)(param_5[1] + iVar10 + 8);
              iVar12 = FUN_0c8fb718();
              iVar14 = iVar12;
              FUN_0ca4ef40(6,0,0x2cca736c,0x2cca65c0,0x2cde9690,iVar12);
              iVar11 = FUN_0c925c80();
              if (iVar7 != *(int *)(iVar11 + 0xac)) {
                uVar4 = 0x2cde9690;
                goto LAB_0c7f4748;
              }
              *(undefined1 *)(puVar9 + 4) = 1;
              *(bool *)(puVar9 + 6) = iVar12 == 0;
            }
          }
        }
        uStack_38 = *param_5;
        iVar8 = iVar8 + 1;
        iVar10 = iVar10 + 0xc;
        puVar9 = puVar9 + 10;
      } while (iVar8 < (int)uStack_38);
    }
    puStack_34 = puVar2;
    iVar8 = (*(code *)*puRam20113d40)(param_1,(code *)*puRam20113d40,param_3,param_4,&uStack_38);
    if (iVar8 == 0) {
      FUN_0ca4ef40(6,0,0x2cca73b4,0x2cca65c0,0x2cde9470,iVar14);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cca73e4,0x2cca65c0,0x2cde9470,iVar14);
    }
    FUN_0ca57f88(puVar2);
  }
  return iVar8;
}


