// _fusion_center_update_device @ 0xc67e878  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c67e89a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c67e89e) */

void _fusion_center_update_device
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar2;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  iVar1 = func_0x0c67e390(param_1,param_2,0,0);
  if (iVar1 != 0) {
    param_2 = param_2 + -0x80000000;
    in_lr = 0xc67e89f;
    unaff_r4 = param_1;
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r4;
  _fusion_async_cb(param_1,param_2,0,0x3df00000);
  func_0x0c67e45c();
  uVar2 = func_0x0c67ddb8();
  uVar2 = _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x41f00000);
  func_0x0c67db3c(param_1,param_2,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  func_0x0c67e45c();
  return;
}


