// FUN_0c33fe24 @ 0xc33fe24  (thumb)

void FUN_0c33fe24(int param_1,uint param_2)

{
  uint *puStack_20;
  uint uStack_1c;
  
  FUN_0c33e390(&puStack_20,param_1 + 0x18);
  if (param_2 == ((int)(7 << (uStack_1c & 0xff) & *puStack_20) >> (uStack_1c & 0xff) & 0xffU)) {
    return;
  }
  FUN_0c33e390(&puStack_20,param_1 + 0x18);
  *puStack_20 = *puStack_20 & ~(7 << (uStack_1c & 0xff)) | (param_2 & 7) << (uStack_1c & 0xff);
  do {
    while( true ) {
      if ((*(byte *)(param_1 + 4) & 4) != 0) {
        return;
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
      if (*(code **)(param_1 + 0x14) != (code *)0x0) break;
      *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
      param_1 = *(int *)(param_1 + 0x204);
      if (param_1 == 0) {
        return;
      }
    }
    (**(code **)(param_1 + 0x14))(param_1);
    *(undefined4 *)(param_1 + 0x134) = 0x7fc00000;
    param_1 = *(int *)(param_1 + 0x204);
  } while (param_1 != 0);
  return;
}


