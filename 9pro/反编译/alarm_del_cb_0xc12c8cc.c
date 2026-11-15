// alarm_del_cb @ 0xc12c8cc  (thumb)

bool alarm_del_cb(int param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  bool bVar3;
  
  pbVar1 = (byte *)(param_1 + -1);
  while( true ) {
    pbVar1 = pbVar1 + 1;
    uVar2 = (uint)*pbVar1;
    if (uVar2 == 0) break;
    if (*param_2 == 0) break;
    if (param_3 == 0) goto LAB_0c12c8e4;
    if (*(char *)(uVar2 + 0x2c655548) != *(char *)(*param_2 + 0x2c655548)) goto LAB_0c12c8f8;
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
  }
  if (param_3 == 0) {
LAB_0c12c8e4:
    bVar3 = true;
  }
  else {
LAB_0c12c8f8:
    bVar3 = *(char *)(*param_2 + 0x2c655548) == *(char *)(uVar2 + 0x2c655548);
  }
  return bVar3;
}


