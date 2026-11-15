// lvx_reminder_notify_procedural_tasks_start @ 0xc174f6c  (thumb)

undefined8 lvx_reminder_notify_procedural_tasks_start(void)

{
  int extraout_r1;
  int extraout_r1_00;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r5;
  int *unaff_r7;
  undefined4 unaff_r10;
  int iVar5;
  bool bVar6;
  
  uVar4 = 0;
  unaff_r7[2] = 0;
  unaff_r7[7] = 0;
  uVar1 = uVar4;
  while( true ) {
    uVar2 = (uint)(unaff_r7[5] == 0);
    iVar5 = uVar4 + CARRY4(uVar2,unaff_r7[7]);
    uVar4 = unaff_r7[6] - unaff_r7[5];
    iVar3 = -(uint)(uVar4 < uVar2) - (uint)((uint)unaff_r7[6] < (uint)unaff_r7[5]);
    bVar6 = uVar4 - uVar2 < uVar2 + unaff_r7[7];
    unaff_r7[3] = uVar1;
    if ((int)((iVar3 - iVar5) - (uint)bVar6) < 0 !=
        (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar6))) break;
    iVar3 = get_vibrator_setting();
    unaff_r7[4] = iVar3;
    *unaff_r7 = iVar3 >> 0x1f;
    if (iVar3 >> 0x1f < 0) break;
    func_0x0c14ef0c();
    if (extraout_r1 == 6) goto LAB_0c174f44;
    iVar3 = func_0x0c1566f8();
    if (iVar3 < 0) goto LAB_0c174f44;
    bVar6 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    unaff_r7[2] = unaff_r7[2] + (uint)bVar6;
    if (unaff_r7[1] == uVar1) goto LAB_0c174e46;
    unaff_r7[7] = unaff_r7[5] + unaff_r7[4];
    uVar4 = *unaff_r7 + (uint)CARRY4(unaff_r7[5],unaff_r7[4]);
  }
  func_0x0c14ef0c();
  if (extraout_r1_00 != 6) {
    iVar3 = func_0x0c1566f8();
    if (-1 < iVar3) {
LAB_0c174e46:
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      goto LAB_0c174d8c;
    }
  }
LAB_0c174f44:
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  unaff_r10 = 0;
  unaff_r5 = 6;
LAB_0c174d8c:
  return CONCAT44(unaff_r5,unaff_r10);
}


