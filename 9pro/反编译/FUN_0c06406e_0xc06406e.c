// FUN_0c06406e @ 0xc06406e  (thumb)

undefined4 FUN_0c06406e(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  while( true ) {
    pbVar4 = (byte *)*param_1;
    uVar2 = (uint)*pbVar4;
    uVar5 = SeApi_WiredEnable_lower_layer(uVar2);
    if ((int)uVar5 == 0) break;
    *param_1 = pbVar4 + 1;
  }
  uVar1 = 0;
  if (uVar2 - 0x30 < 10) {
    iVar3 = 0;
    uVar2 = param_4;
    do {
      pbVar4 = (byte *)*param_1;
      uVar2 = uVar2 / 10;
      *param_1 = pbVar4 + 1;
      iVar3 = iVar3 * 10 + (*pbVar4 - 0x30);
      if (((int)(param_4 + iVar3 * -10) < 0 != SBORROW4(param_4,iVar3 * 10)) || (uVar2 == 0)) break;
    } while (pbVar4[1] - 0x30 < 10);
    if ((param_3 <= iVar3) && (iVar3 <= (int)param_4)) {
      uVar1 = 1;
      *(int *)((ulonglong)uVar5 >> 0x20) = iVar3;
    }
  }
  return uVar1;
}


