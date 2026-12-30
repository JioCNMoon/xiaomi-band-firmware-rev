// FUN_0c3021f0 @ 0xc3021f0  (thumb)

void FUN_0c3021f0(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  
  if (unaff_r4 != unaff_r5 + 0xc) {
    do {
      if ((uint)*(ushort *)(unaff_r4 + 0x30) == param_1 >> 6) {
        puVar1 = (undefined1 *)report_screen_on_count_power_event(0x14);
        if (puVar1 != (undefined1 *)0x0) {
          *(undefined2 *)(puVar1 + 2) = unaff_r6;
          *(undefined2 *)(puVar1 + 4) = param_3;
          *(undefined2 *)(puVar1 + 6) = param_4;
          *(undefined4 *)(puVar1 + 8) = param_2;
          *puVar1 = 1;
          *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(unaff_r4 + 0x25);
          *(undefined2 *)(puVar1 + 0x10) = *(undefined2 *)(unaff_r4 + 0x29);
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
      unaff_r4 = *(int *)(unaff_r4 + 4);
    } while (unaff_r4 != unaff_r5 + 0xc);
  }
  iVar2 = FUN_0c3042a4(4);
  if (iVar2 != 0) {
    FUN_0c130d20(4,0x2cb56ad0,param_1 >> 6);
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb56f4c,0x2ccffea8);
  }
  return;
}


