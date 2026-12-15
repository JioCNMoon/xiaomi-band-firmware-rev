// FUN_0c34db58 @ 0xc34db58  (thumb)

void FUN_0c34db58(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 auStack_1c [2];
  
  iVar2 = FUN_0c3610e0(6);
  uVar4 = *param_4;
  if (uVar4 < 0x102) {
    if (0xfb < uVar4) {
      switch(uVar4) {
      case 0xfd:
        if (*(int *)(param_3 + 0xe8) != 0) {
          auStack_1c[0] = 0;
          uVar1 = (**(code **)(iVar2 + 8))(auStack_1c);
          *(undefined1 *)(param_4 + 3) = uVar1;
          *(undefined4 *)(param_3 + 0xe8) = 0;
        }
        break;
      case 0xfe:
        uVar1 = (**(code **)(iVar2 + 0xc))
                          (*(undefined4 *)(param_3 + 0xe8),(short)param_4[0x15],param_4 + 0x10,
                           *(undefined1 *)((int)param_4 + 0x56));
        *(undefined1 *)(param_4 + 3) = uVar1;
        return;
      case 0xff:
        uVar1 = (**(code **)(iVar2 + 0x10))(*(undefined4 *)(param_3 + 0xe8),(short)param_4[0x10]);
        *(undefined1 *)(param_4 + 3) = uVar1;
        return;
      case 0x100:
        uVar1 = (**(code **)(iVar2 + 0x14))
                          (*(undefined4 *)(param_3 + 0xe8),param_4 + 0x10,
                           (int)*(short *)((int)param_4 + 0x46),param_4 + 0x12,param_4 + 0x17,
                           *(undefined1 *)((int)param_4 + 0x5e));
        *(undefined1 *)(param_4 + 3) = uVar1;
        return;
      case 0x101:
        uVar1 = (**(code **)(iVar2 + 0x18))
                          (*(undefined4 *)(param_3 + 0xe8),param_4 + 0x10,
                           *(undefined2 *)((int)param_4 + 0x46));
        *(undefined1 *)(param_4 + 3) = uVar1;
        return;
      default:
        if (*(int *)(param_3 + 0xe8) == 0) {
          puVar3 = (uint *)0x0;
          if (param_4[0xf] != 0) {
            puVar3 = param_4 + 0x10;
          }
          uVar4 = (**(code **)(iVar2 + 4))(param_3,puVar3,0x200d33f8);
          *(uint *)(param_3 + 0xe8) = uVar4;
          param_4[3] = uVar4;
          param_4[4] = 0;
        }
        else {
          param_4[3] = 0;
          param_4[4] = 0;
        }
      }
    }
  }
  else if (uVar4 == 0x160001) {
    uVar1 = (**(code **)(iVar2 + 0x1c))(*(undefined4 *)(param_3 + 0xe8),(short)param_4[0x10]);
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


