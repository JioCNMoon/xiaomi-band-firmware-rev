// FUN_0c076dba @ 0xc076dba  (thumb)

void FUN_0c076dba(uint *param_1,byte param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar2 = param_1[1];
    uVar3 = (*param_1 & 0xfffffffe) - 1;
    if (uVar2 == uVar3) goto LAB_0c076dd0;
LAB_0c076e0a:
    pbVar1 = (byte *)(param_1[2] + uVar2);
    param_1[1] = uVar2 + 1;
  }
  else {
    uVar2 = (uint)(byte)((byte)*param_1 >> 1);
    uVar3 = uVar2;
    if (uVar2 == 10) {
LAB_0c076dd0:
      uVar2 = uVar3;
      FUN_0c45d878(param_1,uVar2,1,uVar2,uVar2);
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) goto LAB_0c076e0a;
    }
    pbVar1 = (byte *)((int)param_1 + uVar2 + 1);
    *(char *)param_1 = ((char)uVar2 + '\x01') * '\x02';
  }
  *pbVar1 = param_2;
  pbVar1[1] = 0;
  return;
}


