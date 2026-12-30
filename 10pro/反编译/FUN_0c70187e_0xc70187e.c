// FUN_0c70187e @ 0xc70187e  (thumb)

uint FUN_0c70187e(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r6;
  uint *unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  uint *unaff_r11;
  int *piVar7;
  uint *extraout_s15;
  int iStack_38;
  uint uStack_34;
  byte bStack_2a;
  byte bStack_29;
  
  piVar7 = &iStack_38;
  bStack_29 = param_4;
  bStack_2a = param_4;
  uVar5 = 0xeaac7272;
  do {
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            if (uVar5 == 0xe7003010) {
              uVar5 = FUN_0c70180c(*unaff_r10,0xffffffff);
              return *unaff_r8 & ~uVar5;
            }
            if (uVar5 < 0xe7003011) break;
            if (uVar5 == 0xeaac7272) {
              uVar5 = 0xe87150b8;
              if (((bStack_29 | bStack_2a) & 1) != 0) {
                uVar5 = 0xfc543958;
              }
            }
            else if (uVar5 == 0xfc543958) {
              unaff_r9 = (int *)((int)piVar7 + -8);
              unaff_r6 = (int *)((int)piVar7 + -0x10);
              unaff_r8 = (uint *)((int)piVar7 + -0x18);
              unaff_r11 = (uint *)((int)piVar7 + -0x28);
              unaff_r10 = (undefined4 *)((int)piVar7 + -0x30);
              iVar6 = *(int *)(param_1 + 4);
              *(int *)((int)piVar7 + -8) = param_1;
              *(int *)((int)piVar7 + -0x30) = iVar6 + -1;
              *(undefined4 *)((int)piVar7 + -0x10) = 0;
              *(undefined4 *)((int)piVar7 + -0x28) = 0;
              *(undefined4 *)((int)piVar7 + -0x18) = 0;
              piVar7 = (int *)((int)piVar7 + -0x30);
              uVar5 = 0x7c46d55d;
            }
            else if (uVar5 == 0xe87150b8) {
              iVar6 = *(int *)(param_1 + 4);
              *(int *)((int)piVar7 + -8) = param_1;
              *(int *)((int)piVar7 + -0x10) = iVar6 + -1;
              *(undefined4 *)((int)piVar7 + -0x18) = 0;
              *(undefined4 *)((int)piVar7 + -0x20) = 0;
              *(undefined4 *)((int)piVar7 + -0x28) = 0;
              piVar7 = (int *)((int)piVar7 + -0x28);
              uVar5 = 0xfc543958;
            }
          }
          if (uVar5 != 0xb635f67e) break;
          uVar5 = 0xb417c40a;
          if (*(int *)(*unaff_r9 + 8) <= *unaff_r6) {
            uVar5 = 0xe7003010;
          }
        }
        if (uVar5 < 0xb635f67f) break;
        if (uVar5 == 0xe262cd53) {
          *unaff_r6 = *unaff_r6 + 1;
LAB_0c70189e:
          uVar5 = 0xb635f67e;
        }
      }
      if (uVar5 == 0x7c46d55d) goto LAB_0c70189e;
    } while (uVar5 != 0xb417c40a);
    iStack_38 = *unaff_r6;
    uVar1 = FUN_0c70180c(*unaff_r10);
    *extraout_s15 = uVar1;
    uStack_34 = *unaff_r11 | uVar1;
    uVar2 = FUN_0c701810(*(undefined4 *)(*(int *)*unaff_r9 + iStack_38 * 4));
    uVar3 = uStack_34 | 0xffffffdf;
    uVar4 = *unaff_r8;
    *unaff_r11 = uStack_34;
    uVar5 = 0xe262cd53;
    *unaff_r8 = uVar4 + (uVar2 & uVar1) + ~uVar3;
  } while( true );
}


