// FUN_0cb66f14 @ 0xcb66f14  (thumb)

void FUN_0cb66f14(int param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  byte bStack_32;
  byte *pbStack_30;
  undefined4 uStack_2c;
  
  uStack_3c = (uint)param_3[1];
  pbVar5 = param_3 + 2;
  iVar2 = func_0x0cbbb1f8();
  FUN_0ca468b8(iVar2 + param_1,0x2cd1eaa4,*param_3);
  if ((*param_3 != 0) && (9 < uStack_3c)) {
    bVar7 = 0;
    do {
      uVar6 = (uint)pbVar5[8];
      if (uStack_3c <= uVar6 + 9) {
        iVar2 = func_0x0cbbb1f8(param_1);
        FUN_0ca468b8(iVar2 + param_1,0x2cd1ead0,uVar6);
        return;
      }
      pbStack_30 = pbVar5;
      uVar3 = func_0x0cbbb1f8(0x2cd1eab4);
      uVar3 = func_0x0cbbb0f0(0x2cd1eab4,0x5b,uVar3);
      FUN_0cb63f28(param_1,0x2cd1eab4,uVar3,&pbStack_30,pbVar5 + 1,0);
      bStack_32 = pbVar5[1];
      uStack_38 = *(undefined4 *)(pbVar5 + 2);
      uStack_34 = *(undefined2 *)(pbVar5 + 6);
      FUN_0cb63678(param_1,&uStack_38);
      if (iRam200f7ee8 << 0x1e < 0) {
        pbStack_30 = (byte *)0x0;
        uStack_2c = 0;
        FUN_0cb7314c(&pbStack_30,pbVar5 + 9,pbVar5 + uVar6 + 9);
        for (pbVar4 = pbStack_30; pbVar4 != (byte *)0x0; pbVar4 = *(byte **)(pbVar4 + -8)) {
          uVar3 = FUN_0cbb5f3c(1000);
          func_0x0cbbb510(uVar3,0,1000);
          FUN_0cb652d4(uVar3,pbVar4);
          FUN_0cbb5f4c(uVar3);
        }
        FUN_0cb5fd30(&pbStack_30);
      }
      bVar1 = pbVar5[uVar6 + 9];
      iVar2 = func_0x0cbbb1f8(param_1);
      FUN_0ca468b8(iVar2 + param_1,0x2cd1eac4,(int)(char)bVar1);
      bVar7 = bVar7 + 1;
      pbVar5 = pbVar5 + uVar6 + 10;
      uStack_3c = (uStack_3c - 10) - uVar6 & 0xff;
    } while ((bVar7 < *param_3) && (9 < uStack_3c));
  }
  return;
}


