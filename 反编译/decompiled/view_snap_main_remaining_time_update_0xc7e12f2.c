/* view_snap_main_remaining_time_update @ 0xc7e12f2 */

undefined4 view_snap_main_remaining_time_update(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined8 *unaff_r7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uStack00000000;
  undefined4 uStack00000008;
  
  uVar1 = *unaff_r4;
  uVar2 = unaff_r4[6];
  uVar3 = unaff_r4[7];
  uStack00000000 = uRam0c7e133c;
  uStack00000008 = 1;
  *unaff_r7 = uRam0c7e133c;
  uVar4 = func_0x0c7d6d98(uVar1,1,uVar2,uVar3);
  uVar5 = func_0x0c7d62e4();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    func_0x0c7d7144(*unaff_r4);
    uVar1 = extraout_r1;
  }
  func_0x0c7d644c(*unaff_r4,uVar1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  return 1;
}

