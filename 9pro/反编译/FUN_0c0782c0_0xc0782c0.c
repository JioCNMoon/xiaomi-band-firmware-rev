// FUN_0c0782c0 @ 0xc0782c0  (thumb)

uint * FUN_0c0782c0(uint *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    iVar3 = 10;
    uVar2 = (uint)(bVar1 >> 1);
  }
  else {
    uVar2 = param_1[1];
    iVar3 = (*param_1 & 0xfffffffe) - 1;
  }
  if (iVar3 - uVar2 < param_3) {
    FUN_0c078200(param_1,iVar3,(param_3 + uVar2) - iVar3,uVar2,uVar2,0,param_3,param_2);
  }
  else if (param_3 != 0) {
    if ((bVar1 & 1) == 0) {
      pbVar4 = (byte *)((int)param_1 + 1);
    }
    else {
      pbVar4 = (byte *)param_1[2];
    }
    FUN_0c06edf0(pbVar4 + uVar2,param_2,param_3);
    uVar2 = uVar2 + param_3;
    bVar5 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
    if (bVar5) {
      *(char *)param_1 = (char)uVar2 * '\x02';
    }
    if (!bVar5) {
      param_1[1] = uVar2;
    }
    pbVar4[uVar2] = 0;
  }
  return param_1;
}


