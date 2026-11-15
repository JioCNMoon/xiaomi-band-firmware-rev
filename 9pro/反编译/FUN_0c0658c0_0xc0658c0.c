//  @ 0xc0658c0  (thumb)

undefined4 FUN_0c0658c0(uint *param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbStack_14;
  
  if (-1 < param_3 + -1) {
    pbVar1 = (byte *)nfc_smart_switch_init(param_2);
    uVar4 = (uint)*pbVar1;
    if (uVar4 - 0x30 < 10) {
      uVar4 = FUN_0c0657ec(pbVar1,&pbStack_14,10);
      *param_1 = uVar4;
      if ((pbStack_14 != pbVar1) && (uVar4 != 0xffffffff)) {
LAB_0c065902:
        uVar2 = nfc_smart_switch_init(pbStack_14);
        return uVar2;
      }
    }
    else {
      if (uVar4 == 0x6e) {
        pbStack_14 = pbVar1 + 1;
        *param_1 = param_1[1];
        goto LAB_0c065902;
      }
      if (uVar4 == 0x28) {
        pcVar3 = (char *)func_0x0c065a4c(param_1,pbVar1 + 1);
        if (*pcVar3 == ')') {
          pbStack_14 = (byte *)(pcVar3 + 1);
          goto LAB_0c065902;
        }
      }
      else if (uVar4 == 0x21) {
        uVar2 = FUN_0c0658c0(param_1,pbVar1 + 1,param_3 + -1);
        *param_1 = (uint)(*param_1 == 0);
        return uVar2;
      }
    }
  }
  return 0x2c62996e;
}


