// FUN_0c7aa86c @ 0xc7aa86c  (thumb)

void FUN_0c7aa86c(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iStack_24;
  
  if (pbRam20111f44 == (byte *)0x0) {
    iRam20111f48 = (int)pbRam20111f44;
    iRam20111f4c = (int)pbRam20111f44;
    iRam20111f50 = (int)pbRam20111f44;
    iStack_24 = (int)pbRam20111f44;
    iVar3 = FUN_0c76a418(0x2cc9a52c,&iStack_24);
    iVar1 = iStack_24;
    if (iVar3 != 0) {
      bVar2 = FUN_0c76a4fc(iVar3,iStack_24);
      pbVar5 = (byte *)0x0;
      if (1 < bVar2) {
        iVar6 = (uint)(byte)(bVar2 - 1) * 4 + 2;
        pbVar4 = (byte *)FUN_0ca57fd4(iVar6);
        pbRam20111f44 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc9a444,0x2cde3fc8,iVar6);
        }
        else {
          *pbVar4 = bVar2 - 1;
          FUN_0c76a554(iVar3,iVar1,0xc7aa35d,pbVar4);
          pbVar5 = pbRam20111f44;
        }
      }
      pbRam20111f44 = pbVar5;
      FUN_0ca57f88(iVar3);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc9a550,0x2cc9a444,0x2cde3fe8);
  }
  return;
}


