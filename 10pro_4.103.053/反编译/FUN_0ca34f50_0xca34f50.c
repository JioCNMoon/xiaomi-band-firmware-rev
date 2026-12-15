// FUN_0ca34f50 @ 0xca34f50  (thumb)

undefined4 FUN_0ca34f50(byte *param_1,int param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  
  if ((param_1 == (byte *)0x0) || (*(int *)(param_1 + 0x78) != 3)) {
    FUN_0ca2d04c(0x2ccfa89c,0xf64);
  }
  else if ((param_3 == (byte *)0x0) || (*(int *)(param_3 + 0x78) != 3)) {
    FUN_0ca2d04c(0x2ccfa89c,0xf68);
  }
  else {
    iVar1 = FUN_0ca4ed4c(param_4,0x100);
    iVar5 = *(int *)(param_1 + 8);
    if (iVar1 != 0x100) {
      if (param_2 == 0) {
        pbVar4 = *(byte **)(param_1 + 0x1c);
      }
      else {
        pbVar2 = (byte *)FUN_0ca31f34(param_1,param_2);
        pbVar4 = param_1;
        param_1 = pbVar2;
        if (pbVar2 == (byte *)0x0) {
          return 0;
        }
      }
      if ((int)((uint)*param_1 << 0x1b) < 0) {
        pbVar2 = (byte *)FUN_0ca31f34(param_3,param_4);
        if (pbVar2 != (byte *)0x0) {
          if ((*(int *)(pbVar2 + 0x78) == 3) && (*(byte **)(pbVar2 + 0x80) != pbVar2 + 0x80)) {
            return 0;
          }
          if (pbVar2 != param_1) {
            *(undefined4 *)(iVar5 + 0xd8c) = 1;
            FUN_0ca32308(param_1,param_3,param_4,0,*(undefined4 *)(pbVar2 + 0x30));
            pbVar2[1] = pbVar2[1] | 8;
            if ((int)((uint)*pbVar2 << 0x1a) < 0) {
              FUN_0ca34d9c(pbVar2);
            }
            *(undefined4 *)(iVar5 + 0xd8c) = 0;
          }
        }
        uVar3 = FUN_0ca32308(param_1,param_3,param_4,1,0);
        FUN_0ca346d0(pbVar4);
        if (param_3 != pbVar4) {
          FUN_0ca346d0(param_3);
        }
        return uVar3;
      }
    }
  }
  return 0;
}


