// FUN_0c1a39cc @ 0xc1a39cc  (thumb)

void FUN_0c1a39cc(int *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int aiStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  byte bStack_20;
  
  FUN_0c1a2b7c();
  iVar9 = *(int *)(param_2 + 8);
  if (*param_2 == '\b') {
    iVar10 = FUN_0c1b0afc(param_1);
    uVar6 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar10 <= iVar9) {
      uVar7 = uVar6 - 1;
      uVar6 = uVar7 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar7;
    }
  }
  else {
    uVar6 = (uint)*(byte *)(param_1 + 0xd);
  }
  *(uint *)(param_2 + 8) = uVar6;
  *param_2 = '\b';
  uVar6 = *(byte *)(param_1 + 0xd) + 2;
  if (uVar6 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a3a0c:
    *(char *)(param_1 + 0xd) = (char)uVar6;
    iVar10 = *(int *)(param_2 + 8);
    if (*(int *)(param_3 + 0x10) != *(int *)(param_3 + 0x14)) goto LAB_0c1a3a1a;
    switch(*param_3) {
    case '\x01':
      bStack_20 = 0;
      aiStack_38[0] = *(int *)(param_1[2] + 0x40);
      uStack_30 = CONCAT31(uStack_30._1_3_,0x45);
      iVar2 = FUN_0c1a1298(param_1,aiStack_38,&iStack_28);
      break;
    case '\x02':
      bStack_20 = 0x11;
      goto code_r0x0c1a3af2;
    case '\x03':
      bStack_20 = 1;
code_r0x0c1a3af2:
      iVar2 = FUN_0c1a1298(param_1,&iStack_28);
      break;
    case '\x04':
      iVar2 = *(int *)(param_3 + 8);
      break;
    case '\x05':
      iStack_28 = *(int *)(param_3 + 8);
      uStack_24 = *(undefined4 *)(param_3 + 0xc);
      bStack_20 = 0x13;
      iVar2 = FUN_0c1a1298(param_1,&iStack_28);
      break;
    case '\x06':
      aiStack_38[0] = *(int *)(param_3 + 8);
      uStack_24 = *(undefined4 *)(param_3 + 0xc);
      bStack_20 = 3;
      uStack_30 = CONCAT31(uStack_30._1_3_,2);
      iStack_28 = aiStack_38[0];
      iVar2 = FUN_0c1a1298(param_1,aiStack_38,&iStack_28);
      break;
    case '\a':
      iStack_28 = *(int *)(param_3 + 8);
      bStack_20 = *(byte *)(iStack_28 + 4) | 0x40;
      iVar2 = FUN_0c1a1298(param_1,&iStack_28);
      break;
    default:
      goto LAB_0c1a3a1a;
    }
    if (iVar2 < 0x100) {
      uVar6 = 0x8000;
      *(int *)(param_3 + 8) = iVar2;
      *param_3 = '\x04';
    }
    else {
LAB_0c1a3a1a:
      FUN_0c1a2b7c(param_1,param_3);
      uVar6 = 0;
      iVar2 = *(int *)(param_3 + 8);
    }
    FUN_0c1a1be4(param_1,iVar9 << 0x10 | iVar10 << 7 | iVar2 << 0x18 | uVar6 | 0x14);
    if ((*param_3 == '\b') &&
       (iVar10 = *(int *)(param_3 + 8), iVar9 = FUN_0c1b0afc(param_1), iVar9 <= iVar10)) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      return;
    }
    return;
  }
  if (uVar6 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar6;
    uVar6 = *(byte *)(param_1 + 0xd) + 2;
    goto LAB_0c1a3a0c;
  }
  uVar11 = 0xc1a3b53;
  uVar12 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  pbVar4 = (byte *)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  uVar6 = (uint)*pbVar4;
  iVar9 = uVar6 - 9;
  switch(iVar9) {
  case 0:
    *(uint *)(pbVar4 + 8) = (uint)pbVar4[8];
    *pbVar4 = 8;
    uVar11 = FUN_0c1a2530(piVar3,pbVar4,0);
    goto LAB_0c1a3bb4;
  case 1:
    uVar11 = FUN_0c1a1be4(piVar3,*(int *)(pbVar4 + 8) << 0x10 | 9,iVar9,uVar6,uStack_30,param_1,
                          param_2,uStack_2c,param_3,uVar11);
    *(undefined4 *)(pbVar4 + 8) = uVar11;
    *pbVar4 = 0x11;
    uVar11 = FUN_0c1a2530(piVar3,pbVar4,0);
    goto LAB_0c1a3bb4;
  case 2:
    iVar9 = **(int **)(piVar3[2] + 0x44);
    puVar5 = (undefined4 *)(iVar9 + *(int *)(pbVar4 + 8) * 0x18);
    switch(*(byte *)(puVar5 + 2) & 0x3f) {
    case 0:
      *pbVar4 = 1;
      goto LAB_0c1a3c1a;
    case 1:
      *pbVar4 = 3;
      goto LAB_0c1a3c1a;
    default:
      goto FUN_0c1a3bd6;
    case 3:
      *pbVar4 = 6;
      uVar11 = puVar5[1];
      *(undefined4 *)(pbVar4 + 8) = *puVar5;
      *(undefined4 *)(pbVar4 + 0xc) = uVar11;
      break;
    case 4:
    case 0x14:
      *pbVar4 = 7;
      *(undefined4 *)(pbVar4 + 8) = *(undefined4 *)(iVar9 + *(int *)(pbVar4 + 8) * 0x18);
      break;
    case 0x11:
      *pbVar4 = 2;
      break;
    case 0x13:
      *pbVar4 = 5;
      uVar11 = puVar5[1];
      *(undefined4 *)(pbVar4 + 8) = *puVar5;
      *(undefined4 *)(pbVar4 + 0xc) = uVar11;
    }
LAB_0c1a3be4:
    uVar11 = 0xffffffff;
    goto LAB_0c1a3bb4;
  case 3:
    uVar6 = (uint)pbVar4[10];
    iVar9 = (int)*(short *)(pbVar4 + 8);
    if (iVar9 < (int)uVar6) {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= (int)uVar6) {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
      iVar10 = FUN_0c1b0afc(piVar3);
      if (iVar10 <= iVar9) {
code_r0x0c1a3d5e:
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
    }
    else {
      iVar10 = FUN_0c1b0afc();
      if (iVar10 <= iVar9) {
        *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
      }
      iVar9 = FUN_0c1b0afc(piVar3);
      if (iVar9 <= (int)uVar6) goto code_r0x0c1a3d5e;
    }
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pbVar4 + 8) << 0x18 | (uint)pbVar4[10] << 0x10 |
                                 0xc);
    *(undefined4 *)(pbVar4 + 8) = uVar11;
    *pbVar4 = 0x11;
    break;
  case 4:
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pbVar4 + 8) << 0x18 | (uint)pbVar4[10] << 0x10 |
                                 0xb,iVar9,(uint)pbVar4[10],uStack_30,param_1,param_2,uStack_2c,
                          param_3,uVar11);
    *(undefined4 *)(pbVar4 + 8) = uVar11;
    *pbVar4 = 0x11;
    break;
  case 5:
    bVar1 = pbVar4[10];
    iVar9 = FUN_0c1b0afc();
    if (iVar9 <= (int)(uint)bVar1) {
      *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
    }
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pbVar4 + 8) << 0x18 | (uint)pbVar4[10] << 0x10 |
                                 0xd);
    *(undefined4 *)(pbVar4 + 8) = uVar11;
    *pbVar4 = 0x11;
    break;
  case 6:
    bVar1 = pbVar4[10];
    iVar9 = FUN_0c1b0afc();
    if (iVar9 <= (int)(uint)bVar1) {
      *(char *)(piVar3 + 0xd) = (char)piVar3[0xd] + -1;
    }
    uVar11 = FUN_0c1a1be4(piVar3,(int)*(short *)(pbVar4 + 8) << 0x18 | (uint)pbVar4[10] << 0x10 |
                                 0xe);
    *(undefined4 *)(pbVar4 + 8) = uVar11;
    *pbVar4 = 0x11;
    uVar11 = FUN_0c1a2530(piVar3,pbVar4,0);
    goto LAB_0c1a3bb4;
  default:
    if (uVar6 == 0x10) {
      puVar8 = (uint *)(*(int *)(*piVar3 + 0x34) + *(int *)(pbVar4 + 8) * 4);
      if ((0 < *(int *)(pbVar4 + 8)) &&
         ((int)((uint)*(byte *)((puVar8[-1] & 0x7f) + 0x2cd760d0) << 0x1b) < 0)) {
        puVar8 = puVar8 + -1;
      }
      *puVar8 = *puVar8 ^ 0x8000;
      uVar11 = *(undefined4 *)(pbVar4 + 8);
      goto LAB_0c1a3bb4;
    }
