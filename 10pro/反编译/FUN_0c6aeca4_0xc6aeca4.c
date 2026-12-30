// FUN_0c6aeca4 @ 0xc6aeca4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aed2e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6aeca4(void)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  short *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  short *psVar5;
  char in_ZR;
  float fVar6;
  undefined8 in_d0;
  undefined4 uVar7;
  undefined8 in_d1;
  undefined8 in_d2;
  int iVar8;
  undefined8 uVar9;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined8 in_stack_0000005c;
  undefined8 in_stack_00000064;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  undefined4 in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000084;
  
  if ((in_ZR != '\0') || (iVar1 = FUN_0c67e3a4(), iVar1 == 0)) {
    return 2;
  }
  if (*(int *)(unaff_r4 + 2) == 0) {
    *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
    *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
    uVar3 = *(undefined4 *)(unaff_r5 + 0x14);
    *(undefined4 *)(unaff_r4 + 0xc) = *(undefined4 *)(unaff_r5 + 0x10);
    *(undefined4 *)(unaff_r4 + 0xe) = uVar3;
    uVar9 = FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x18));
    *(undefined8 *)(unaff_r4 + 0x10) = uVar9;
LAB_0c6aecd0:
    uVar4 = 1;
  }
  else {
    uVar4 = *(int *)(unaff_r4 + 2) + 1;
    if (0xffff < uVar4) goto LAB_0c6aecd0;
  }
  *(uint *)(unaff_r4 + 2) = uVar4;
  uVar3 = FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0x18));
  uVar7 = (undefined4)((ulonglong)in_d0 >> 0x20);
  FUN_0c6a8eec((int)*(undefined8 *)(unaff_r5 + 8),uVar7,(int)*(undefined8 *)(unaff_r5 + 0x10),
               (int)((ulonglong)in_d1 >> 0x20),uVar3,(int)((ulonglong)in_d2 >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 8),&stack0x00000040);
  uVar4 = *(uint *)(unaff_r4 + 2);
  if (uVar4 == 1) {
    start_btmsg_client(unaff_r4 + 0x14,&stack0x00000040,0x18);
    unaff_r4[0x20] = unaff_r4[0x20] + 1;
    if (*(code **)(unaff_r4 + 0x30) == (code *)0x0) {
      return 0;
    }
    (**(code **)(unaff_r4 + 0x30))
              (in_stack_00000040,uVar7,in_stack_00000048,*(undefined4 *)(unaff_r4 + 0x32));
    return 0;
  }
  iVar1 = FUN_0c67e37c(in_stack_00000040,in_stack_00000044,*(undefined4 *)(unaff_r4 + 0x14),
                       *(undefined4 *)(unaff_r4 + 0x16));
  if ((iVar1 != 0) &&
     (iVar1 = FUN_0c67e37c(in_stack_00000048,in_stack_0000004c,*(undefined4 *)(unaff_r4 + 0x18),
                           *(undefined4 *)(unaff_r4 + 0x1a)), iVar1 != 0)) {
    return 0;
  }
  psVar5 = unaff_r4 + 0x14;
  if ((ushort)unaff_r4[0x20] < 2) {
    start_btmsg_client(unaff_r4 + 0x24,psVar5,0x18);
    start_btmsg_client(psVar5,&stack0x00000040,0x18);
    sVar2 = unaff_r4[0x20] + 1;
    goto LAB_0c6aeda8;
  }
  if (uVar4 < 0x78) {
    iVar8 = 0x3f000000;
    iVar1 = 0x3f800000;
    sVar2 = *unaff_r4;
LAB_0c6aedbe:
    iVar1 = (uint)(sVar2 == 6) * iVar1 + (uint)(sVar2 != 6) * iVar8;
  }
  else {
    if (uVar4 < 300) {
      sVar2 = *unaff_r4;
      iVar8 = 0x3f800000;
      iVar1 = 0x40000000;
      goto LAB_0c6aedbe;
    }
    iVar1 = *(int *)(unaff_r4 + 6);
  }
  *(int *)(unaff_r4 + 4) = iVar1;
  fVar6 = (float)*(undefined8 *)(unaff_r4 + 0x24);
  FUN_0c6aea78(fVar6,(int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x24) >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 0x28),
               (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x28) >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 0x2c),
               (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x2c) >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 0x14));
  if (fVar6 < *(float *)(unaff_r4 + 4) == (NAN(fVar6) || NAN(*(float *)(unaff_r4 + 4)))) {
    start_btmsg_client(unaff_r4 + 0x24,psVar5,0x18);
    start_btmsg_client(psVar5,&stack0x00000040,0x18);
    unaff_r4[0x20] = unaff_r4[0x20] + 1;
    if (*(code **)(unaff_r4 + 0x30) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x30))
                ((int)*(undefined8 *)(unaff_r4 + 0x24),
                 (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x24) >> 0x20),
                 (int)*(undefined8 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x32));
    }
  }
  else {
    start_btmsg_client(psVar5,&stack0x00000040,0x18);
  }
  if (unaff_r4[0x20] != -1) {
    return 0;
  }
  sVar2 = 4;
LAB_0c6aeda8:
  unaff_r4[0x20] = sVar2;
  return 0;
}


