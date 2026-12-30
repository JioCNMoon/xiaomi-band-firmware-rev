// setUTCFullYear @ 0xc29c494  (thumb)

void setUTCFullYear(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  func_0x0c06b0e8(6,0x2c6cc774,0x2c6cd062,0x2c6cf1ee);
  iVar1 = FUN_0c29b60c();
  if (((iVar1 != 0) || (iVar1 = FUN_0c29c19c(), iVar1 == 0)) || (iVar1 = setFullYear(), iVar1 == 0))
  {
    FUN_0c29c338(0);
  }
  iVar1 = iRam200b9684;
  if (*(short *)(iRam200b9684 + 0xa0c) == 0) {
    FUN_0c29c058();
  }
  else {
    piVar2 = (int *)0x200cee84;
    iVar4 = iRam200b9684 + 0xa2f;
    for (iVar3 = 0; (iVar3 < (int)(uint)*(ushort *)(iVar1 + 0xa0c) && (iVar3 != 10));
        iVar3 = iVar3 + 1) {
      piVar2[1] = iVar4;
      *piVar2 = iVar4 + -0x21;
      FUN_0c29c058(piVar2);
      iVar4 = iVar4 + 0x62;
      piVar2 = piVar2 + 2;
    }
  }
  return;
}


