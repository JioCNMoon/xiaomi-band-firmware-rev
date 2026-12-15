// FUN_0caed064 @ 0xcaed064  (thumb)

int FUN_0caed064(uint param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = iRam2013f26c;
  if (((iRam2013f26c != 0) && (*(byte *)(iRam2013f26c + 0x2b) != param_1)) && (param_1 - 1 < 9)) {
    bVar2 = param_1 == 1;
    fVar3 = ((float)param_1 - 1.0) * 1.22 + 36.5;
    fVar4 = fVar3 + (float)((uint)bVar2 * 0x3e99999a + (uint)!bVar2 * 0x3e4ccccd);
    if (!bVar2) {
      fVar3 = 168.78;
    }
    fVar4 = fVar4 + fVar4;
    if (bVar2) {
      fVar3 = 400.0;
    }
    else {
      fVar3 = fVar3 + fVar4 * 3.1415925;
    }
    *(undefined2 *)(iRam2013f26c + 0x28) = 0x101;
    *(float *)(iVar1 + 0x20) = fVar4;
    *(float *)(iVar1 + 0x24) = fVar3;
    *(char *)(iVar1 + 0x2b) = (char)param_1;
    if (*(char *)(iVar1 + 0x618) != '\0') {
      *(char *)(iVar1 + 0x2a) = *(char *)(iVar1 + 0x2a) + '\x01';
      iVar1 = FUN_0cae9f08(*(undefined4 *)(iVar1 + 0x600),*(undefined4 *)(iVar1 + 0x604),
                           *(undefined4 *)(iVar1 + 0x610),iVar1 + 0x598);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0caed17c(2,iVar1,0x6c9);
      return iVar1;
    }
  }
  return 0;
}


