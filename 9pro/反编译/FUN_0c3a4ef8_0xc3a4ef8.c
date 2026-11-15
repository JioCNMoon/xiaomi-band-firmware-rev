//  @ 0xc3a4ef8  (thumb)

void FUN_0c3a4ef8(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar6;
  int unaff_r7;
  int iVar7;
  int unaff_r8;
  int unaff_r9;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  do {
    *(int **)(param_2 + param_3 * 4) = unaff_r5;
LAB_0c3a4efc:
    do {
      unaff_r4[3] = unaff_r4[3] + 1;
      while( true ) {
        iVar7 = unaff_r9;
        unaff_r9 = iVar7 + 0x10;
        if (unaff_r8 == iVar7 + 0xc) {
          do {
            iVar7 = unaff_r8 + -0x10;
            func_0x0c0761d8(unaff_r8 + -0xc);
            unaff_r8 = iVar7;
          } while (iVar7 != unaff_r7 + 0x30);
          return;
        }
        uVar6 = unaff_r4[1];
        uVar8 = (uint)*(byte *)(iVar7 + 0xc);
        if (uVar6 == 0) break;
        uVar1 = uVar6 - 1;
        if ((uVar6 & uVar1) == 0) {
          uVar4 = uVar8 & uVar1;
LAB_0c3a4dce:
          *(uint *)(unaff_r7 + 0x18) = uVar4;
        }
        else {
          if (uVar6 <= uVar8) {
            uVar4 = uVar8 - uVar6 * (uVar8 / uVar6);
            goto LAB_0c3a4dce;
          }
          *(uint *)(unaff_r7 + 0x18) = uVar8;
        }
        piVar2 = *(int **)(*unaff_r4 + *(int *)(unaff_r7 + 0x18) * 4);
        if (piVar2 == (int *)0x0) break;
        piVar2 = (int *)*piVar2;
        while( true ) {
          if (piVar2 == (int *)0x0) goto LAB_0c3a4e44;
          uVar4 = piVar2[1];
          if (uVar8 != uVar4) {
            if ((uVar6 & uVar1) == 0) {
              uVar4 = uVar4 & uVar1;
            }
            else if (uVar6 <= uVar4) {
              uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
            }
            if (*(uint *)(unaff_r7 + 0x18) != uVar4) goto LAB_0c3a4e44;
          }
          if (*(byte *)(piVar2 + 2) == uVar8) break;
          piVar2 = (int *)*piVar2;
        }
      }
LAB_0c3a4e44:
      unaff_r5 = (int *)func_0x0c4916d8(0x18);
      if (unaff_r5 != (int *)0xfffffff8) {
        *(undefined1 *)(unaff_r5 + 2) = *(undefined1 *)(iVar7 + 0xc);
        func_0x0c07813e(unaff_r5 + 3,unaff_r9);
      }
      *unaff_r5 = 0;
      fVar10 = (float)unaff_r4[4];
      fVar9 = (float)(unaff_r4[3] + 1);
      fVar11 = (float)uVar6 * fVar10;
      unaff_r5[1] = uVar8;
      if ((fVar9 != fVar11 && fVar9 < fVar11 == (NAN(fVar9) || NAN(fVar11))) || (uVar6 == 0)) {
        func_0x0c488238(fVar9 / fVar10);
        func_0x0c38675c();
        uVar6 = unaff_r4[1];
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar8 = uVar8 & uVar6 - 1;
        }
        else {
          if (uVar8 < uVar6) {
            *(uint *)(unaff_r7 + 0x18) = uVar8;
            goto LAB_0c3a4ed2;
          }
          uVar8 = uVar8 - uVar6 * (uVar8 / uVar6);
        }
        *(uint *)(unaff_r7 + 0x18) = uVar8;
      }
LAB_0c3a4ed2:
      iVar7 = *unaff_r4;
      iVar5 = *(int *)(unaff_r7 + 0x18);
      piVar2 = *(int **)(iVar7 + iVar5 * 4);
      if (piVar2 != (int *)0x0) {
        *unaff_r5 = *piVar2;
        *piVar2 = (int)unaff_r5;
        goto LAB_0c3a4efc;
      }
      iVar3 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r5;
      *unaff_r5 = iVar3;
      *(undefined4 *)(iVar7 + iVar5 * 4) = 0x200d6248;
    } while (*unaff_r5 == 0);
    param_3 = *(uint *)(*unaff_r5 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      param_3 = param_3 & uVar6 - 1;
    }
    else if (uVar6 <= param_3) {
      param_3 = param_3 - uVar6 * (param_3 / uVar6);
    }
    param_2 = *unaff_r4;
  } while( true );
}


