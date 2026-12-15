// lvx_reminder_notify_procedural_tasks_start @ 0xc5bb27d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_reminder_notify_procedural_tasks_start(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = _DAT_0c5bb370;
  lvx_reminder_notify_procedural_tasks_start();
  func_0x0c5ba860(param_1 + 0x34);
  uVar4 = _DAT_0c5bb378;
  uVar3 = _DAT_0c5bb374;
  uVar5 = (uint)*(byte *)(iVar2 + 0x25);
  uVar6 = uVar5;
  if (uVar5 == 0) {
    uVar6 = 0xffffffff;
  }
  *(uint *)(param_1 + 8) = uVar6;
  func_0x0ca4ef40(6,0,uVar4,uVar3,uVar5);
  bVar1 = *(byte *)(iVar2 + 0x26);
  uVar7 = (uint)bVar1;
  uVar6 = (uint)*(byte *)(param_1 + 0x24);
  if (uVar6 < uVar7) {
    if (*(char *)(param_1 + 0x25) != '\0') {
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        func_0x0ca4ef40(3,0,_DAT_0c5bb384,_DAT_0c5bb374,uVar5);
      }
      else {
        (**(code **)(param_1 + 0x28))(5,0,uVar6,*(undefined4 *)(param_1 + 0x30));
      }
      uVar6 = (uint)*(byte *)(param_1 + 0x24);
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    func_0x0ca4ef40(6,0,_DAT_0c5bb37c,_DAT_0c5bb374,uVar6,uVar7);
    *(byte *)(param_1 + 0x24) = bVar1;
  }
  else {
    uVar5 = uVar7;
    func_0x0ca4ef40(6,0,_DAT_0c5bb37c,_DAT_0c5bb374,uVar6,uVar7);
    *(byte *)(param_1 + 0x24) = bVar1;
    if ((uVar7 == 0) && (*(char *)(param_1 + 0x25) != '\0')) {
      if (*(code **)(param_1 + 0x28) == (code *)0x0) {
        func_0x0ca4ef40(3,0,_DAT_0c5bb384,_DAT_0c5bb374,uVar6,uVar5);
      }
      else {
        (**(code **)(param_1 + 0x28))(5,0,0,*(undefined4 *)(param_1 + 0x30));
      }
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  func_0x0ca4ef40(6,0,_DAT_0c5bb380,_DAT_0c5bb374,*(undefined1 *)(iVar2 + 0x25),
                  *(undefined1 *)(iVar2 + 0x26));
  return 0;
}


