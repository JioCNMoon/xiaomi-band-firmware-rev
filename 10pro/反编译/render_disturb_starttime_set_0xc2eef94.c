// render_disturb_starttime_set @ 0xc2eef94  (thumb)

void render_disturb_starttime_set
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 auStack_1c [2];
  
  iVar2 = FUN_0c2fdd88(6);
  switch(*param_4) {
  case 0xf2:
    if (*(int *)(param_3 + 0xbc) != 0) {
      param_4[3] = 0;
      param_4[4] = 0;
      return;
    }
    puVar4 = (undefined4 *)0x0;
    if (param_4[0xf] != 0) {
      puVar4 = param_4 + 0x10;
    }
    uVar3 = (**(code **)(iVar2 + 4))(param_3,puVar4,0x200c9e78);
    *(undefined4 *)(param_3 + 0xbc) = uVar3;
    param_4[3] = uVar3;
    param_4[4] = 0;
    break;
  case 0xf3:
    if (*(int *)(param_3 + 0xbc) != 0) {
      auStack_1c[0] = 0;
      uVar1 = (**(code **)(iVar2 + 8))(auStack_1c);
      *(undefined1 *)(param_4 + 3) = uVar1;
      *(undefined4 *)(param_3 + 0xbc) = 0;
      return;
    }
    break;
  case 0xf4:
    uVar1 = (**(code **)(iVar2 + 0xc))
                      (*(undefined4 *)(param_3 + 0xbc),*(undefined2 *)(param_4 + 0x15),
                       param_4 + 0x10,*(undefined1 *)((int)param_4 + 0x56));
    *(undefined1 *)(param_4 + 3) = uVar1;
    return;
  case 0xf5:
    uVar1 = (**(code **)(iVar2 + 0x10))
                      (*(undefined4 *)(param_3 + 0xbc),*(undefined2 *)(param_4 + 0x10));
    *(undefined1 *)(param_4 + 3) = uVar1;
    return;
  case 0xf6:
    uVar1 = (**(code **)(iVar2 + 0x14))
                      (*(undefined4 *)(param_3 + 0xbc),param_4 + 0x10,
                       (int)*(short *)((int)param_4 + 0x46),param_4 + 0x12,param_4 + 0x17);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xf7:
    uVar1 = (**(code **)(iVar2 + 0x18))
                      (*(undefined4 *)(param_3 + 0xbc),param_4 + 0x10,
                       *(undefined2 *)((int)param_4 + 0x46));
    *(undefined1 *)(param_4 + 3) = uVar1;
    return;
  }
  return;
}


