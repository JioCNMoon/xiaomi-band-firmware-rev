// AlgoAP @ 0xc324150  (thumb)

void AlgoAP(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_48 [64];
  
  iVar1 = check_uidata_reflush(0x2cb60430,param_1);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb60448,0x2cb7af00,iVar1);
  }
  func_0x0c4c8980(auStack_48,0,0x40);
  FUN_0c31adb0(0x2cb60430,auStack_48,0);
  FUN_0c130d20(1,0x2cb6046c,0x2cb7af00,auStack_48);
  return;
}


