// FUN_0c9a0d28 @ 0xc9a0d28  (thumb)

uint FUN_0c9a0d28(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = *(byte *)(param_1 + 0x8d) & 1;
  if ((*(byte *)(param_1 + 0x8d) & 1) == 0) {
    func_0x0ca00ac0(2,0x2ccab34c,0x35e,0x2cdba550,0x2ccab438);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x5c);
    if (iVar4 == 0) {
      uVar3 = FUN_0c998474();
      *(undefined4 *)(param_1 + 0x5c) = uVar3;
      func_0x0ca000e8(uVar3,5,0,0xfffffff6);
      func_0x0ca000c0(*(undefined4 *)(param_1 + 0x5c),0x40000);
      func_0x0ca00540(*(undefined4 *)(param_1 + 0x5c),0x1000);
      iVar4 = *(int *)(param_1 + 0x5c);
    }
    if (0 < *(int *)(param_1 + 0x70)) {
      iVar1 = 0;
      piVar5 = (int *)(*(int *)(param_1 + 0x68) + -4);
      do {
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + 1;
        if (*(char *)(*piVar5 + 0x14) == '\x02') {
          uVar3 = 1;
          goto LAB_0c9a0d66;
        }
      } while (iVar1 != *(int *)(param_1 + 0x70));
    }
    uVar3 = 0;
LAB_0c9a0d66:
    ls_prop_change_sleep_state_cb(iVar4);
    ls_event_occur_motion_data_cb(*(undefined4 *)(param_1 + 0x5c),uVar3);
    FUN_0c9a0268(param_1);
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    iVar4 = func_0x0ca002b8(uVar3);
    if (iVar4 == 0) {
      func_0x0ca00ac0(2,0x2cca71b4,0x4b,0x2cdba6d0,0x2cb349dc);
    }
    else {
      iVar4 = func_0x0ca00838();
      func_0x0ca006e8(uVar3,iVar4 + -1);
    }
    uVar2 = *(uint *)(param_1 + 0x5c);
  }
  return uVar2;
}


