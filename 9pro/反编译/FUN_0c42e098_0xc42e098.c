//  @ 0xc42e098  (thumb)

undefined4 FUN_0c42e098(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  byte abStack_a8 [132];
  
  iVar1 = func_0x0c434888(0x200d0e7c);
  func_0x0c068350(abStack_a8,0x80,0x2c64bb12,param_1 + iVar1);
  pbVar2 = (byte *)func_0x0c0667a4(abStack_a8,0x2f);
  if (pbVar2 == (byte *)0x0) {
    func_0x0c06b0e8(4,0x2c76c4ac,0x2c76dbdb,param_1,abStack_a8);
  }
  else {
    iVar1 = 0;
    *pbVar2 = 0;
    pbVar3 = abStack_a8;
    while( true ) {
      if (*pbVar3 == 0) break;
      iVar1 = iVar1 * 0x521 + (uint)*pbVar3;
      pbVar3 = pbVar3 + 1;
    }
    iVar1 = func_0x0c2e6e7e(iVar1,uRam200d0e48,iRam200d0e50,&UNK_0c36664f);
    *param_3 = iVar1;
    if (iVar1 < 0) {
      func_0x0c06b0e8(3,0x2c76c4cf,0x2c76dbdb,param_1,abStack_a8);
    }
    else {
      pbVar3 = pbVar2 + 1;
      iVar4 = 0;
      while( true ) {
        pbVar2 = pbVar2 + 1;
        if (*pbVar2 == 0) break;
        iVar4 = iVar4 * 0x521 + (uint)*pbVar2;
      }
      iVar1 = iVar1 * 0x14 + iRam200d0e50;
      iVar1 = func_0x0c2e6e7e(iVar4,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10),
                              &UNK_0c36666f);
      *param_4 = iVar1;
      if (-1 < iVar1) {
        if ((param_2 != 0) &&
           (iVar1 = func_0x0c068350(param_2,0x80,0x2c76c522,0x200d0e7c,abStack_a8), 0x80 < iVar1)) {
          func_0x0c06b0e8(3,0x2c76c52c,0x2c76dbdb);
        }
        return 1;
      }
      func_0x0c06b0e8(3,0x2c76c4f5,0x2c76dbdb,param_1,abStack_a8,*param_3,pbVar3);
    }
  }
  return 0;
}


