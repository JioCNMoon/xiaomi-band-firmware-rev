// FUN_0c6aed20 @ 0xc6aed20  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6aedee */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c6aed20(void)

{
  int iVar1;
  short sVar2;
  short *unaff_r4;
  uint uVar3;
  short *psVar4;
  float fVar5;
  undefined8 in_d0;
  int iVar6;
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
  
  FUN_0c6a8eec(&stack0x00000040);
  uVar3 = *(uint *)(unaff_r4 + 2);
  if (uVar3 == 1) {
    start_btmsg_client(unaff_r4 + 0x14,&stack0x00000040,0x18);
    unaff_r4[0x20] = unaff_r4[0x20] + 1;
    if (*(code **)(unaff_r4 + 0x30) == (code *)0x0) {
      return 0;
    }
    (**(code **)(unaff_r4 + 0x30))
              (in_stack_00000040,(int)((ulonglong)in_d0 >> 0x20),in_stack_00000048,
               *(undefined4 *)(unaff_r4 + 0x32));
    return 0;
  }
  iVar1 = FUN_0c67e37c(in_stack_00000040,in_stack_00000044,*(undefined4 *)(unaff_r4 + 0x14),
                       *(undefined4 *)(unaff_r4 + 0x16));
  if ((iVar1 != 0) &&
     (iVar1 = FUN_0c67e37c(in_stack_00000048,in_stack_0000004c,*(undefined4 *)(unaff_r4 + 0x18),
                           *(undefined4 *)(unaff_r4 + 0x1a)), iVar1 != 0)) {
    return 0;
  }
  psVar4 = unaff_r4 + 0x14;
  if ((ushort)unaff_r4[0x20] < 2) {
    start_btmsg_client(unaff_r4 + 0x24,psVar4,0x18);
    start_btmsg_client(psVar4,&stack0x00000040,0x18);
    sVar2 = unaff_r4[0x20] + 1;
    goto LAB_0c6aeda8;
  }
  if (uVar3 < 0x78) {
    iVar6 = 0x3f000000;
    iVar1 = 0x3f800000;
    sVar2 = *unaff_r4;
LAB_0c6aedbe:
    iVar1 = (uint)(sVar2 == 6) * iVar1 + (uint)(sVar2 != 6) * iVar6;
  }
  else {
    if (uVar3 < 300) {
      sVar2 = *unaff_r4;
      iVar6 = 0x3f800000;
      iVar1 = 0x40000000;
      goto LAB_0c6aedbe;
    }
    iVar1 = *(int *)(unaff_r4 + 6);
  }
  *(int *)(unaff_r4 + 4) = iVar1;
  fVar5 = (float)*(undefined8 *)(unaff_r4 + 0x24);
  FUN_0c6aea78(fVar5,(int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x24) >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 0x28),
               (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x28) >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 0x2c),
               (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x2c) >> 0x20),
               (int)*(undefined8 *)(unaff_r4 + 0x14));
  if (fVar5 < *(float *)(unaff_r4 + 4) == (NAN(fVar5) || NAN(*(float *)(unaff_r4 + 4)))) {
    start_btmsg_client(unaff_r4 + 0x24,psVar4,0x18);
    start_btmsg_client(psVar4,&stack0x00000040,0x18);
    unaff_r4[0x20] = unaff_r4[0x20] + 1;
    if (*(code **)(unaff_r4 + 0x30) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x30))
                ((int)*(undefined8 *)(unaff_r4 + 0x24),
                 (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x24) >> 0x20),
                 (int)*(undefined8 *)(unaff_r4 + 0x28),*(undefined4 *)(unaff_r4 + 0x32));
    }
  }
  else {
    start_btmsg_client(psVar4,&stack0x00000040,0x18);
  }
  if (unaff_r4[0x20] != -1) {
    return 0;
  }
  sVar2 = 4;
LAB_0c6aeda8:
  unaff_r4[0x20] = sVar2;
  return 0;
}


