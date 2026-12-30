// FUN_0c2ac80c @ 0xc2ac80c  (thumb)

float FUN_0c2ac80c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  if ((iRam200cf5c8 == 0) || (iRam200cf5c4 == 0)) {
    fVar4 = 0.0;
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = iVar2 * 0x1c;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + *(int *)(iVar1 + iRam200cf5c8 + 4);
    } while (iVar2 != iRam200cf5c4);
    fVar4 = (float)(longlong)iVar3;
  }
  return fVar4;
}


