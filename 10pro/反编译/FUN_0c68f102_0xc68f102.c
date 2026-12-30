// FUN_0c68f102 @ 0xc68f102  (thumb)

void FUN_0c68f102(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  byte *pbVar5;
  int unaff_r5;
  int unaff_r6;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_r7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  
  do {
    if (unaff_r4[2] == 0) {
      uVar2 = (uint)*(byte *)unaff_r4[1];
      if (unaff_r6 == 0) {
        if (uVar2 != 0x4e) {
          if (uVar2 < 0x4f) {
            if (4 < uVar2 - 0x1c) goto LAB_0c68f11a;
          }
          else if (1 < uVar2 - 0x50) {
            uVar9 = *(undefined4 *)(unaff_r5 + 0x110);
            unaff_r4[2] = 1;
            *(int *)(unaff_r5 + 0x110) = unaff_r4[3];
            goto LAB_0c68f132;
          }
        }
        goto LAB_0c68f14a;
      }
LAB_0c68f11a:
      uVar9 = *(undefined4 *)(unaff_r5 + 0x110);
      unaff_r4[2] = unaff_r7;
      *(int *)(unaff_r5 + 0x110) = unaff_r4[3];
      if (uVar2 == 0x29) {
        FUN_0c68ef28();
        *(undefined4 *)(unaff_r5 + 0x110) = uVar9;
        return;
      }
      if (uVar2 == 0x2a) {
        FUN_0c68f328();
        *(undefined4 *)(unaff_r5 + 0x110) = uVar9;
        return;
      }
      if (uVar2 == 2) {
        uVar8 = *(undefined4 *)(unaff_r5 + 0x114);
        *(undefined4 *)(unaff_r5 + 0x114) = 0;
        FUN_0c68e89c();
        *(undefined4 *)(unaff_r5 + 0x114) = uVar8;
        iVar10 = *(int *)(unaff_r5 + 0x100);
        puVar7 = (undefined1 *)0x2cc050b4;
        do {
          puVar6 = puVar7 + 1;
          uVar1 = *puVar7;
          if (iVar10 == 0xff) {
            iVar10 = 0;
            *(undefined1 *)(unaff_r5 + 0xff) = 0;
            (**(code **)(unaff_r5 + 0x108))();
            iVar3 = 1;
            *(int *)(unaff_r5 + 0x128) = *(int *)(unaff_r5 + 0x128) + 1;
          }
          else {
            iVar3 = iVar10 + 1;
          }
          *(int *)(unaff_r5 + 0x100) = iVar3;
          *(undefined1 *)(unaff_r5 + iVar10) = uVar1;
          *(undefined1 *)(unaff_r5 + 0x104) = uVar1;
          iVar10 = iVar3;
          puVar7 = puVar6;
        } while (puVar6 != (undefined1 *)0x2cc050b6);
        pbVar5 = *(byte **)(unaff_r4[1] + 0x10);
        uVar2 = (uint)*pbVar5;
        if (uVar2 == 0x48) {
          puVar7 = (undefined1 *)0x2cc1eaa4;
          do {
            puVar6 = puVar7 + 1;
            uVar1 = *puVar7;
            if (iVar3 == 0xff) {
              *(undefined1 *)(unaff_r5 + 0xff) = 0;
              (**(code **)(unaff_r5 + 0x108))();
              iVar10 = 1;
              *(int *)(unaff_r5 + 0x128) = *(int *)(unaff_r5 + 0x128) + 1;
              iVar3 = 0;
            }
            else {
              iVar10 = iVar3 + 1;
            }
            *(int *)(unaff_r5 + 0x100) = iVar10;
            *(undefined1 *)(unaff_r5 + iVar3) = uVar1;
            *(undefined1 *)(unaff_r5 + 0x104) = uVar1;
            iVar3 = iVar10;
            puVar7 = puVar6;
          } while (puVar6 != (undefined1 *)0x2cc1eab1);
          FUN_0c12a83c(&stack0x00000004,0x2cbbd668,*(int *)(pbVar5 + 0x10) + 1);
          iVar10 = func_0x0c4c85b0(&stack0x00000004);
          if (iVar10 == 0) {
            iVar3 = *(int *)(unaff_r5 + 0x100);
          }
          else {
            iVar4 = *(int *)(unaff_r5 + 0x100);
            puVar7 = &stack0x00000004;
            do {
              puVar6 = puVar7 + 1;
              uVar1 = *puVar7;
              if (iVar4 == 0xff) {
                *(undefined1 *)(unaff_r5 + 0xff) = 0;
                (**(code **)(unaff_r5 + 0x108))();
                iVar3 = 1;
                *(int *)(unaff_r5 + 0x128) = *(int *)(unaff_r5 + 0x128) + 1;
                iVar4 = 0;
              }
              else {
                iVar3 = iVar4 + 1;
              }
              *(int *)(unaff_r5 + 0x100) = iVar3;
              *(undefined1 *)(unaff_r5 + iVar4) = uVar1;
              *(undefined1 *)(unaff_r5 + 0x104) = uVar1;
              iVar4 = iVar3;
              puVar7 = puVar6;
            } while (puVar6 != &stack0x00000004 + iVar10);
          }
          puVar7 = (undefined1 *)0x2cc1eab4;
          do {
            puVar6 = puVar7 + 1;
            uVar1 = *puVar7;
            if (iVar3 == 0xff) {
              *(undefined1 *)(unaff_r5 + 0xff) = 0;
              (**(code **)(unaff_r5 + 0x108))();
              iVar10 = 1;
              *(int *)(unaff_r5 + 0x128) = *(int *)(unaff_r5 + 0x128) + 1;
              iVar3 = 0;
            }
            else {
              iVar10 = iVar3 + 1;
            }
            *(int *)(unaff_r5 + 0x100) = iVar10;
            *(undefined1 *)(unaff_r5 + iVar3) = uVar1;
            *(undefined1 *)(unaff_r5 + 0x104) = uVar1;
            iVar3 = iVar10;
            puVar7 = puVar6;
            if (puVar6 == (undefined1 *)0x2cc1eab7) goto LAB_0c68f222;
          } while( true );
        }
        do {
          if (uVar2 != 0x4e) {
            if (uVar2 < 0x4f) {
              if (4 < uVar2 - 0x1c) {
LAB_0c68f20a:
                FUN_0c68e89c();
                *(undefined4 *)(unaff_r5 + 0x110) = uVar9;
                return;
              }
            }
            else if (1 < uVar2 - 0x50) goto LAB_0c68f20a;
          }
LAB_0c68f222:
          pbVar5 = *(byte **)(pbVar5 + 0xc);
          uVar2 = (uint)*pbVar5;
        } while( true );
      }
LAB_0c68f132:
      FUN_0c68e8f8();
      unaff_r4 = (int *)*unaff_r4;
      *(undefined4 *)(unaff_r5 + 0x110) = uVar9;
    }
    else {
LAB_0c68f14a:
      unaff_r4 = (int *)*unaff_r4;
    }
    if ((unaff_r4 == (int *)0x0) || (*(int *)(unaff_r5 + 0x118) != 0)) {
      return;
    }
  } while( true );
}


