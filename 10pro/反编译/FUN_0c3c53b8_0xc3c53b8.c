// FUN_0c3c53b8 @ 0xc3c53b8  (thumb)

void FUN_0c3c53b8(undefined4 param_1,int *param_2,uint param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined1 in_r12;
  char in_ZR;
  float fVar13;
  
  do {
    *(char *)(param_4 + 3) = (char)(param_3 >> 5);
    *(undefined1 *)(param_2 + 3) = in_r12;
    if ((in_ZR != '\0') || (piVar8 = (int *)param_4[2], (char)piVar8[3] != '\0')) goto LAB_0c3c51ba;
    piVar10 = (int *)piVar8[2];
    param_2 = (int *)*piVar10;
    if (piVar8 == param_2) {
      param_2 = (int *)piVar10[1];
      if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
        if (param_4 != (int *)*piVar8) {
          piVar4 = (int *)piVar8[1];
          iVar5 = *piVar4;
          piVar8[1] = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar8;
            piVar10 = (int *)piVar8[2];
          }
          piVar4[2] = (int)piVar10;
          piVar6 = (int *)*piVar10;
          if (piVar8 == piVar6) {
            *piVar10 = (int)piVar4;
          }
          if (piVar8 != piVar6) {
            piVar10[1] = (int)piVar4;
          }
          *piVar4 = (int)piVar8;
          piVar8[2] = (int)piVar4;
          piVar10 = (int *)piVar4[2];
          piVar8 = piVar4;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        iVar11 = *piVar10;
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar5 = *(int *)(iVar11 + 4);
        *piVar10 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar10;
        }
        piVar8 = (int *)piVar10[2];
        *(int **)(iVar11 + 8) = piVar8;
        piVar4 = (int *)*piVar8;
        if (piVar4 == piVar10) {
          *piVar8 = iVar11;
        }
        if (piVar4 != piVar10) {
          piVar8[1] = iVar11;
        }
        *(int **)(iVar11 + 4) = piVar10;
        piVar10[2] = iVar11;
        goto LAB_0c3c51ba;
      }
    }
    else if ((param_2 == (int *)0x0) || ((char)param_2[3] != '\0')) {
      piVar4 = (int *)*piVar8;
      if (param_4 == piVar4) {
        iVar5 = piVar4[1];
        *piVar8 = iVar5;
        if (iVar5 != 0) {
          *(int **)(iVar5 + 8) = piVar8;
          piVar10 = (int *)piVar8[2];
        }
        piVar4[2] = (int)piVar10;
        piVar6 = (int *)*piVar10;
        if (piVar8 == piVar6) {
          *piVar10 = (int)piVar4;
        }
        if (piVar8 != piVar6) {
          piVar10[1] = (int)piVar4;
        }
        piVar4[1] = (int)piVar8;
        piVar8[2] = (int)piVar4;
        piVar10 = (int *)piVar4[2];
        piVar8 = piVar4;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      piVar8 = (int *)piVar10[1];
      *(undefined1 *)(piVar10 + 3) = 0;
      iVar5 = *piVar8;
      piVar10[1] = iVar5;
      if (iVar5 != 0) {
        *(int **)(iVar5 + 8) = piVar10;
      }
      puVar7 = (undefined4 *)piVar10[2];
      piVar8[2] = (int)puVar7;
      piVar4 = (int *)*puVar7;
      if (piVar4 == piVar10) {
        *puVar7 = piVar8;
      }
      if (piVar4 != piVar10) {
        puVar7[1] = piVar8;
      }
      *piVar8 = (int)piVar10;
      piVar10[2] = (int)piVar8;
LAB_0c3c51ba:
      uVar12 = *unaff_r8;
      *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
      uVar2 = FUN_0c36d918(uVar12,6);
      uVar12 = uRam2010a138;
      if (uVar2 < 0x1e) {
        uVar2 = 0x3c;
        fVar13 = 60.0;
      }
      else {
        fVar13 = (float)uVar2;
        uVar2 = uVar2 & 0xff;
      }
      cVar9 = cRam2010a141;
      if (cRam2010a141 != '\0') {
        cVar9 = '\x01';
      }
      iVar5 = *(int *)(unaff_r5 + 0x38);
      uVar1 = (uint)bRam2010a140;
      *(char *)(unaff_r7 + 0xc) = cVar9;
      if (iVar5 == 0) {
        uVar3 = func_0x0c4c79e8();
        *(undefined4 *)(unaff_r5 + 0x38) = uVar3;
        FUN_0c130d20(4,0x2cb7bfa0,0x2cb7bbbc);
        iVar5 = *(int *)(unaff_r5 + 0x38);
      }
      func_0x0c4c8e50(iVar5);
      *(float *)(unaff_r7 + 0x10) = (float)unaff_r6;
      *(float *)(unaff_r7 + 0x14) = (float)uVar1;
      *(float *)(unaff_r7 + 0x18) = fVar13;
      *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
      func_0x0c4c8e98(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),
                      *(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c7978(*(undefined4 *)(unaff_r5 + 0x38),uVar2);
      func_0x0c4c8480(*(undefined4 *)(unaff_r5 + 0x38),0xdc - unaff_r6 & 0xff);
      func_0x0c4c8728(*(undefined4 *)(unaff_r5 + 0x38),0);
      FUN_0c67ddfc(uVar12);
      FUN_0c67ddfc(fVar13);
      FUN_0c67ddfc((float)uVar1);
      FUN_0c67ddfc((float)unaff_r6);
      FUN_0c130d20(6,0x2cb7bfc8,0x2cb7bbbc);
      return;
    }
    *(undefined1 *)(piVar8 + 3) = in_r12;
    param_3 = LZCOUNT((int)unaff_r4 - (int)piVar10);
    in_ZR = unaff_r4 == piVar10;
    param_4 = piVar10;
  } while( true );
}


