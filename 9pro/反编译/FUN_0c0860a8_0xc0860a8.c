// FUN_0c0860a8 @ 0xc0860a8  (thumb)

undefined4 FUN_0c0860a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  
  pbVar2 = (byte *)FUN_0c0667a4(param_1,0x2f,param_3,param_4,param_4);
  if (pbVar2 != (byte *)0x0) {
    pbVar4 = pbVar2;
    do {
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    } while (bVar1 - 0x30 < 10);
    if (bVar1 == 0) {
      *pbVar2 = bVar1;
      uVar3 = FUN_0c065b16(pbVar2 + 1);
      return uVar3;
    }
  }
  return 0xffffffff;
}


