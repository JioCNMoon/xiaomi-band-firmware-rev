//  @ 0xc277c14  (thumb)

void FUN_0c277c14(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  short unaff_r5;
  int iVar3;
  short *psVar4;
  
  func_0x0c1bafe2();
  iVar3 = (int)(short)(unaff_r5 + 0x30);
  psVar4 = (short *)(unaff_r4 + 0xfa);
  do {
    psVar4 = psVar4 + 1;
    if (*psVar4 == 0) break;
    iVar1 = func_0x0c42d9c4();
    if (iVar1 != 0) {
      func_0x0c3bdb30(iVar1,0xffffe61b);
      func_0x0c1bafe2(iVar1,2,0,iVar3);
      iVar3 = (int)(short)((short)iVar3 + 0x68);
    }
  } while (psVar4 != (short *)(unaff_r4 + 0xfe));
  uVar2 = func_0x0c42d9c4();
  func_0x0c1bafe2(uVar2,2,0,iVar3);
  func_0x0c260dd4(1,*(undefined2 *)(unaff_r4 + 0xfc),1,0);
  return;
}


