// FUN_0c6aebfc @ 0xc6aebfc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aed2e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6aebfc(short *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if ((param_1 == (short *)0x0) || (param_2 == 0)) {
    return 1;
  }
  uVar1 = FUN_0c67e49c(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  iVar2 = FUN_0c36f1fc(uVar1);
  if (iVar2 != 0) {
    return 2;
  }
  uVar1 = FUN_0c67e49c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  iVar2 = FUN_0c36f1fc(uVar1);
  if (iVar2 != 0) {
    return 2;
  }
  iVar2 = FUN_0c36f1fc(*(undefined4 *)(param_2 + 0x18));
  if (iVar2 != 0) {
    return 2;
  }
  uVar1 = *(undefined4 *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  iVar2 = FUN_0c67e37c(uVar1,uVar5,0,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c67e3b8(uVar1,uVar5,0,0xc0568000);
    if (iVar2 == 0) {
      return 2;
    }
    iVar2 = FUN_0c67e3a4(uVar1,uVar5,0,0x40568000);
    if (iVar2 == 0) {
      return 2;
    }
  }
  else {
    iVar2 = FUN_0c67e37c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),0,0);
    if (((iVar2 != 0) && (*(float *)(param_2 + 0x18) == 0.0)) && (*(float *)(param_2 + 0x24) == 0.0)
       ) {
      return 2;
    }
  }
  uVar7 = *(undefined4 *)(param_2 + 0x10);
  uVar8 = *(undefined4 *)(param_2 + 0x14);
  iVar2 = FUN_0c67e3b8(uVar7,uVar8,0,0xc0668000);
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = FUN_0c67e3a4(uVar7,uVar8,0,0x40668000);
  if (iVar2 == 0) {
    return 2;
  }
  if (*(int *)(param_1 + 2) == 0) {
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 10) = uVar5;
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0xe) = uVar1;
    uVar11 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x18));
    *(undefined8 *)(param_1 + 0x10) = uVar11;
LAB_0c6aecd0:
    uVar4 = 1;
  }
  else {
    uVar4 = *(int *)(param_1 + 2) + 1;
    if (0xffff < uVar4) goto LAB_0c6aecd0;
  }
  *(uint *)(param_1 + 2) = uVar4;
  uVar1 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x18));
  uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
  FUN_0c6a8eec((int)*(undefined8 *)(param_2 + 8),uVar5,(int)*(undefined8 *)(param_2 + 0x10),
               (int)((ulonglong)in_d1 >> 0x20),uVar1,(int)((ulonglong)in_d2 >> 0x20),
               (int)*(undefined8 *)(param_1 + 8),&uStack_48);
  uVar4 = *(uint *)(param_1 + 2);
  if (uVar4 == 1) {
    start_btmsg_client(param_1 + 0x14,&uStack_48,0x18);
    param_1[0x20] = param_1[0x20] + 1;
    if (*(code **)(param_1 + 0x30) == (code *)0x0) {
      return 0;
    }
    (**(code **)(param_1 + 0x30))(uStack_48,uVar5,uStack_40,*(undefined4 *)(param_1 + 0x32));
    return 0;
  }
  iVar2 = FUN_0c67e37c(uStack_48,uStack_44,*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0x16));
  if ((iVar2 != 0) &&
     (iVar2 = FUN_0c67e37c(uStack_40,uStack_3c,*(undefined4 *)(param_1 + 0x18),
                           *(undefined4 *)(param_1 + 0x1a)), iVar2 != 0)) {
    return 0;
  }
  psVar6 = param_1 + 0x14;
  if ((ushort)param_1[0x20] < 2) {
    start_btmsg_client(param_1 + 0x24,psVar6,0x18);
    start_btmsg_client(psVar6,&uStack_48,0x18);
    sVar3 = param_1[0x20] + 1;
    goto LAB_0c6aeda8;
  }
  if (uVar4 < 0x78) {
    iVar10 = 0x3f000000;
    iVar2 = 0x3f800000;
    sVar3 = *param_1;
LAB_0c6aedbe:
    iVar2 = (uint)(sVar3 == 6) * iVar2 + (uint)(sVar3 != 6) * iVar10;
  }
  else {
    if (uVar4 < 300) {
      sVar3 = *param_1;
      iVar10 = 0x3f800000;
      iVar2 = 0x40000000;
      goto LAB_0c6aedbe;
    }
    iVar2 = *(int *)(param_1 + 6);
  }
  *(int *)(param_1 + 4) = iVar2;
  fVar9 = (float)*(undefined8 *)(param_1 + 0x24);
  FUN_0c6aea78(fVar9,(int)((ulonglong)*(undefined8 *)(param_1 + 0x24) >> 0x20),
               (int)*(undefined8 *)(param_1 + 0x28),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20),
               (int)*(undefined8 *)(param_1 + 0x2c),
               (int)((ulonglong)*(undefined8 *)(param_1 + 0x2c) >> 0x20),
               (int)*(undefined8 *)(param_1 + 0x14));
  if (fVar9 < *(float *)(param_1 + 4) == (NAN(fVar9) || NAN(*(float *)(param_1 + 4)))) {
    start_btmsg_client(param_1 + 0x24,psVar6,0x18);
    start_btmsg_client(psVar6,&uStack_48,0x18);
    param_1[0x20] = param_1[0x20] + 1;
    if (*(code **)(param_1 + 0x30) != (code *)0x0) {
      (**(code **)(param_1 + 0x30))
                ((int)*(undefined8 *)(param_1 + 0x24),
                 (int)((ulonglong)*(undefined8 *)(param_1 + 0x24) >> 0x20),
                 (int)*(undefined8 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x32));
    }
  }
  else {
    start_btmsg_client(psVar6,&uStack_48,0x18);
  }
  if (param_1[0x20] != -1) {
    return 0;
  }
  sVar3 = 4;
LAB_0c6aeda8:
  param_1[0x20] = sVar3;
  return 0;
}


