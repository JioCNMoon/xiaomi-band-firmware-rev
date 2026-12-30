// FUN_0c15cc3c @ 0xc15cc3c  (thumb)

byte * FUN_0c15cc3c(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  uVar7 = heapcheck();
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  pbVar1 = (byte *)uVar7;
  uVar5 = 0x6f;
  puVar6 = (undefined4 *)0x2cccaf34;
  while( true ) {
    uVar4 = uVar5 >> 1;
    if (uVar5 == 0) break;
    iVar2 = func_0x0c4c9518(puVar6[uVar4 * 2],uVar3);
    if (-1 < iVar2) {
      uVar5 = uVar4;
    }
    if (-1 >= iVar2) {
      puVar6 = puVar6 + uVar4 * 2 + 2;
      uVar5 = uVar5 - (uVar4 + 1);
    }
  }
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  pbVar1[4] = 0;
  pbVar1[5] = 0;
  pbVar1[6] = 0;
  pbVar1[7] = 0;
  pbVar1[8] = 0;
  pbVar1[9] = 0;
  pbVar1[10] = 0;
  pbVar1[0xb] = 0;
  if ((puVar6 != (undefined4 *)0x2cccb2ac) && (iVar2 = func_0x0c4c9518(uVar3,*puVar6), iVar2 == 0))
  {
    pbVar1[1] = *(byte *)(puVar6 + 1);
    *pbVar1 = *pbVar1 & 1 | 2;
  }
  return pbVar1;
}


