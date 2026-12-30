// FUN_0c3021e0 @ 0xc3021e0  (thumb)

void FUN_0c3021e0(uint param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (cRam20104730 != '\0') {
    iVar2 = iRam20104740;
    if (iRam20104740 != 0x2010473c) {
      do {
        if ((uint)*(ushort *)(iVar2 + 0x30) == param_1 >> 6) {
          puVar1 = (undefined1 *)report_screen_on_count_power_event(0x14);
          if (puVar1 != (undefined1 *)0x0) {
            *(short *)(puVar1 + 2) = (short)param_1;
            *(undefined2 *)(puVar1 + 4) = param_3;
            *(short *)(puVar1 + 6) = (short)param_4;
            *(undefined4 *)(puVar1 + 8) = param_2;
            *puVar1 = 1;
            *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x25);
            *(undefined2 *)(puVar1 + 0x10) = *(undefined2 *)(iVar2 + 0x29);
            FUN_0c2f2a00(&UNK_0c3c1a49);
            return;
          }
          iVar2 = FUN_0c3042a4(3);
          if (iVar2 == 0) {
            return;
          }
          FUN_0c130d20(3,0x2cb56f70,0x2ccffea8);
          return;
        }
        iVar2 = *(int *)(iVar2 + 4);
      } while (iVar2 != 0x2010473c);
    }
    iVar2 = FUN_0c3042a4(4);
    if (iVar2 != 0) {
      FUN_0c130d20(4,0x2cb56ad0,param_1 >> 6);
    }
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb56f4c,0x2ccffea8,param_1,param_4);
  }
  return;
}


