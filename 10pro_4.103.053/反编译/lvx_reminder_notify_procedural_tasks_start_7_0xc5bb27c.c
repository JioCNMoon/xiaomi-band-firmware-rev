// lvx_reminder_notify_procedural_tasks_start_7 @ 0xc5bb27c  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start_7(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  lvx_reminder_notify_procedural_tasks_start();
  FUN_0c5ba860(param_1 + 0x34);
  uVar2 = (uint)bRam201041c9;
  uVar3 = uVar2;
  if (uVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  *(uint *)(param_1 + 8) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc38ac0,0x2cc38c34,uVar2);
  bVar1 = bRam201041ca;
  uVar4 = (uint)bRam201041ca;
  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  if (uVar3 < uVar4) {
    if (*(char *)(param_1 + 0x25) != '\0') {
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34,uVar2);
      }
      else {
        (**(code **)(param_1 + 0x28))(5,0,uVar3,*(undefined4 *)(param_1 + 0x30));
      }
      uVar3 = (uint)*(byte *)(param_1 + 0x24);
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc38d38,0x2cc38c34,uVar3,uVar4);
    *(byte *)(param_1 + 0x24) = bVar1;
  }
  else {
    uVar2 = uVar4;
    FUN_0ca4ef40(6,0,0x2cc38d38,0x2cc38c34,uVar3,uVar4);
    *(byte *)(param_1 + 0x24) = bVar1;
    if ((uVar4 == 0) && (*(char *)(param_1 + 0x25) != '\0')) {
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc38d14,0x2cc38c34,uVar3,uVar2);
      }
      else {
        (**(code **)(param_1 + 0x28))(5,0,0,*(undefined4 *)(param_1 + 0x30));
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc38e18,0x2cc38c34,bRam201041c9,bRam201041ca);
  return 0;
}


