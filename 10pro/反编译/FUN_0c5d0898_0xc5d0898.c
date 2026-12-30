// FUN_0c5d0898 @ 0xc5d0898  (thumb)

char * FUN_0c5d0898(char *param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(((uint)(byte)param_1[0x30] << 0x1e) >> 0x1f);
    }
    break;
  case 1:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(uint)((param_1[0x30] & 0x1cU) == 0);
    }
    break;
  case 2:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(uint)((param_1[0x30] & 0x1cU) == 4);
    }
    break;
  case 3:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(uint)((param_1[0x30] & 0x1cU) == 8);
    }
    break;
  case 4:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(uint)((param_1[0x30] & 0x1cU) == 0xc);
    }
    break;
  case 5:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(((uint)(byte)param_1[0x30] << 0x1a) >> 0x1f);
    }
    break;
  case 6:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(((uint)(byte)param_1[0x30] << 0x19) >> 0x1f);
    }
    break;
  case 7:
    param_1 = (char *)(uint)((byte)param_1[0x30] >> 7);
    break;
  case 8:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(uint)(*param_1 == '\x02');
    }
    break;
  case 9:
    if (param_1 != (char *)0x0) {
      param_1 = (char *)(uint)(*param_1 == '\x01');
    }
    break;
  default:
    param_1 = (char *)0x0;
  }
  return param_1;
}


