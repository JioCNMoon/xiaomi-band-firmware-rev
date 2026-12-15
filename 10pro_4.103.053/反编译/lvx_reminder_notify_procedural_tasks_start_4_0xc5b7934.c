// lvx_reminder_notify_procedural_tasks_start_4 @ 0xc5b7934  (thumb)

undefined4 lvx_reminder_notify_procedural_tasks_start_4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  FUN_0ca4ef40(6,0,0x2cc388f0,0x2cc37ff0);
  lvx_reminder_notify_procedural_tasks_start(param_1);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = uRam201041ec;
  *(undefined2 *)(param_1 + 0xc) = uRam201041ec;
  FUN_0ca4ef40(6,0,0x2cc3852c,0x2cc37ff0,uVar1);
  iVar2 = param_1;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      uVar3 = *(undefined4 *)(iVar4 * 8 + 0x201041f2);
      *(undefined4 *)(iVar2 + 0xe) = *(undefined4 *)(iVar4 * 8 + 0x201041ee);
      *(undefined4 *)(iVar2 + 0x12) = uVar3;
      FUN_0ca4ef40(6,0,0x2cc3854c,0x2cc37ff0,*(undefined1 *)(iVar2 + 0xe),
                   *(undefined1 *)(iVar2 + 0xf));
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  iVar2 = FUN_0c5b7158(param_1);
  *(bool *)(param_1 + 0x28) = iVar2 == 0;
  return 0;
}


