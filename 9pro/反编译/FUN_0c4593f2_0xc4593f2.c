// FUN_0c4593f2 @ 0xc4593f2  (thumb)

uint * FUN_0c4593f2(uint *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  uVar2 = func_0x0c434888(param_2);
  bVar1 = (byte)*param_1;
  if ((bVar1 & 1) == 0) {
    iVar3 = 10;
    uVar4 = (uint)(bVar1 >> 1);
  }
  else {
    uVar4 = param_1[1];
    iVar3 = (*param_1 & 0xfffffffe) - 1;
  }
  if (iVar3 - uVar4 < uVar2) {
    FUN_0c078200(param_1,iVar3,(uVar2 + uVar4) - iVar3,uVar4,0,0,uVar2,param_2);
  }
  else if (uVar2 != 0) {
    if ((bVar1 & 1) == 0) {
      pbVar5 = (byte *)((int)param_1 + 1);
    }
    else {
      pbVar5 = (byte *)param_1[2];
    }
    if (uVar4 != 0) {
      if ((pbVar5 <= param_2) && (param_2 < pbVar5 + uVar4)) {
        param_2 = param_2 + uVar2;
      }
      FUN_0c477e3c(pbVar5 + uVar2,pbVar5,uVar4);
    }
    FUN_0c477e3c(pbVar5,param_2,uVar2);
    uVar4 = uVar4 + uVar2;
    bVar6 = -1 < (int)((uint)(byte)*param_1 << 0x1f);
    if (bVar6) {
      *(char *)param_1 = (char)uVar4 * '\x02';
    }
    if (!bVar6) {
      param_1[1] = uVar4;
    }
    pbVar5[uVar4] = 0;
  }
  return param_1;
}


