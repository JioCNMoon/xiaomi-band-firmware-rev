// FUN_0c9b8480 @ 0xc9b8480  (thumb)

undefined4 FUN_0c9b8480(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar6 = *(undefined4 *)(param_2 + 8);
  if (*(char *)(param_3 + 8) == '\x03') {
LAB_0c9b84ca:
joined_r0x0c9b84ca:
    if (param_4 == 0) {
      FUN_0c130d20(3,0x2ccaec0c,0x2cb8991c,0x2cdbc77c);
      return 0;
    }
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x10) & 0xff;
    if (*(uint *)(param_3 + 0xc) <= uVar5) {
      FUN_0c130d20(3,0x2ccae780,0x2cb8991c,0x2cdbc794);
      return 0xffffffff;
    }
    switch(*(char *)(param_3 + 8)) {
    case '\x01':
      uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar5 * 4);
      *(undefined1 *)(param_4 + 0x40) = 0;
      *(undefined4 *)(param_4 + 0x48) = uVar6;
      *(undefined4 *)(param_4 + 0x4c) = uVar2;
      *(undefined4 *)(param_4 + 0x44) = 0;
      *(undefined1 *)(param_4 + 0x3c) = 1;
      break;
    case '\x02':
      uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar5 * 4);
      *(undefined1 *)(param_4 + 0x54) = 0;
      *(undefined4 *)(param_4 + 0x5c) = uVar6;
      *(undefined4 *)(param_4 + 0x60) = uVar2;
      *(undefined4 *)(param_4 + 0x58) = 0;
      *(undefined1 *)(param_4 + 0x50) = 1;
      break;
    default:
      goto joined_r0x0c9b84ca;
    case '\x04':
      goto LAB_0c9b84ca;
    case '\x05':
      iVar3 = *(int *)(param_4 + 0x6c) + 1;
      *(int *)(param_4 + 0x6c) = iVar3;
      if (iVar3 == 1) {
        iVar1 = async_complete_screen_state_change(1,0x10);
        *(int *)(param_4 + 0x70) = iVar1;
        iVar3 = 1;
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2ccae8d4,0x2cb8991c,0x2cdbc794);
          return 0xffffffff;
        }
      }
      else {
        iVar1 = power_event_report_callback(*(undefined4 *)(param_4 + 0x70),iVar3 * 0x10);
        *(int *)(param_4 + 0x70) = iVar1;
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2ccae900,0x2cb8991c,0x2cdbc794);
          return 0xffffffff;
        }
        iVar3 = *(int *)(param_4 + 0x6c);
      }
      uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x10) + uVar5 * 4);
      iVar4 = iVar1 + (iVar3 + 0xfffffff) * 0x10;
      *(undefined1 *)(iVar1 + (iVar3 + 0xfffffff) * 0x10) = 0;
      *(undefined4 *)(iVar4 + 8) = uVar6;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      *(undefined4 *)(iVar4 + 4) = 0;
      break;
    case '\a':
      FUN_0c130d20(6,0x2ccaea3c,0x2cb8991c,0x2cdbc794);
      return 0;
    }
  }
  iVar3 = *(int *)(param_3 + 0x14);
  if (iVar3 != 0) {
    iVar1 = *(int *)(param_4 + 4);
    if ((iVar1 == 0) || (iVar3 == iVar1)) {
      *(int *)(param_4 + 4) = iVar3;
    }
    else {
      FUN_0c130d20(3,0x2ccaec34,0x2cb8991c,0x2cdbc77c,iVar1,iVar3);
      if (*(uint *)(param_3 + 0x14) < *(uint *)(param_4 + 4)) {
        *(uint *)(param_4 + 4) = *(uint *)(param_3 + 0x14);
      }
    }
  }
  return 0;
}


