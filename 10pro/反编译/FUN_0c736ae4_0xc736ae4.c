// FUN_0c736ae4 @ 0xc736ae4  (thumb)

void FUN_0c736ae4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_30;
  
  puVar4 = *(undefined4 **)(*piRam2013bdb4 + 0x18);
  if (puVar4 != (undefined4 *)0x0) {
    if (param_5 >> 0x10 == 0) {
      uVar1 = 0;
      do {
        puVar3 = (ushort *)*puVar4;
        puVar2 = puVar3 + (puVar4[1] + 0x1fffffff) * 4;
        for (; puVar3 <= puVar2; puVar3 = puVar3 + 4) {
          if ((uint)*puVar3 == (param_5 & 0xffff)) {
            if (*(undefined4 **)(*piRam2013bdb4 + 0x18) == puVar4) {
              (**(code **)(puVar3 + 2))(param_1,param_3);
            }
            else {
              if (param_3 != 0) {
                uVar1 = ctrl_data_init(param_4);
                func_0x0c4c8db0(uVar1,param_3,param_4);
              }
              (**(code **)(puVar3 + 2))(param_4 << 0x10,param_2,uVar1,param_5);
            }
            break;
          }
        }
        puVar4 = (undefined4 *)puVar4[-2];
        if (puVar4 == (undefined4 *)0x0) {
          status_init(param_3);
          return;
        }
      } while( true );
    }
    uStack_30 = 0;
    do {
      puVar3 = (ushort *)*puVar4;
      puVar2 = puVar3 + (puVar4[1] + 0x1fffffff) * 4;
      for (; puVar3 <= puVar2; puVar3 = puVar3 + 4) {
        if (((uint)*puVar3 == (param_5 & 0xffff)) || (param_5 >> 0x10 == (uint)*puVar3)) {
          if (*(undefined4 **)(*piRam2013bdb4 + 0x18) == puVar4) {
            (**(code **)(puVar3 + 2))(param_1,param_3);
          }
          else {
            if (param_3 != 0) {
              uStack_30 = ctrl_data_init(param_4);
              func_0x0c4c8db0(uStack_30,param_3,param_4);
            }
            (**(code **)(puVar3 + 2))(param_4 << 0x10,param_2,uStack_30,param_5);
          }
          break;
        }
      }
      puVar4 = (undefined4 *)puVar4[-2];
    } while (puVar4 != (undefined4 *)0x0);
  }
  status_init(param_3);
  return;
}


