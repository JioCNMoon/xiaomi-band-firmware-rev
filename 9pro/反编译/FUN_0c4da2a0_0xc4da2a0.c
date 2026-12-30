// FUN_0c4da2a0 @ 0xc4da2a0  (thumb)

void FUN_0c4da2a0(int param_1)

{
  short *psVar1;
  int iVar2;
  
  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
    psVar1 = (short *)0x200ee4a4;
  }
  else {
    psVar1 = (short *)(param_1 + 0x14);
  }
  iVar2 = param_1 + 0x38;
  if (*psVar1 != -1) {
    FUN_0c4d9bf8(iVar2,0,6);
    FUN_0c4d9b94(iVar2,0);
  }
  if (psVar1[1] != -1) {
    FUN_0c4d9bf8(iVar2,1,6);
    FUN_0c4d9b94(iVar2,1);
  }
  if (psVar1[2] != -1) {
    FUN_0c4d9bf8(iVar2,2,6);
    FUN_0c4d9b94(iVar2,2);
  }
  if (psVar1[3] != -1) {
    FUN_0c4d9bf8(iVar2,3,6);
    FUN_0c4d9b94(iVar2,3);
  }
  if (psVar1[4] != -1) {
    FUN_0c4d9bf8(iVar2,4,6);
    FUN_0c4d9b94(iVar2,4);
  }
  if (psVar1[5] != -1) {
    FUN_0c4d9bf8(iVar2,5,6);
    FUN_0c4d9b94(iVar2,5);
  }
  if (psVar1[6] != -1) {
    FUN_0c4d9bf8(iVar2,6);
    FUN_0c4d9b94(iVar2,6);
  }
  if (psVar1[7] != -1) {
    FUN_0c4d9bf8(iVar2,7,6);
    FUN_0c4d9b94(iVar2,7);
  }
  if (psVar1[8] != -1) {
    FUN_0c4d9bf8(iVar2,8,6);
    FUN_0c4d9b94(iVar2,8);
  }
  if (psVar1[9] != -1) {
    FUN_0c4d9bf8(iVar2,9,6);
    FUN_0c4d9b94(iVar2,9);
  }
  if (psVar1[10] != -1) {
    FUN_0c4d9bf8(iVar2,10,6);
    FUN_0c4d9b94(iVar2,10);
  }
  if (psVar1[0xb] != -1) {
    FUN_0c4d9bf8(iVar2,0xb,6);
    FUN_0c4d9b94(iVar2,0xb);
  }
  if (psVar1[0xc] != -1) {
    FUN_0c4d9bf8(iVar2,0xc,6);
    FUN_0c4d9b94(iVar2,0xc);
  }
  FUN_0c0ec730(*(undefined4 *)(param_1 + 0x328));
  *(undefined4 *)(param_1 + 0x328) = 0;
  *(undefined4 *)(param_1 + 0x32c) = 0;
  return;
}


