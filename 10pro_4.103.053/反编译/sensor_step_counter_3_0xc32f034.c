// sensor_step_counter_3 @ 0xc32f034  (thumb)

longlong sensor_step_counter_3(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return ZEXT48(param_2) << 0x20;
  }
  if (param_1 == (byte *)0x0) {
    if (param_2 != (byte *)0x0) {
      param_2 = (byte *)0x1;
    }
    return CONCAT44(param_2,-(int)param_2);
  }
  if (param_2 == (byte *)0x0) {
    return 1;
  }
  if (param_3 == 0) {
    return ZEXT48(param_2) << 0x20;
  }
  iVar2 = param_3 + -1;
  iVar4 = param_3 + -3;
  iVar3 = param_3 + -2;
  do {
    if (*param_1 != *param_2) {
      iVar2 = (uint)*param_1 - (uint)*param_2;
LAB_0c32effa:
      return CONCAT44(param_2,iVar2);
    }
    if (iVar2 == 0) {
      return ZEXT48(param_2) << 0x20;
    }
    iVar2 = iVar2 + -4;
    if (param_1[1] != param_2[1]) {
      pbVar1 = param_2 + 1;
      param_2 = param_2 + 1;
      iVar2 = (uint)param_1[1] - (uint)*pbVar1;
      goto LAB_0c32effa;
    }
    if (iVar3 == 0) {
      return ZEXT48(param_2) << 0x20;
    }
    iVar3 = iVar3 + -4;
    if (param_1[2] != param_2[2]) {
      pbVar1 = param_2 + 2;
      param_2 = param_2 + 2;
      iVar2 = (uint)param_1[2] - (uint)*pbVar1;
      goto LAB_0c32effa;
    }
    if (iVar4 == 0) {
      return ZEXT48(param_2) << 0x20;
    }
    iVar4 = iVar4 + -4;
    if (param_1[3] != param_2[3]) {
      pbVar1 = param_2 + 3;
      param_2 = param_2 + 3;
      iVar2 = (uint)param_1[3] - (uint)*pbVar1;
      goto LAB_0c32effa;
    }
    param_3 = param_3 + -4;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
    if (param_3 == 0) {
      return ZEXT48(param_2) << 0x20;
    }
  } while( true );
}


