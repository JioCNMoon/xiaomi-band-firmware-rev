// FUN_0c612d2c @ 0xc612d2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c612d2c(int param_1,int *param_2,undefined2 param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  
  bVar1 = *(byte *)(param_2 + 2);
  while (bVar1 = bVar1 & 0x3f, bVar1 != 0x16) {
    if (bVar1 == 0x26) {
      pcVar8 = *(code **)(*param_2 + 0xc);
      puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      goto joined_r0x0c612eda;
    }
    if (bVar1 == 6) {
      puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c612f96;
      goto LAB_0c612d5e;
    }
    if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x11) {
      param_2 = (int *)((int)param_2 - *(int *)(param_1 + 0x20));
      if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
        FUN_0c6165e4(param_1);
      }
      iVar5 = *(int *)(param_1 + 100) * 2;
      if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c612f7c;
      if (999999 < iVar5) {
        iVar5 = 1000000;
      }
      iVar11 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 6;
      if (iVar11 < iVar5) {
        iVar11 = iVar5;
      }
      if (1000000 < iVar11) goto LAB_0c612f84;
      FUN_0c6124b0(param_1,iVar11,1);
      param_2 = (int *)((int)param_2 + *(int *)(param_1 + 0x20));
    }
    piVar2 = (int *)FUN_0c61e830(param_1,param_2,0x17);
    if ((*(byte *)(piVar2 + 2) & 0xf) == 0) {
      FUN_0c612048(param_1,param_2,0x2cb4fc10);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar6 = *(int **)(param_1 + 0xc);
    if (param_2 < piVar6) {
      do {
        *piVar6 = piVar6[-4];
        piVar6[1] = piVar6[-3];
        *(char *)(piVar6 + 2) = (char)piVar6[-2];
        piVar6 = piVar6 + -4;
      } while (param_2 < piVar6);
      piVar6 = *(int **)(param_1 + 0xc);
    }
    *(int **)(param_1 + 0xc) = piVar6 + 4;
    iVar5 = piVar2[1];
    *param_2 = *piVar2;
    param_2[1] = iVar5;
    bVar1 = *(byte *)(piVar2 + 2);
    *(byte *)(param_2 + 2) = bVar1;
  }
  pcVar8 = (code *)*param_2;
  puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x14) + 0xc);
joined_r0x0c612eda:
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)FUN_0c61ce70(param_1);
  }
  if (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) < 0x141) {
    param_2 = (int *)((int)param_2 - *(int *)(param_1 + 0x20));
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      FUN_0c6165e4(param_1);
    }
    iVar5 = *(int *)(param_1 + 100) * 2;
    if (1000000 < *(int *)(param_1 + 100)) goto LAB_0c612f7c;
    if (999999 < iVar5) {
      iVar5 = 1000000;
    }
    iVar11 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 0x19;
    if (iVar11 < iVar5) {
      iVar11 = iVar5;
    }
    if (1000000 < iVar11) {
LAB_0c612f84:
      do {
        FUN_0c6124b0(param_1,0xf4308,1);
        FUN_0c611ff0(param_1,0x2cb3a954);
LAB_0c612f96:
        puVar9 = (undefined4 *)FUN_0c61ce70(param_1);
LAB_0c612d5e:
        iVar5 = *(int *)(*param_2 + 0xc);
        uVar10 = (uint)*(byte *)(iVar5 + 8);
        bVar1 = *(byte *)(iVar5 + 6);
        uVar7 = (*(int *)(param_1 + 0xc) - (int)param_2 >> 4) - 1;
        if ((int)uVar10 < *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc) >> 4)
        goto LAB_0c612dd6;
        param_2 = (int *)((int)param_2 - *(int *)(param_1 + 0x20));
        if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
          FUN_0c6165e4(param_1);
        }
        iVar11 = *(int *)(param_1 + 100) * 2;
        if (1000000 < *(int *)(param_1 + 100)) {
LAB_0c612f7c:
          FUN_0c61230c(param_1,5);
          goto LAB_0c612f84;
        }
        if (999999 < iVar11) {
          iVar11 = 1000000;
        }
        iVar4 = uVar10 + (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20) >> 4) + 5;
        if (iVar4 < iVar11) {
          iVar4 = iVar11;
        }
        if (iVar4 < 0xf4241) {
          FUN_0c6124b0(param_1,iVar4,1);
          param_2 = (int *)((int)param_2 + *(int *)(param_1 + 0x20));
LAB_0c612dd6:
          *(undefined2 *)(puVar9 + 8) = param_3;
          puVar9[4] = *(undefined4 *)(iVar5 + 0x34);
          *puVar9 = param_2;
          puVar9[1] = param_2 + (uVar10 + 1) * 4;
          *(undefined2 *)((int)puVar9 + 0x22) = 0;
          *(undefined4 **)(param_1 + 0x14) = puVar9;
          if ((int)uVar7 < (int)(uint)bVar1) {
            do {
              iVar5 = *(int *)(param_1 + 0xc);
              uVar7 = uVar7 + 1;
              *(int *)(param_1 + 0xc) = iVar5 + 0x10;
              *(undefined1 *)(iVar5 + 8) = 0;
            } while (bVar1 != uVar7);
          }
          FUN_0c620d10(param_1,puVar9);
          return;
        }
      } while( true );
    }
    FUN_0c6124b0(param_1,iVar11,1);
    param_2 = (int *)((int)param_2 + *(int *)(param_1 + 0x20));
  }
  *(undefined2 *)(puVar9 + 8) = param_3;
  *(undefined2 *)((int)puVar9 + 0x22) = 2;
  iVar5 = *(int *)(param_1 + 0xc);
  *puVar9 = param_2;
  puVar9[1] = iVar5 + 0x140;
  *(undefined4 **)(param_1 + 0x14) = puVar9;
  if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
    FUN_0c612710(param_1,0,0xffffffff,1,(*(int *)(param_1 + 0xc) - (int)param_2 >> 4) + -1);
  }
  uVar3 = (*pcVar8)(param_1);
  FUN_0c612970(param_1,puVar9,uVar3);
  return;
}


