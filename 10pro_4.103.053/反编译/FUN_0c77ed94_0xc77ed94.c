// FUN_0c77ed94 @ 0xc77ed94  (thumb)

void FUN_0c77ed94(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iStack_24;
  
  if (pbRam2010e850 == (byte *)0x0) {
    iStack_24 = (int)pbRam2010e850;
    iVar3 = FUN_0c76a418(0x2cc91388,&iStack_24);
    iVar1 = iStack_24;
    if (iVar3 != 0) {
      bVar2 = FUN_0c76a4fc(iVar3,iStack_24);
      pbVar5 = (byte *)0x0;
      if (1 < bVar2) {
        iVar6 = (uint)(byte)(bVar2 - 1) * 4 + 2;
        pbVar4 = (byte *)FUN_0ca57fd4(iVar6);
        pbRam2010e850 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc91070,0x2cdddba8,iVar6);
        }
        else {
          *pbVar4 = bVar2 - 1;
          FUN_0c76a554(iVar3,iVar1,0xc77ea69,pbVar4);
          pbVar5 = pbRam2010e850;
        }
      }
      pbRam2010e850 = pbVar5;
      FUN_0ca57f88(iVar3);
      return;
    }
  }
  return;
}


