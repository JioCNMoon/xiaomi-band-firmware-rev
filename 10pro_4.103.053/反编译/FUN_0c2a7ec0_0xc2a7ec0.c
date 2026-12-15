// FUN_0c2a7ec0 @ 0xc2a7ec0  (thumb)

int FUN_0c2a7ec0(byte *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  bVar3 = *param_1;
  if (bVar3 == 0) {
    uVar4 = 0;
  }
  else {
    do {
      pbVar1 = param_1;
      if (bVar3 == 0x3a) break;
      param_1 = pbVar1 + 1;
      bVar3 = *param_1;
    } while (bVar3 != 0);
    param_1 = pbVar1 + 1;
    uVar4 = (uint)*param_1;
    if (uVar4 != 0) {
      do {
        param_3 = uVar4 - 9;
        if ((uVar4 != 0x20) && (4 < param_3)) goto LAB_0c2a7ee8;
        param_1 = param_1 + 1;
        uVar4 = (uint)*param_1;
      } while (uVar4 != 0);
      pbVar1 = (byte *)FUN_0ca4edf8(param_1,0xd,param_3,0,param_4);
      goto joined_r0x0c2a7f40;
    }
  }
LAB_0c2a7ee8:
  pbVar1 = (byte *)FUN_0ca4edf8(param_1,0xd,param_3,uVar4,param_4);
joined_r0x0c2a7f40:
  if (((pbVar1 == (byte *)0x0) && (pbVar1 = (byte *)FUN_0ca4edf8(param_1,10), pbVar1 == (byte *)0x0)
      ) && (pbVar1 = (byte *)FUN_0ca4edf8(param_1,0), pbVar1 == (byte *)0x0)) {
    iVar2 = 0;
  }
  else {
    pbVar6 = pbVar1;
    if (param_1 < pbVar1) {
      do {
        pbVar5 = pbVar1 + -1;
        if ((*pbVar1 != 0x20) && (pbVar6 = pbVar1, 4 < *pbVar1 - 9)) break;
        pbVar1 = pbVar5;
        pbVar6 = param_1;
      } while (param_1 != pbVar5);
    }
    iVar2 = (*pcRam200d3018)(pbVar6 + (2 - (int)param_1));
    if (iVar2 != 0) {
      func_0x0c595e30(iVar2,param_1,pbVar6 + (1 - (int)param_1));
      (pbVar6 + (1 - (int)param_1))[iVar2] = 0;
    }
  }
  return iVar2;
}


