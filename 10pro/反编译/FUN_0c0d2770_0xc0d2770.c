// FUN_0c0d2770 @ 0xc0d2770  (thumb)

int FUN_0c0d2770(uint param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = iRam200ec278;
  if (iRam200ec280 == 0) {
    connected(2,0xffffffff,0xd2f);
    return -1;
  }
  if (((iRam200ec278 != 0) && (*(byte *)(iRam200ec278 + 0x2b) != param_1)) && (param_1 - 1 < 9)) {
    bVar2 = param_1 == 1;
    fVar3 = (float)param_1 - 1.0;
    fVar4 = fVar3 * 1.22 + 36.5 + (float)((uint)bVar2 * 0x3e99999a + (uint)!bVar2 * 0x3e4ccccd);
    if (!bVar2) {
      fVar3 = 3.1415925;
    }
    fVar4 = fVar4 + fVar4;
    if (bVar2) {
      fVar3 = 400.0;
    }
    else {
      fVar3 = fVar4 * fVar3 + 168.78;
    }
    *(undefined2 *)(iRam200ec278 + 0x28) = 0x101;
    *(float *)(iVar1 + 0x20) = fVar4;
    *(float *)(iVar1 + 0x24) = fVar3;
    *(char *)(iVar1 + 0x2b) = (char)param_1;
    if (*(char *)(iVar1 + 0x618) != '\0') {
      *(char *)(iVar1 + 0x2a) = *(char *)(iVar1 + 0x2a) + '\x01';
      iVar1 = FUN_0c0d2690(*(undefined4 *)(iVar1 + 0x600),*(undefined4 *)(iVar1 + 0x604),
                           *(undefined4 *)(iVar1 + 0x610),iVar1 + 0x598);
      if (iVar1 != 0) {
        connected(2,iVar1,0x6c9);
      }
      goto LAB_0c0d2798;
    }
  }
  iVar1 = 0;
LAB_0c0d2798:
  *(char *)(iRam200ec280 + 0x631) = (char)param_1;
  if (iVar1 != 0) {
    connected(2,iVar1,0xd33);
  }
  return iVar1;
}


