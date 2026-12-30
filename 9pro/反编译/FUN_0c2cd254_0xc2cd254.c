// FUN_0c2cd254 @ 0xc2cd254  (thumb)

void FUN_0c2cd254(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_58;
  undefined1 auStack_54 [64];
  
  uVar4 = 0;
  uStack_58 = 0;
  func_0x0c4349c0(auStack_54,0,0x3c);
  if (*(char *)(param_2 + 0x19) == '\x02') {
    uVar2 = FUN_0c0645e0(0x2c6de002);
    uVar4 = (uint)*(ushort *)(param_2 + 0x28);
    uVar5 = uVar4;
  }
  else {
    iVar3 = 0;
    while (iVar3 < (int)(uint)*(ushort *)(param_2 + 0x28)) {
      iVar1 = iVar3 * 0xc;
      iVar3 = iVar3 + 1;
      if (*(char *)(iVar1 + *(int *)(param_2 + 0x2c) + 1) == '\x02') {
        uVar4 = (uint)(char)((char)uVar4 + '\x01');
      }
    }
    uVar2 = FUN_0c0645e0(0x2c6de002);
    uVar5 = (uint)*(ushort *)(param_2 + 0x28);
  }
  FUN_0c068350(&uStack_58,0x40,0x2c6db979,uVar2,uVar4,uVar5);
  vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x38),&uStack_58);
  return;
}


