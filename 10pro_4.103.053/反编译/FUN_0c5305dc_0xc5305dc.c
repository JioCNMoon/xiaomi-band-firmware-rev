// FUN_0c5305dc @ 0xc5305dc  (thumb)

byte * FUN_0c5305dc(byte *param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  FUN_0c52fcfc();
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    uVar1 = *(uint *)(param_3 + 4);
    if (uVar1 == 0) {
LAB_0c5305f4:
      if ((int)((uint)*param_1 << 0x1f) < 0) {
        pbVar2 = *(byte **)(param_1 + 8);
      }
      else {
        pbVar2 = param_1 + 1;
      }
      FUN_0ca4ef40(6,0,0x2cc2a048,0x2cc2a030,0x36b,pbVar2);
      return param_1;
    }
    pbVar2 = *(byte **)(param_3 + 8);
    if (*pbVar2 == 0x2f) goto LAB_0c530626;
  }
  else {
    uVar1 = (uint)(*param_3 >> 1);
    if (uVar1 == 0) goto LAB_0c5305f4;
    if (param_3[1] == 0x2f) {
      pbVar2 = param_3 + 1;
      goto LAB_0c530626;
    }
  }
  FUN_0c9c303c(param_1,0x2cbef188);
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    FUN_0c9c25bc(param_1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 4));
    return param_1;
  }
  uVar1 = (uint)(*param_3 >> 1);
  pbVar2 = param_3 + 1;
LAB_0c530626:
  FUN_0c9c25bc(param_1,pbVar2,uVar1);
  return param_1;
}


