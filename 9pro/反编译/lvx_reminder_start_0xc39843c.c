// lvx_reminder_start @ 0xc39843c  (thumb)

undefined4 lvx_reminder_start(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar2 = func_0x0c38e47c();
    }
    else {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar2 = func_0x0c1bf09c(uVar2);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    if (*(int *)(param_1 + 0x264) == 0) {
      uVar5 = *(undefined4 *)(param_1 + 4);
      iVar3 = func_0x0c4916d8(0x30);
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      func_0x0c0781a8(iVar3,0x2c62996e,0);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = uVar5;
      *(undefined4 *)(iVar3 + 0x18) = uVar2;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x28) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(int *)(param_1 + 0x264) = iVar3;
    }
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    func_0x0c37db40(*(undefined4 *)(param_1 + 0x14));
    func_0x0c44f240(*(undefined4 *)(param_1 + 0x14),1);
    uVar1 = func_0x0c3b3db4(0x2c68ec59);
    *(undefined1 *)(param_1 + 600) = uVar1;
    binary_parse_get_layout(param_1,0x2c6419d4);
    func_0x0c386932(param_1,0x2c6797c4);
    iVar3 = 0;
    do {
      iVar4 = func_0x0c434c78(0x2c6419d4,*(undefined4 *)(iVar3 * 8 + 0x2c744d28));
      if (iVar4 == 0) {
        *(undefined1 *)(param_1 + 0x260) = *(undefined1 *)(iVar3 * 8 + 0x2c744d2c);
        break;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    uVar2 = func_0x0c382d38(param_1);
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


