// FUN_0c1d28f4 @ 0xc1d28f4  (thumb)

uint FUN_0c1d28f4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  *param_2 = 0;
  puVar3 = param_1;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      if (puVar4 == (undefined4 *)0x0) {
        sVar1 = *(short *)(param_1 + 2);
        *param_2 = 0;
        sVar1 = (short)((uint)(((int)sVar1 - ((int)sVar1 >> 0x1f)) * 0x8000) >> 0x10);
        *(short *)((int)param_2 + 6) = sVar1;
        *(short *)(param_2 + 1) = sVar1 + 2;
        *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 2);
        *(undefined2 *)((int)param_2 + 10) = 0;
        *(undefined2 *)(param_2 + 3) = 0;
        *(byte *)((int)param_2 + 0xe) = *(byte *)((int)param_2 + 0xe) & 0xe0 | 0x11;
      }
      else {
        (*(code *)*puVar4)(puVar4,param_2);
        *param_2 = puVar4;
      }
      return (uint)(puVar4 != (undefined4 *)0x0);
    }
    uVar2 = (*(code *)*puVar3)(puVar3,param_2,param_3,param_4,param_4,param_3);
    if (uVar2 != 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_2 + 0xe) << 0x1b)) {
        *param_2 = puVar3;
        return uVar2;
      }
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = puVar3;
      }
    }
    puVar3 = (undefined4 *)puVar3[5];
  } while( true );
}


