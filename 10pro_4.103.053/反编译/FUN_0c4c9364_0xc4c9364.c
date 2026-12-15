// FUN_0c4c9364 @ 0xc4c9364  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4c9364(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iStack_30;
  int *piStack_2c;
  
  piVar7 = *(int **)(param_1 + 0xb8);
  uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x148) + 0x78);
  do {
    if (piVar7 == (int *)0x0) {
      return;
    }
    iVar3 = FUN_0c514db0(piVar7 + 5,0x99,0xb7);
    if (iVar3 < 0) {
LAB_0c4c9432:
      FUN_0ca4ef40(3,0,0x2cc1f624,0x2cc1f60c,0xe4);
    }
    else {
      iVar9 = piVar7[5] + iVar3 * 8;
      if (iVar9 == 0) goto LAB_0c4c9432;
      bVar1 = *(byte *)(piVar7 + 2);
      if ((bVar1 & 1) == 0) {
        uVar6 = (uint)(bVar1 >> 1);
      }
      else {
        uVar6 = piVar7[3];
      }
      if (uVar6 == 0) {
        FUN_0ca4ef40(4,0,0x2cc1f654,0x2cc1f60c,0xe8);
      }
      else {
        iVar3 = (int)(uint)*(ushort *)(piVar7[5] + iVar3 * 8) >> 0xc;
        if (iVar3 == 5) {
          pcVar8 = (char *)(*(int *)(iVar9 + 4) + 4);
          if ((bVar1 & 1) == 0) {
            iVar3 = (int)piVar7 + 9;
          }
          else {
            iVar3 = piVar7[4];
          }
LAB_0c4c93ce:
          if (*pcVar8 != '\0') {
            FUN_0c4ed89c(&iStack_30,*(undefined4 *)(param_1 + 0x148));
            if (iStack_30 == 0) {
              FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f60c,0xf2,0x2cc1f6fc,0x2cc1f6c8,0x2cd054b0,
                           0x2cc1f6ac);
              FUN_0ca3dfe4(0x2cc1f40c,0xf2,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar4 = FUN_0c504700(iStack_30);
            FUN_0c3e2de4(uVar5,iVar3,pcVar8,uVar4);
            piVar2 = piStack_2c;
            if ((piStack_2c != (int *)0x0) &&
               (iVar3 = piStack_2c[1], piStack_2c[1] = iVar3 + -1, iVar3 == 0)) {
              (**(code **)(*piStack_2c + 8))(piStack_2c);
              FUN_0c9c1c5c(piVar2);
            }
            goto LAB_0c4c9412;
          }
        }
        else if (iVar3 == 4) {
          pcVar8 = *(char **)(iVar9 + 4);
          if ((bVar1 & 1) == 0) {
            iVar3 = (int)piVar7 + 9;
          }
          else {
            iVar3 = piVar7[4];
          }
          if (pcVar8 != (char *)0x0) goto LAB_0c4c93ce;
        }
        FUN_0ca4ef40(4,0,0x2cc1f680,0x2cc1f60c,0xee);
      }
    }
LAB_0c4c9412:
    piVar7 = (int *)*piVar7;
  } while( true );
}


