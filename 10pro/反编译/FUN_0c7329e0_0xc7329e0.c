// FUN_0c7329e0 @ 0xc7329e0  (thumb)

void FUN_0c7329e0(int param_1,undefined4 param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  byte bStack_32;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = (uint)param_3[1];
  pbVar4 = param_3 + 2;
  iVar1 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar1 + param_1,0x2cc2cdc0,*param_3);
  if ((*param_3 != 0) && (9 < uStack_3c)) {
    bVar6 = 0;
    do {
      uVar5 = (uint)pbVar4[8];
      if (uStack_3c <= uVar5 + 9) {
        iVar1 = func_0x0c4c85b0(param_1);
        FUN_0c12a83c(iVar1 + param_1,0x2cc2cdec,uVar5);
        return;
      }
      pbStack_30 = pbVar4;
      FUN_0c72f218(param_1,0x2cc2cdd0,0x2cc2cddc,&pbStack_30,pbVar4 + 1,0);
      bStack_32 = pbVar4[1];
      uStack_38 = *(undefined4 *)(pbVar4 + 2);
      uStack_34 = *(undefined2 *)(pbVar4 + 6);
      FUN_0c72e628(param_1,0,&uStack_38);
      if (iRam200e1c0c << 0x1e < 0) {
        pbStack_30 = (byte *)0x0;
        uStack_2c = 0;
        FUN_0c73f130(&pbStack_30,pbVar4 + 9,pbVar4 + uVar5 + 9);
        for (pbVar3 = pbStack_30; pbVar3 != (byte *)0x0; pbVar3 = *(byte **)(pbVar3 + -8)) {
          uVar2 = ctrl_data_init(1000);
          func_0x0c4c8980(uVar2,0,1000);
          FUN_0c730454(uVar2,pbVar3);
          status_init(uVar2);
        }
        reset_setting(&pbStack_30);
      }
      iVar1 = func_0x0c4c85b0(param_1);
      FUN_0c12a83c(iVar1 + param_1,0x2cc2cde0,(int)(char)pbVar4[uVar5 + 9]);
      bVar6 = bVar6 + 1;
      pbVar4 = pbVar4 + uVar5 + 10;
      uStack_3c = (uStack_3c - 10) - uVar5 & 0xff;
    } while ((bVar6 < *param_3) && (9 < uStack_3c));
  }
  return;
}


