// FUN_0c1a3b58 @ 0xc1a3b58  (thumb)

void FUN_0c1a3b58(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puVar7;
  
  uVar6 = (uint)*param_2;
  switch(uVar6) {
  case 9:
    *(uint *)(param_2 + 8) = (uint)param_2[8];
    *param_2 = 8;
    uVar3 = FUN_0c1a2530(param_1,param_2,0);
    goto LAB_0c1a3bb4;
  case 10:
    uVar3 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = 0x11;
    uVar3 = FUN_0c1a2530(param_1,param_2,0);
    goto LAB_0c1a3bb4;
  case 0xb:
    iVar4 = **(int **)(param_1[2] + 0x44);
    puVar5 = (undefined4 *)(iVar4 + *(int *)(param_2 + 8) * 0x18);
    switch(*(byte *)(puVar5 + 2) & 0x3f) {
    case 0:
      *param_2 = 1;
      goto LAB_0c1a3c1a;
    case 1:
      *param_2 = 3;
      goto LAB_0c1a3c1a;
    default:
      goto FUN_0c1a3bd6;
    case 3:
      *param_2 = 6;
      uVar3 = puVar5[1];
      *(undefined4 *)(param_2 + 8) = *puVar5;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *param_2 = 7;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar4 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = 2;
      break;
    case 0x13:
      *param_2 = 5;
      uVar3 = puVar5[1];
      *(undefined4 *)(param_2 + 8) = *puVar5;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
    }
LAB_0c1a3be4:
    uVar3 = 0xffffffff;
    goto LAB_0c1a3bb4;
  case 0xc:
    uVar6 = (uint)param_2[10];
    iVar4 = (int)*(short *)(param_2 + 8);
    if (iVar4 < (int)uVar6) {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)uVar6) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar2 <= iVar4) {
code_r0x0c1a3d5e:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= iVar4) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar4 = FUN_0c1b0afc(param_1);
      if (iVar4 <= (int)uVar6) goto code_r0x0c1a3d5e;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 | (uint)param_2[10] << 0x10 |
                                 0xc);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = 0x11;
    break;
  case 0xd:
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 | (uint)param_2[10] << 0x10 |
                                 0xb);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = 0x11;
    break;
  case 0xe:
    bVar1 = param_2[10];
    iVar4 = FUN_0c1b0afc();
    if (iVar4 <= (int)(uint)bVar1) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 | (uint)param_2[10] << 0x10 |
                                 0xd);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = 0x11;
    break;
  case 0xf:
    bVar1 = param_2[10];
    iVar4 = FUN_0c1b0afc();
    if (iVar4 <= (int)(uint)bVar1) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 | (uint)param_2[10] << 0x10 |
                                 0xe);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = 0x11;
    uVar3 = FUN_0c1a2530(param_1,param_2,0);
    goto LAB_0c1a3bb4;
  default:
    if (uVar6 == 0x10) {
      puVar7 = (uint *)(*(int *)(*param_1 + 0x34) + *(int *)(param_2 + 8) * 4);
      if ((0 < *(int *)(param_2 + 8)) &&
         ((int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
        puVar7 = puVar7 + -1;
      }
      *puVar7 = *puVar7 ^ 0x8000;
      uVar3 = *(undefined4 *)(param_2 + 8);
      goto LAB_0c1a3bb4;
    }
FUN_0c1a3bd6:
    if ((uVar6 < 0x11) && ((uVar6 == 2 || (uVar6 - 4 < 4)))) goto LAB_0c1a3be4;
    break;
  case 0x12:
  case 0x13:
    iVar4 = *(int *)(param_2 + 8);
    if (uVar6 == 0x12) {
      *param_2 = 8;
      *(uint *)(param_2 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar4 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_1 + 0x34) + iVar4 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + iVar4 * 4) & 0xffffff | 0x2000000;
      *param_2 = 0x11;
    }
  }
LAB_0c1a3c1a:
  uVar3 = FUN_0c1a2530(param_1,param_2,0);
LAB_0c1a3bb4:
  FUN_0c1a196c(param_1,param_2 + 0x14,uVar3);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar3,param_1[4]);
  param_2[0x10] = 0xff;
  param_2[0x11] = 0xff;
  param_2[0x12] = 0xff;
  param_2[0x13] = 0xff;
  return;
}


