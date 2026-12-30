// FUN_0c523990 @ 0xc523990  (thumb)

void FUN_0c523990(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 uStack_6c;
  undefined2 uStack_6b;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined2 uStack_67;
  byte abStack_64 [68];
  
  pcVar4 = *(char **)(param_1 + 0x18);
  if (*pcVar4 == '\x01') {
    puVar1 = (undefined1 *)report_screen_on_count_power_event(0x18);
    if (puVar1 != (undefined1 *)0x0) {
      *(undefined4 *)(puVar1 + 4) = 0xffffffff;
      *(undefined4 *)(puVar1 + 8) = 0;
      puVar1[0x12] = 0;
      *puVar1 = 0;
      FUN_0c2e9048(puVar1 + 0xc,pcVar4 + 5);
      func_0x0c4c8980(abStack_64,0,0x41);
      FUN_0c31adb0(0x2cbc7b18,abStack_64,0x2cb31d9c);
      uVar3 = (uint)abStack_64[0];
      if (uVar3 != 0) {
        uVar3 = FUN_0c1306b4(abStack_64);
      }
      *(uint *)(puVar1 + 0x14) = uVar3;
      uVar2 = FUN_0c2e8f98(puVar1 + 0xc);
      FUN_0c130d20(6,0x2cbc7b40,0x2cbae980,0x2cd2df08,uVar2,abStack_64);
      uStack_6c = 0;
      uVar2 = *(undefined4 *)(pcVar4 + 5);
      uStack_67 = *(undefined2 *)(pcVar4 + 9);
      uStack_6b = (undefined2)uVar2;
      uStack_69 = (undefined1)((uint)uVar2 >> 0x10);
      uStack_68 = (undefined1)((uint)uVar2 >> 0x18);
      FUN_0c981584(0x28,&uStack_6c,1);
      FUN_0c5238ec(puVar1);
      return;
    }
    FUN_0c130d20(3,0x2cbc7af0,0x2cbae980,0x2cd2df08);
  }
  return;
}


