//  @ 0xc159094  (thumb)

int FUN_0c159094(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined4 uStack_12c;
  char acStack_128 [260];
  
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 1;
  uStack_12c = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  acStack_128[0] = '\0';
  do {
    iVar2 = *(int *)(param_1 + 0x10);
    if (iVar2 == 0x2f) {
      iVar2 = 1;
LAB_0c159244:
      if ((int)(uVar7 + 0x4d) < 0 == SCARRY4(uVar7,0x4d)) {
        if (((uVar7 & 0xffffffdf) != 0x5d) && (uVar7 != 0x29)) goto LAB_0c15925e;
      }
      else if ((int)(uVar7 + 0x6c) < 0 == SCARRY4(uVar7,0x6c)) {
        if (-1 < (int)((0x43800003U >> (uVar7 + 0x6c & 0xff)) << 0x1f)) goto LAB_0c15925e;
      }
      else if ((int)(uVar7 + 0x7e) < 0 == SCARRY4(uVar7,0x7e)) {
        if (1 < uVar7 + 0x7d) goto LAB_0c15925e;
      }
      else if ((int)(uVar7 + 0x80) < 0 != SCARRY4(uVar7,0x80)) {
LAB_0c15925e:
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar2;
        iVar2 = hr_anim_display(param_1);
        if (iVar2 != 0) goto LAB_0c1591d4;
      }
    }
    else {
      if (0x2f < iVar2) {
        if (iVar2 != 0x5d) {
          if (iVar2 < 0x5e) {
            if (iVar2 == 0x3d) {
              uVar6 = uVar6 | 4;
            }
            else {
              if (iVar2 == 0x5b) goto LAB_0c1591da;
              if ((iVar2 == 0x3b) && (uVar8 == 2)) {
                uVar6 = uVar6 | 1;
              }
            }
          }
          else if (iVar2 == 0x7b) {
LAB_0c1591da:
            if (0xff < uVar8) goto LAB_0c1591d4;
            acStack_128[uVar8] = (char)iVar2;
LAB_0c1591e8:
            uVar8 = uVar8 + 1;
          }
          else if (iVar2 == 0x7d) {
            uVar9 = uVar8 - 1;
            if (acStack_128[uVar8 - 1] == '`') {
              creat_row_to_list(param_1,param_1 + 0x10);
              *(undefined4 *)(param_1 + 0x30) = 0;
              *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x14);
              iVar2 = set_fast_dnd_status(param_1,*(undefined4 *)(param_1 + 0x38));
              if (iVar2 == 0) goto LAB_0c159216;
              goto LAB_0c1591d4;
            }
            bVar10 = acStack_128[uVar8 - 1] == '{';
            goto LAB_0c1591fc;
          }
          goto LAB_0c1590ea;
        }
        bVar10 = acStack_128[uVar8 - 1] == '[';
LAB_0c1591fc:
        uVar8 = uVar8 - 1;
        if (bVar10) goto LAB_0c1590ea;
LAB_0c1591d4:
        iVar2 = -0x56;
        goto LAB_0c159150;
      }
      if (iVar2 == -0x5b) {
        if (uVar8 == 2) {
          uVar6 = uVar6 | 2;
        }
      }
      else {
        if (iVar2 + 0x5a < 0 != SCARRY4(iVar2,0x5a)) {
          uVar9 = uVar8;
          if (iVar2 == -0x7e) {
LAB_0c159216:
            uVar8 = uVar9;
            if (*(int *)(param_1 + 0x28) != 0x60) {
              if (uVar9 < 0x100) {
                acStack_128[uVar9] = '`';
                goto LAB_0c1591e8;
              }
              goto LAB_0c1591d4;
            }
          }
          else if (iVar2 == -0x7a) {
            iVar2 = 2;
            goto LAB_0c159244;
          }
          goto LAB_0c1590ea;
        }
        if (iVar2 == 0x28) goto LAB_0c1591da;
        if (iVar2 == 0x29) {
          bVar10 = acStack_128[uVar8 - 1] == '(';
          goto LAB_0c1591fc;
        }
        if (iVar2 == -0x56) goto LAB_0c159150;
      }
    }
LAB_0c1590ea:
    uVar7 = *(uint *)(param_1 + 0x10);
    if (uVar7 == 0xffffff83) {
      iVar2 = create_row_to_list(param_1,0x45);
      if (iVar2 == 0) {
        iVar2 = create_row_to_list(param_1,0x2f);
        if (iVar2 != 0) {
          uVar7 = 0xffffffdb;
        }
      }
      else {
        uVar7 = 0xffffffdb;
      }
    }
    iVar2 = on_create(param_1);
    if (iVar2 != 0) goto LAB_0c1591d4;
  } while (1 < uVar8);
  iVar2 = create_row_to_list(param_1,0x45);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar2 = -0x25;
  }
  if ((param_3 != 0) && (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x14))) {
    iVar2 = 10;
  }
LAB_0c159150:
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar6;
  }
  *(undefined4 *)(param_1 + 0x14) = uStack_12c;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  iVar1 = on_create(param_1);
  if (iVar1 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}


