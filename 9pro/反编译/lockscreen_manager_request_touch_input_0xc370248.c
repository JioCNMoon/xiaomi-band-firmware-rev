// lockscreen_manager_request_touch_input @ 0xc370248  (thumb)

undefined4 *
lockscreen_manager_request_touch_input(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  uint uVar6;
  int *piVar7;
  
  piVar7 = (int *)unaff_r7[0x10];
  unaff_r7[1] = unaff_r7[0x11];
  if ((param_2 == 0) || (param_4 == 0)) {
    uVar5 = 0x198;
    uVar3 = 0x2c70a8b7;
LAB_0c370262:
    func_0x0c35e5e0(3,uVar3,0x2c709d4c,uVar5);
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)func_0x0c4916d8(0x68);
  func_0x0c45d5d4(puVar1,param_1);
  *puVar1 = 0x2c741c04;
  puVar1[2] = 0x2c741c4c;
  *(undefined1 *)(puVar1 + 0x18) = 0;
  longpress_timer_cb(param_2,puVar1);
  func_0x0c0781a8(unaff_r7 + 3,0x2c73f825,5);
  iVar2 = FUN_0c36de42(param_4,unaff_r7 + 3);
  func_0x0c0761d8(unaff_r7 + 3);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 4) != '\b')) {
    uVar5 = 0x1a7;
    uVar3 = 0x2c73f82b;
    goto LAB_0c370262;
  }
  uVar6 = *(uint *)(iVar2 + 0x1c);
  *unaff_r7 = *(undefined4 *)(iVar2 + 0x18);
  iVar2 = func_0x0c35c476(param_1);
  piVar4 = (int *)*unaff_r7;
  if (iVar2 != 0) {
    if (0xfffffff4 < uVar6) {
      *piVar4 = *piVar4 + 1;
    }
    puVar1[0x16] = piVar4;
    puVar1[0x17] = uVar6;
  }
  uVar3 = func_0x0c434888(0x2c73f825);
  uVar3 = func_0x0c3643b4(0x2c73f825,uVar3);
  *(undefined1 *)(puVar1 + 0x11) = *(undefined1 *)(param_2 + 0x44);
  if ((param_3 != 0) && (iVar2 = *(int *)(param_3 + 0x18), iVar2 != 0)) {
    uVar5 = *(undefined4 *)(iVar2 + 0x24);
    puVar1[0x14] = *(undefined4 *)(iVar2 + 0x28);
    puVar1[0x15] = uVar5;
  }
  if (0xfffffff4 < (uint)unaff_r7[1]) {
    *piVar7 = *piVar7 + 1;
  }
  puVar1[0x13] = unaff_r7[1];
  puVar1[0x12] = piVar7;
  *(byte *)(puVar1 + 7) = *(byte *)(puVar1 + 7) | 1;
  func_0x0c0781a8(unaff_r7 + 3,0x2c75d42c,6);
  iVar2 = FUN_0c36de42(param_4,unaff_r7 + 3);
  func_0x0c0761d8(unaff_r7 + 3);
  if ((iVar2 == 0) && (iVar2 = func_0x0c364588(param_2), iVar2 == 0)) {
    func_0x0c0781a8(unaff_r7 + 3,0x2c64c684,9);
    uVar5 = FUN_0c36de42(param_4,unaff_r7 + 3);
    func_0x0c0761d8(unaff_r7 + 3);
    func_0x0c0781a8(unaff_r7 + 3,0x2c73f825,5);
    iVar2 = FUN_0c36b924(uVar5,unaff_r7 + 3);
    func_0x0c0761d8(unaff_r7 + 3);
    if (iVar2 == 0) {
      func_0x0c377fd0(puVar1,param_1,uVar3);
      goto LAB_0c370378;
    }
  }
  func_0x0c3752f4(puVar1,param_1,uVar3);
  miwear_start_alarm(puVar1);
  lockscreen_manager_delete_pin(puVar1);
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
LAB_0c370378:
  *(byte *)(puVar1 + 7) = *(byte *)(puVar1 + 7) & 0xfe;
  return puVar1;
}


