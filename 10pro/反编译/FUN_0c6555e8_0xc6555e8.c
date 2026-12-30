// FUN_0c6555e8 @ 0xc6555e8  (thumb)

void FUN_0c6555e8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  
  if ((param_2 == 0) && (param_3 != (undefined4 *)0x0)) {
    pbVar2 = (byte *)*param_3;
    uVar1 = 0;
    if (pbVar2 == (byte *)0x0) goto LAB_0c65561a;
    if ((*pbVar2 < 0x1d) && (pbVar2[1] < 5)) {
      uVar1 = 0;
      if ((~*(uint *)(pbVar2 + 3) & 0xff3fc00f) != 0) {
        uVar1 = 0xff;
      }
      *(undefined2 *)(param_1 + 1) = uVar1;
      FUN_0c65616c(*param_1);
      return;
    }
  }
  uVar1 = 0xff;
LAB_0c65561a:
  *(undefined2 *)(param_1 + 1) = uVar1;
  FUN_0c65616c(*param_1);
  return;
}


