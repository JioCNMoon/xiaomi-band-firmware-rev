// FUN_0c3743f0 @ 0xc3743f0  (thumb)

int FUN_0c3743f0(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar3;
  undefined4 unaff_r4;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  
  iVar5 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar5 = FUN_0c3742ac(), iVar5 == 0)) {
    return 0;
  }
  iVar8 = iVar5 + 0x1074;
  iVar6 = iVar5 + 0x800;
  FUN_0c279a58(iVar8);
  do {
    for (piVar9 = *(int **)(iVar5 + 0x800); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      piVar4 = (int *)piVar9[0x43];
      if (piVar4 != (int *)0x0) {
LAB_0c37443e:
        do {
          if ((*param_1 == '\0') || (iVar1 = func_0x0c597140(piVar4 + 0x19,param_1), iVar1 == 0)) {
            piVar7 = piVar4 + 1;
            iVar1 = func_0x0c597140(piVar7,param_1 + 0x40);
            if (iVar1 == 0) {
              if (0 < *(int *)(param_2 + 0xc)) {
                piVar3 = (int *)(param_2 + 0xc);
                iVar1 = 0;
                do {
                  piVar3 = piVar3 + 1;
                  iVar1 = iVar1 + 1;
                  if (piVar9[3] == *piVar3) {
                    if ((*(uint *)(param_2 + 8) - 1 < 0xfffffffe) &&
                       ((*(uint *)(param_2 + 8) & piVar9[0x18]) == 0)) {
                      FUN_0ca4ef40(6,0,0x2cc07a38,0x2cda27e0,0xf8,piVar9[0x18]);
                      goto LAB_0c3744a4;
                    }
                    iVar1 = FUN_0c36f068(6,2,0x100);
                    if (iVar1 != 0) {
                      func_0x0c595e30(iVar1 + 0xc,piVar7,0xa4);
                      func_0x0c595e30(iVar1 + 0xb0,piVar9 + 3,0x58);
                      *(undefined4 *)(iVar1 + 0x108) = 0;
                      uVar2 = FUN_0c372660();
                      FUN_0c36ee34(uVar2,iVar1,*(undefined4 *)(param_2 + 4));
                      FUN_0c36f0a4(iVar1);
                    }
                    goto LAB_0c3744dc;
                  }
                } while (iVar1 != *(int *)(param_2 + 0xc));
              }
              FUN_0ca4ef40(6,0,0x2cc079f8,0x2cda27fc,0xe9,piVar9[3]);
LAB_0c3744a4:
              FUN_0ca4ef40(6,0,0x2cc07a88,0x2cda2810,0x112,piVar9 + 0x14,piVar9[3],piVar9[0x18]);
              FUN_0ca4ef40(6,0,0x2cc07ae4,0x2cda2810,0x117,piVar7);
LAB_0c3744dc:
              *(undefined1 *)(piVar4 + 0x2a) = 1;
              piVar4 = (int *)*piVar4;
              if (piVar4 == (int *)0x0) break;
              goto LAB_0c37443e;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
    }
    iVar5 = iVar5 + 8;
    if (iVar5 == iVar6) {
      iVar5 = FUN_0ca4598c(iVar8);
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x19f,0);
      *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
      iVar5 = FUN_0ca45a54();
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x1a5,0);
      *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
      iVar5 = FUN_0ca4598c();
      if (iVar5 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
      *(undefined4 *)(extraout_r1_01 * 2) = unaff_r4;
      iVar5 = FUN_0ca458ec();
      if (iVar5 == 0) {
        return 0;
      }
      uVar10 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      *(undefined4 *)(iVar5 * 2) = unaff_r4;
      iVar5 = FUN_0ca461b4((int)uVar10,0,iVar5);
      if (iVar5 == 0) {
        return 0;
      }
      piVar9 = (int *)FUN_0ca40254();
      return -*piVar9;
    }
  } while( true );
}


