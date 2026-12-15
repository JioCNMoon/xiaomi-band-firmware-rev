// FUN_0c86ef24 @ 0xc86ef24  (thumb)

void FUN_0c86ef24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)bRam20116a81;
  if (uVar2 == 0) {
    uVar2 = 0x20116a88;
    bRam20116a81 = 1;
    uRam20116a88 = 0x20116a88;
    puRam20116a8c = (undefined4 *)0x20116a88;
  }
  if ((param_1 != 0) &&
     (puVar1 = (undefined4 *)ps_record_2(1,0x10,0x20116a81,uVar2,param_4),
     puVar1 != (undefined4 *)0x0)) {
    puVar1[2] = param_1;
    *puVar1 = 0x20116a88;
    puVar1[1] = puRam20116a8c;
    *puRam20116a8c = puVar1;
    puRam20116a8c = puVar1;
  }
  return;
}


