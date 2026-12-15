// FUN_0c260a24 @ 0xc260a24  (thumb)

int FUN_0c260a24(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_12c;
  char acStack_128 [260];
  
  uVar6 = 0;
  uVar7 = 1;
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x18);
  uStack_12c = *(undefined4 *)(param_1 + 0x30);
  uVar10 = *(undefined4 *)(param_1 + 4);
  acStack_128[0] = '\0';
  uVar5 = 0;
  do {
    uVar3 = *(uint *)(param_1 + 0x10);
    if (0x5d < (int)uVar3) {
      if (uVar3 == 0x7b) {
LAB_0c260ba4:
        if (0xff < uVar7) goto LAB_0c260c12;
        acStack_128[uVar7] = (char)uVar3;
        uVar7 = uVar7 + 1;
      }
      else if (uVar3 == 0x7d) {
        uVar8 = uVar7 - 1;
        iVar1 = uVar7 - 1;
        if (acStack_128[iVar1] == '`') {
          FUN_0c215d6c(param_1,param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x14);
          iVar1 = FUN_0c25f9f8(param_1,*(undefined4 *)(param_1 + 0x38));
          if (iVar1 == 0) goto LAB_0c260c3e;
        }
        else {
          uVar7 = uVar8;
          if (acStack_128[iVar1] == '{') goto LAB_0c260b32;
        }
        goto LAB_0c260c12;
      }
      goto LAB_0c260b32;
    }
    if ((int)uVar3 < 0x28) {
      if (uVar3 == 0xffffffa5) {
        if (uVar7 == 2) {
          uVar6 = uVar6 | 2;
        }
      }
      else if ((int)(uVar3 + 0x5a) < 0 == SCARRY4(uVar3,0x5a)) {
        if (uVar3 == 0xffffffaa) goto LAB_0c260c12;
      }
      else {
        uVar8 = uVar7;
        if (uVar3 == 0xffffff82) {
LAB_0c260c3e:
          uVar7 = uVar8;
          if (*(int *)(param_1 + 0x28) == 0x60) {
LAB_0c260b1a:
            uVar3 = *(uint *)(param_1 + 0x10);
          }
          else {
            if (0xff < uVar8) goto LAB_0c260c12;
            acStack_128[uVar8] = '`';
            uVar3 = *(uint *)(param_1 + 0x10);
            uVar7 = uVar8 + 1;
          }
        }
        else if (uVar3 == 0xffffff86) {
          if ((int)(uVar5 + 0x4d) < 0 == SCARRY4(uVar5,0x4d)) {
            if (((uVar5 & 0xffffffdf) != 0x5d) && (uVar5 != 0x29)) goto LAB_0c260b02;
          }
          else if ((int)(uVar5 + 0x6c) < 0 == SCARRY4(uVar5,0x6c)) {
            if (-1 < (int)((0x43800003U >> (uVar5 + 0x6c & 0xff)) << 0x1f)) goto LAB_0c260b02;
          }
          else {
            if ((int)(uVar5 + 0x7e) < 0 == SCARRY4(uVar5,0x7e)) {
              if (1 < uVar5 + 0x7d) {
LAB_0c260b02:
                iVar1 = -2;
                goto code_r0x0c260b06;
              }
            }
            else if ((int)(uVar5 + 0x80) < 0 != SCARRY4(uVar5,0x80)) goto LAB_0c260b02;
            uVar3 = 0xffffff86;
          }
          goto LAB_0c260b32;
        }
LAB_0c260b1e:
        if ((uVar3 == 0xffffff83) &&
           ((*(int *)(param_1 + 0x20) == 0x45 || (*(int *)(param_1 + 0x20) == 0x2f)))) {
          if (*(int *)(param_1 + 0x24) == 0) {
            uVar3 = 0xffffffdb;
          }
          else {
            uVar3 = 0xffffff83;
          }
        }
      }
      goto LAB_0c260b32;
    }
    switch(uVar3) {
    case 0x28:
    case 0x5b:
      goto LAB_0c260ba4;
    case 0x29:
      iVar1 = uVar7 - 1;
      uVar7 = uVar7 - 1;
      if (acStack_128[iVar1] == '(') break;
      goto LAB_0c260c12;
    default:
      goto LAB_0c260b1e;
    case 0x2f:
      if ((int)(uVar5 + 0x4d) < 0 == SCARRY4(uVar5,0x4d)) {
        if (((uVar5 & 0xffffffdf) != 0x5d) && (uVar5 != 0x29)) goto code_r0x0c260cae;
      }
      else if ((int)(uVar5 + 0x6c) < 0 == SCARRY4(uVar5,0x6c)) {
        if (-1 < (int)((0x43800003U >> (uVar5 + 0x6c & 0xff)) << 0x1f)) goto code_r0x0c260cae;
      }
      else if ((int)(uVar5 + 0x7e) < 0 == SCARRY4(uVar5,0x7e)) {
        if (1 < uVar5 + 0x7d) goto code_r0x0c260cae;
      }
      else if ((int)(uVar5 + 0x80) < 0 != SCARRY4(uVar5,0x80)) {
code_r0x0c260cae:
        iVar1 = -1;
code_r0x0c260b06:
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar1;
        iVar1 = FUN_0c2605f0(param_1);
        if (iVar1 == 0) goto LAB_0c260b1a;
        goto LAB_0c260c12;
      }
      break;
    case 0x3b:
      if (uVar7 == 2) {
        uVar6 = uVar6 | 1;
      }
      break;
    case 0x3d:
      uVar6 = uVar6 | 4;
      break;
    case 0x5d:
      iVar1 = uVar7 - 1;
      uVar7 = uVar7 - 1;
      if (acStack_128[iVar1] != '[') goto LAB_0c260c12;
    }
LAB_0c260b32:
    iVar1 = FUN_0c25fc14(param_1);
    if (iVar1 != 0) {
LAB_0c260c12:
      iVar1 = -0x56;
      goto LAB_0c260b60;
    }
    uVar5 = uVar3;
    if (uVar7 < 2) {
      iVar1 = *(int *)(param_1 + 0x10);
      if (((iVar1 == -0x7d) && (*(int *)(param_1 + 0x20) == 0x45)) &&
         (*(int *)(param_1 + 0x24) == 0)) {
        iVar1 = -0x25;
      }
      if ((param_3 != 0) && (*(int *)(param_1 + 4) != *(int *)(param_1 + 0x14))) {
        iVar1 = 10;
      }
LAB_0c260b60:
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar6;
      }
      *(undefined4 *)(param_1 + 0x38) = uVar4;
      *(undefined4 *)(param_1 + 0x14) = uVar10;
      *(undefined4 *)(param_1 + 8) = uVar9;
      *(undefined4 *)(param_1 + 0x30) = uStack_12c;
      iVar2 = FUN_0c25fc14(param_1);
      if (iVar2 != 0) {
        iVar1 = -1;
      }
      return iVar1;
    }
  } while( true );
}


