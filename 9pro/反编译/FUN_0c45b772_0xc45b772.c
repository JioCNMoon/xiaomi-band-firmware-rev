// FUN_0c45b772 @ 0xc45b772  (thumb)

ulonglong FUN_0c45b772(undefined4 *param_1)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar4 = (byte *)*param_1;
  uVar3 = (uint)*pbVar4;
  if ((uVar3 == 0x2b) || (uVar3 == 0x2d)) {
    bVar5 = uVar3 == 0x2d;
    uVar3 = (uint)pbVar4[1];
    pbVar4 = pbVar4 + 2;
  }
  else {
    bVar5 = false;
    pbVar4 = pbVar4 + 1;
  }
  uVar1 = 0;
  while( true ) {
    iVar2 = (int)(uVar1 >> 0x20);
    if (9 < uVar3 - 0x30) break;
    uVar1 = ((uVar1 & 0xffffffff) * 10 + CONCAT44(iVar2 * 10,uVar3)) - 0x30;
    uVar3 = (uint)*pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  *param_1 = pbVar4 + -1;
  if (bVar5) {
    uVar1 = CONCAT44(-iVar2 - (uint)((int)uVar1 != 0),-(int)uVar1);
  }
  return uVar1;
}


