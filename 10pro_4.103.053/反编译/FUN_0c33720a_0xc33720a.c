// FUN_0c33720a @ 0xc33720a  (thumb)

int FUN_0c33720a(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined1 *unaff_r10;
  undefined1 *in_r12;
  undefined1 *puVar11;
  
joined_r0x0c337010:
  do {
    while( true ) {
      while (unaff_r10 <= unaff_r5) {
        unaff_r5 = (undefined1 *)*unaff_r8;
        piVar6 = (int *)((int)unaff_r8 + 0xbU & 0xfffffff8);
        unaff_r8 = piVar6 + 2;
        iVar7 = *piVar6;
        *(int **)(unaff_r7 + 0x14) = unaff_r8;
        if (unaff_r5 == (undefined1 *)0x0) {
          (**(code **)(*unaff_r9 + 0x24))(*(undefined4 *)(unaff_r7 + 0xc));
          return unaff_r6;
        }
        unaff_r10 = unaff_r5 + iVar7;
      }
      if (unaff_r4 < in_r12) break;
      iVar7 = FUN_0c336bf8();
      if (iVar7 != 0) {
        return iVar7;
      }
      piVar6 = *(int **)(unaff_r7 + 0x10);
      iVar7 = (**(code **)(*unaff_r9 + 0x14))(piVar6);
      if (iVar7 != 0) {
        return iVar7;
      }
      uVar8 = piVar6[2];
      uVar4 = piVar6[3];
      puVar2 = (uint *)**(int **)(unaff_r7 + 0xc);
      puVar2[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                  uVar8 >> 0x18;
      *puVar2 = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                uVar4 << 0x18;
      (**(code **)(*unaff_r9 + 0x24))();
      puVar9 = (undefined4 *)*piVar6;
      *puVar9 = 0;
      puVar9[1] = 0;
      iVar10 = unaff_r9[0x20];
      iVar7 = *piVar6;
      puVar11 = (undefined1 *)(iVar10 + -8);
      if (unaff_r10 + -(int)unaff_r5 <= puVar11) {
        puVar11 = unaff_r10 + -(int)unaff_r5;
      }
      *(int **)(unaff_r7 + 0xc) = piVar6;
      unaff_r4 = (undefined1 *)(iVar7 + 8);
      in_r12 = (undefined1 *)(iVar7 + iVar10);
      if (unaff_r5 == (undefined1 *)0x0) goto LAB_0c337152;
LAB_0c337030:
      if (unaff_r4 == unaff_r5) {
        unaff_r4 = unaff_r4 + (int)puVar11;
        unaff_r5 = unaff_r4;
      }
      else if (puVar11 != (undefined1 *)0x0) {
        *unaff_r4 = *unaff_r5;
        if (puVar11 == (undefined1 *)0x1) {
          unaff_r4 = unaff_r4 + 1;
          unaff_r5 = unaff_r5 + 1;
        }
        else {
          unaff_r4[1] = unaff_r5[1];
          if (puVar11 == (undefined1 *)0x2) {
            unaff_r4 = unaff_r4 + 2;
            unaff_r5 = unaff_r5 + 2;
          }
          else {
            unaff_r4[2] = unaff_r5[2];
            puVar1 = unaff_r5;
            puVar3 = unaff_r4;
            puVar5 = puVar11;
            if (puVar11 == (undefined1 *)0x3) {
              unaff_r5 = unaff_r5 + 3;
              unaff_r4 = unaff_r4 + 3;
            }
            else {
              do {
                puVar5 = puVar5 + -4;
                puVar3[3] = puVar1[3];
                if (((puVar5 == (undefined1 *)0x0) ||
                    (puVar3[4] = puVar1[4], puVar5 == (undefined1 *)0x1)) ||
                   (puVar3[5] = puVar1[5], puVar5 == (undefined1 *)0x2)) break;
                puVar3[6] = puVar1[6];
                puVar1 = puVar1 + 4;
                puVar3 = puVar3 + 4;
              } while (puVar5 != (undefined1 *)0x3);
              unaff_r4 = unaff_r4 + (int)puVar11;
              unaff_r5 = unaff_r5 + (int)puVar11;
            }
          }
        }
      }
    }
    puVar11 = in_r12 + -(int)unaff_r4;
    if (unaff_r10 + -(int)unaff_r5 <= in_r12 + -(int)unaff_r4) {
      puVar11 = unaff_r10 + -(int)unaff_r5;
    }
    if (unaff_r5 != (undefined1 *)0x0) {
      if (unaff_r4 != (undefined1 *)0x0) goto LAB_0c337030;
      unaff_r4 = puVar11;
      unaff_r5 = unaff_r5 + (int)puVar11;
      goto joined_r0x0c337010;
    }
LAB_0c337152:
    unaff_r4 = unaff_r4 + (int)puVar11;
    unaff_r5 = puVar11;
  } while( true );
}


