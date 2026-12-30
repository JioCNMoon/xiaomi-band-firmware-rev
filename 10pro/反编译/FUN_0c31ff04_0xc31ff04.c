// FUN_0c31ff04 @ 0xc31ff04  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c31ffc0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c31ff04(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  longlong in_d0;
  uint uVar4;
  undefined8 uVar5;
  
  if (param_4 < param_1) {
    FUN_0c16520c(&UNK_0c3df93d,1,0);
    return;
  }
  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  if (param_1 < 0) {
    in_d0 = (ulonglong)uVar4 << 0x20;
  }
  else {
    uVar5 = FUN_0c67ddfc((float)(longlong)param_1);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (600 < param_1) {
      uVar2 = _fusion_center_update_image((int)uVar5,uVar2,0,0x40977000);
      uVar5 = FUN_0c6872e0(uVar2,uVar4,0xd1745d17);
      _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
      FUN_0c67e49c();
      uVar2 = FUN_0c67ddfc();
      uVar5 = FUN_0c6851c0(uVar2);
      uVar1 = FUN_0c67e45c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      FUN_0c16520c(&UNK_0c3df959,1,0);
      FUN_0c16520c(&UNK_0c3dd995,1,0);
      goto LAB_0c31ff92;
    }
    _fusion_center_update_image((int)uVar5,uVar2,0,0x4082c000);
  }
  uVar5 = FUN_0c6872e0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0xd1745d17);
  _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x406fe000);
  FUN_0c67e49c();
  uVar2 = FUN_0c67ddfc();
  uVar5 = FUN_0c6851c0(uVar2);
  uVar1 = FUN_0c67e45c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  FUN_0c16520c(&UNK_0c3df959,1,0);
  FUN_0c16520c(&UNK_0c3dd531,1,0);
LAB_0c31ff92:
  puVar3 = (undefined1 *)report_screen_on_count_power_event(1);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cb5fd08);
  }
  *puVar3 = uVar1;
  FUN_0c16520c(&UNK_0c3dd6b9,0);
  return;
}


