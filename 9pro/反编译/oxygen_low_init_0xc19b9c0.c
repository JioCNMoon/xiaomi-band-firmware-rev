// oxygen_low_init @ 0xc19b9c0  (thumb)

void oxygen_low_init(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 0xcc) + 1;
  bVar3 = iVar1 == 0;
  if (bVar3) {
    iVar1 = 0;
  }
  if (bVar3) {
    *(int *)(param_1 + 0xcc) = iVar1;
  }
  if (*(char *)(param_1 + 0xe2) == -1) {
    *(undefined1 *)(param_1 + 0xe2) = 0;
  }
  if (*(char *)(param_1 + 0xe5) == -1) {
    *(undefined1 *)(param_1 + 0xe5) = 0;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0xe8);
  fVar4 = *(float *)(param_1 + 0xfc);
  if (uVar2 == 0xff) {
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0xe8) = 0;
  }
  if (*(float *)(param_1 + 0xf8) <= -65535.0) {
    uVar2 = 0;
  }
  if (*(float *)(param_1 + 0xf8) <= -65535.0) {
    *(uint *)(param_1 + 0xf8) = uVar2;
  }
  if (fVar4 < 65535.0 == NAN(fVar4)) {
    uVar2 = 0;
  }
  if (fVar4 < 65535.0 == NAN(fVar4)) {
    *(uint *)(param_1 + 0xfc) = uVar2;
  }
  FUN_0c187aaa(0x2c674ca0,*(undefined4 *)(param_1 + 8),param_1 + 0xa8);
  return;
}


