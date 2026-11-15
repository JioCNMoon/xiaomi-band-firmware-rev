//  @ 0xc1525b4  (thumb)

int FUN_0c1525b4(void)

{
  int iVar1;
  uint uVar2;
  byte *unaff_r4;
  byte *pbVar3;
  int unaff_r5;
  byte *pbStack_4;
  
  do {
    while (pbVar3 = unaff_r4, uVar2 = (uint)*pbVar3, uVar2 < 0x80) {
      if ((4 < uVar2 - 9) && (uVar2 != 0x20)) goto LAB_0c1525e2;
      unaff_r4 = pbVar3 + 1;
    }
    func_0x0c180e78(pbVar3,6,&pbStack_4);
    iVar1 = func_0x0c17d8e8();
    unaff_r4 = pbStack_4;
  } while (iVar1 != 0);
LAB_0c1525e2:
  return (int)pbVar3 - unaff_r5;
}


