// FUN_0c7f755c @ 0xc7f755c  (thumb)

void FUN_0c7f755c(char *param_1,undefined1 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  byte *apbStack_2c [2];
  
  *param_3 = 0;
  *param_4 = 0;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    *param_2 = 0;
  }
  else {
    iVar1 = FUN_0ca4edf8(param_1,0x3a);
    if (iVar1 == 0) {
      FUN_0ca4ee20(param_2,param_1,0x2f);
      param_2[0x2f] = 0;
    }
    else {
      uVar4 = iVar1 - (int)param_1;
      if (0x2e < uVar4) {
        uVar4 = 0x2f;
      }
      pbVar3 = (byte *)(iVar1 + 1);
      FUN_0ca4ee20(param_2,param_1,uVar4);
      param_2[uVar4] = 0;
      *param_3 = pbVar3;
      apbStack_2c[0] = (byte *)0x0;
      uVar2 = FUN_0ca48520(pbVar3,apbStack_2c,10);
      if (pbVar3 != apbStack_2c[0]) {
        if ((*apbStack_2c[0] & 0xdf) == 0) {
          *param_4 = uVar2;
        }
        return;
      }
    }
  }
  return;
}


