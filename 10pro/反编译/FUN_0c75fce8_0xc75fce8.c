// FUN_0c75fce8 @ 0xc75fce8  (thumb)

void FUN_0c75fce8(undefined2 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 ushort param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = (uint)param_5;
  iVar1 = FUN_0c75e1d8(*param_1);
  puVar3 = *(undefined4 **)(iVar1 + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    if (uVar4 == 0) {
      do {
        while ((param_3 < *(ushort *)(puVar3 + 1) || (*(ushort *)((int)puVar3 + 6) < param_3))) {
          puVar3 = (undefined4 *)puVar3[-1];
          if (puVar3 == (undefined4 *)0x0) {
            return;
          }
        }
        puVar2 = (undefined2 *)ctrl_data_init(7);
        *(undefined4 *)(puVar2 + 1) = 0;
        *puVar2 = (short)param_3;
        puVar2[2] = param_5;
        *(char *)(puVar2 + 3) = (char)param_5;
        (*(code *)*puVar3)(*param_1,param_1[1],param_2,puVar2);
        puVar3 = (undefined4 *)puVar3[-1];
      } while (puVar3 != (undefined4 *)0x0);
    }
    else {
      do {
        if ((*(ushort *)(puVar3 + 1) <= param_3) && (param_3 <= *(ushort *)((int)puVar3 + 6))) {
          puVar2 = (undefined2 *)ctrl_data_init(uVar4 + 7);
          func_0x0c4c8980(puVar2,0,uVar4 + 7);
          puVar2[2] = 0;
          *(undefined1 *)(puVar2 + 3) = 0;
          *puVar2 = (short)param_3;
          puVar2[1] = param_5;
          func_0x0c4c8db0((int)puVar2 + 7,param_4,uVar4);
          (*(code *)*puVar3)(*param_1,param_1[1],param_2,puVar2);
        }
        puVar3 = (undefined4 *)puVar3[-1];
      } while (puVar3 != (undefined4 *)0x0);
    }
  }
  return;
}


