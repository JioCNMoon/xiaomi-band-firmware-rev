/* I1 @ 0xc09f594 */

void I1(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0xe);
    if ((int)(uVar2 << 0x1e) < 0) {
      bVar1 = *(byte *)(param_1 + 0x9c);
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xec;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_2 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      uVar2 = (uint)*(byte *)(param_1 + 0xe);
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(byte *)(param_1 + 0x9c) = bVar1 & 0xf0;
    }
    if (((int)(uVar2 << 0x1d) < 0) && (*(int *)(*(int *)(param_1 + 0x24) + 700) == 0)) {
      func_0x0c09e974();
      return;
    }
  }
  return;
}

