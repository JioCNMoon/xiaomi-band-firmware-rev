// FUN_0c0961e8 @ 0xc0961e8  (thumb)

void FUN_0c0961e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((uVar1 & 3) != 0) {
    uVar4 = 0x73;
LAB_0c0961f8:
    uVar2 = 0x2c62466a;
    goto LAB_0c096308;
  }
  *(uint *)(param_1 + 0x2c) = uVar1 | 1;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  switch(*(byte *)(param_1 + 8)) {
  case 1:
    iVar3 = *(int *)(param_1 + 0x34);
    **(int **)(param_1 + 0x38) = iVar3;
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x38);
    uVar1 = *(uint *)(param_1 + 0x2c);
    if (((int)(uVar1 << 0x1d) < 0) &&
       (*(uint *)(param_1 + 0x2c) = uVar1 & 0xfffffffb, (int)(uVar1 << 0x1c) < 0)) {
      *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
    }
    break;
  case 2:
  case 6:
  case 9:
    FUN_0c09119a(param_1);
    break;
  case 3:
    do {
      uVar4 = 0x29;
      uVar2 = 0x2c624f28;
LAB_0c096308:
      FUN_0c064b8a(uVar2,uVar4,0);
    } while( true );
  case 4:
    piVar6 = *(int **)(param_1 + 0x30);
    if ((int)(uVar1 << 0x1d) < 0) {
      if (piVar6 == (int *)0x0) {
        uVar4 = 0x7b;
code_r0x0c096326:
        uVar2 = 0x2c624f45;
        goto LAB_0c096308;
      }
      if (param_1 != *piVar6) {
        uVar4 = 0x7c;
        goto code_r0x0c096326;
      }
      if (piVar6[0x13] << 0x1d < 0) {
        FUN_0c0961e8(piVar6 + 8,&UNK_0c11ba05);
      }
      uVar1 = *(uint *)(param_1 + 0x2c);
      if ((int)(uVar1 << 0x1d) < 0) {
        uVar5 = uVar1 & 0xfffffffb;
        iVar3 = uVar1 << 0x1c;
        bVar8 = iVar3 < 0;
        *(uint *)(param_1 + 0x2c) = uVar5;
        if (bVar8) {
          uVar5 = *(uint *)(param_1 + 4);
          iVar3 = *(int *)(uVar5 + 4) + -1;
        }
        if (bVar8) {
          *(int *)(uVar5 + 4) = iVar3;
        }
      }
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      return;
    }
    break;
  default:
    uVar4 = 0xb4;
    goto LAB_0c0961f8;
  case 7:
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_0c2ffe00();
      FUN_0c091e2c(*(undefined4 *)(param_1 + 0x90));
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
  case 0xc:
  case 0xe:
    phone_sport_data_v2d(param_1);
    break;
  case 8:
    FUN_0c09302e(param_1);
    break;
  case 10:
    iVar3 = *(int *)(param_1 + 0x38);
    **(int **)(param_1 + 0x3c) = iVar3;
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_1 + 0x3c);
    uVar1 = *(uint *)(param_1 + 0x2c);
    if ((int)(uVar1 << 0x1d) < 0) {
      *(uint *)(param_1 + 0x2c) = uVar1 & 0xfffffffb;
      bVar8 = (int)(uVar1 << 0x1c) < 0;
      if (bVar8) {
        uVar1 = *(int *)(*(int *)(param_1 + 4) + 4) - 1;
      }
      if (bVar8) {
        *(uint *)(*(int *)(param_1 + 4) + 4) = uVar1;
      }
    }
    iVar7 = *(int *)(param_1 + 4);
    if (*(int *)(iVar7 + 0xd8) != iVar7 + 0xd8) break;
    iVar3 = iVar7 + 0x178;
    if ((*(uint *)(iVar7 + 0x1a4) & 3) != 0) {
      uVar4 = 0x1f5;
      uVar2 = 0x2c624f10;
      goto LAB_0c096308;
    }
    goto code_r0x0c09636c;
  case 0xd:
    FUN_0c09996e(param_1);
    break;
  case 0xf:
    FUN_0c093008(*(undefined4 *)(param_1 + 4),param_1 + 0x40,param_3,*(byte *)(param_1 + 8) - 1,
                 param_4);
    uVar1 = *(uint *)(param_1 + 0x2c);
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar5 = uVar1 & 0xfffffffb;
      bVar8 = (int)(uVar1 << 0x1c) < 0;
      *(uint *)(param_1 + 0x2c) = uVar5;
      if (bVar8) {
        uVar5 = *(uint *)(param_1 + 4);
        uVar1 = *(int *)(uVar5 + 4) - 1;
      }
      if (bVar8) {
        *(uint *)(uVar5 + 4) = uVar1;
      }
    }
    iVar3 = *(int *)(param_1 + 100);
    if (iVar3 != -1) {
      iVar7 = *(int *)(*(int *)(param_1 + 4) + 0x34);
      if (iVar7 + iVar3 * 8 == *(int *)(iVar7 + iVar3 * 8)) {
        FUN_0c09284c();
      }
      *(undefined4 *)(param_1 + 100) = 0xffffffff;
    }
    break;
  case 0x10:
    iVar3 = param_1;
code_r0x0c09636c:
    algo_actigraphy(iVar3);
  }
  FUN_0c0927d0(param_1);
  return;
}