FUN_0c1a3bd6:
    if ((uVar6 < 0x11) && ((uVar6 == 2 || (uVar6 - 4 < 4)))) goto LAB_0c1a3be4;
    break;
  case 9:
  case 10:
    iVar9 = *(int *)(pbVar4 + 8);
    if (uVar6 == 0x12) {
      *pbVar4 = 8;
      *(uint *)(pbVar4 + 8) = (uint)(*(int *)(*(int *)(*piVar3 + 0x34) + iVar9 * 4) << 0x11) >> 0x18
      ;
    }
    else {
      *(uint *)(*(int *)(*piVar3 + 0x34) + iVar9 * 4) =
           *(uint *)(*(int *)(*piVar3 + 0x34) + iVar9 * 4) & 0xffffff | 0x2000000;
      *pbVar4 = 0x11;
    }
  }
LAB_0c1a3c1a:
  uVar11 = FUN_0c1a2530(piVar3,pbVar4,0);
LAB_0c1a3bb4:
  FUN_0c1a196c(piVar3,pbVar4 + 0x14,uVar11);
  uVar11 = *(undefined4 *)(pbVar4 + 0x10);
  piVar3[5] = piVar3[4];
  FUN_0c1a14f0(piVar3,uVar11,piVar3[4]);
  pbVar4[0x10] = 0xff;
  pbVar4[0x11] = 0xff;
  pbVar4[0x12] = 0xff;
  pbVar4[0x13] = 0xff;
  return;
}


