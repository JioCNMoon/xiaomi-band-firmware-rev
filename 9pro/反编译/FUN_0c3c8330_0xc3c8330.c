//  @ 0xc3c8330  (thumb)

void FUN_0c3c8330(void)

{
  short sVar1;
  int iVar2;
  short unaff_r4;
  short sVar3;
  int unaff_r5;
  int unaff_r6;
  short *unaff_r7;
  short unaff_r8;
  
  func_0x0c1bafe2();
  sVar3 = unaff_r4 + unaff_r7[2];
  while( true ) {
    if ((*(int *)(unaff_r6 + 0x24) <= unaff_r5) || (iVar2 = func_0x0c1c073c(), iVar2 == 0)) break;
    sVar1 = FUN_0c3c7d4c();
    func_0x0c1bafe2(iVar2,1,(int)sVar3,
                    (int)(short)(((unaff_r7[3] - unaff_r7[1]) - unaff_r8) + sVar1));
    unaff_r5 = unaff_r5 + 1;
    sVar3 = *unaff_r7 + sVar3;
  }
  return;
}


