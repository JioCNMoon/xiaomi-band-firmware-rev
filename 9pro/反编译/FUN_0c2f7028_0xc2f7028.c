// FUN_0c2f7028 @ 0xc2f7028  (thumb)

void FUN_0c2f7028(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  
  if ((((param_1 != 0) && (param_3 != 0)) &&
      (param_3 <= ((uint)*(ushort *)(param_1 + 0x1c) - (uint)*(byte *)(param_1 + 0x19)) - param_5))
     && (iVar1 = FUN_0c06e94c(0), param_3 <= (uint)(iVar1 * 0x80))) {
    iVar1 = FUN_0c45b2b0(param_2,param_3,param_4,*(undefined4 *)(param_1 + 0x30),param_5,0);
    if (iVar1 == 0) {
      *(short *)(param_1 + 0x3e) = (short)param_3;
    }
    else {
      FUN_0c2f7010(param_1);
    }
  }
  return;
}


