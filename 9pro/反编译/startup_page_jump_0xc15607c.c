// startup_page_jump @ 0xc15607c  (thumb)

undefined4
startup_page_jump(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xd0) + 0x18);
  uVar1 = *(uint *)(iVar3 + (param_2 & *(uint *)(iVar3 + 0x20)) * -4 + -4);
  while( true ) {
    if (uVar1 == 0) {
      iVar3 = FUN_0c14ae0a(param_1);
      if (iVar3 == 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x18000;
      }
      uVar4 = win_state_event_handler
                        (param_1,uVar4,*(undefined4 *)(param_1 + 200),
                         *(undefined4 *)(param_1 + 0xcc),param_2);
      return uVar4;
    }
    iVar2 = uVar1 + 0x1fffffff;
    iVar5 = iVar3 + 0x38 + iVar2 * 8;
    if (param_2 == *(uint *)(iVar5 + 4)) break;
    uVar1 = *(uint *)(iVar3 + 0x38 + iVar2 * 8) & 0x3ffffff;
  }
  if (param_5 == 1) {
LAB_0c1560f4:
    FUN_0c14c0ec(param_1);
    return 0;
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 0xd0) + 0x1c) + iVar2 * 8 + 4) == 4) {
    FUN_0c14c0d0(param_1);
    FUN_0c14d748(param_1,*(undefined4 *)(iVar5 + 4));
  }
  else {
    if ((int)((uint)*(byte *)(iVar5 + 3) << 0x1c) < 0) goto LAB_0c1560f4;
    FUN_0c14c0d0(param_1);
    FUN_0c14d246(param_1,param_2,0x2c65df23,0x2c62996e);
  }
  return 0xffffffff;
}


