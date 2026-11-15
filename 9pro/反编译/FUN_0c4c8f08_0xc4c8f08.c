//  @ 0xc4c8f08  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8f4a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c8f4e) */

void FUN_0c4c8f08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r7;
  undefined4 *puVar4;
  undefined4 in_lr;
  undefined8 uVar5;
  undefined4 uStack_10;
  
  puVar4 = &uStack_10;
  uStack_10 = param_4;
  uVar5 = func_0x0c4ca1c8(0x2c7affb0);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if (3 < (uint)uVar5) {
    uVar1 = 0x2c7b0884;
    in_lr = 0xc4c8f4f;
SUB_0c0ec318:
    puVar4[-1] = param_4;
    puVar4[-2] = param_3;
    puVar4[-3] = uVar2;
    puVar4[-4] = uVar1;
    puVar4[-5] = in_lr;
    puVar4[-6] = unaff_r7;
    puVar4[-7] = puVar4 + -3;
    func_0x0c06aeb8(6,puVar4[-4]);
    return;
  }
  iVar3 = *(int *)(param_1 + 0x55c);
  if (iVar3 == 0) {
    uVar5 = func_0x0c4ca1c8(0x2c7affb0);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) {
      uVar1 = 0x2c7b08a8;
      param_4 = uStack_10;
      puVar4 = (undefined4 *)register0x00000054;
      goto SUB_0c0ec318;
    }
  }
  else {
    unlock_timeout_handler(*(undefined4 *)(iVar3 + 0x10),0xffffffff);
    authorization_receive_callback(iVar3);
    func_0x0c0ec730(*(undefined4 *)(iVar3 + 4));
    if (*(int *)(iVar3 + 0xc) != 0) {
      func_0x0c0e0aa0();
    }
    func_0x0c0e0aa0(iVar3);
    *(undefined4 *)(param_1 + 0x55c) = 0;
  }
  return;
}


