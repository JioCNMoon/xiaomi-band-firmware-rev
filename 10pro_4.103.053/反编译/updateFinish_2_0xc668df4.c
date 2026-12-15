// updateFinish_2 @ 0xc668df4  (thumb)

void updateFinish_2(void)

{
  int iVar1;
  int iVar2;
  
  if ((iRam2010701c != 0) &&
     (iVar2 = *(int *)(iRam2010701c + 0x14), iVar1 = func_0x0c5971f8(), iVar2 == iVar1)) {
    *(undefined4 *)(iRam2010701c + 0x14) = 0;
    return;
  }
  return;
}


