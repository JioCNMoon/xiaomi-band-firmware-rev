/* _fusion_center_sync_device_list @ 0xc67e8a8 */

/* WARNING: Possible PIC construction at 0x0c67e8c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67e8c4) */

void _fusion_center_sync_device_list
               (float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  float in_s15;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 auStack_8 [2];
  
  if ((int)((uint)(in_s15 < 0.0) << 0x1f) < 0) {
    param_1 = -in_s15;
    register0x00000054 = (BADSPACEBASE *)auStack_8;
    in_lr = 0xc67e8c5;
    auStack_8[0] = param_4;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  uVar2 = func_0x0c67de50(param_1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  func_0x0c67df00((int)uVar2,uVar1,0,uRam0c67e934);
  func_0x0c67e4b0();
  uVar3 = func_0x0c67de0c();
  uVar3 = func_0x0c67df00((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,uRam0c67e938);
  func_0x0c67db90((int)uVar2,uVar1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  func_0x0c67e4b0();
  return;
}

