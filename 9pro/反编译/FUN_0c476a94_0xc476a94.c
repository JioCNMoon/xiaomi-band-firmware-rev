// FUN_0c476a94 @ 0xc476a94  (thumb)

void FUN_0c476a94(int param_1)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0x3f800000;
  uStack_34 = 0;
  iVar1 = clearExcept(0x2c6768a7,0x403);
  if (-1 < iVar1) {
    FUN_0c2fe1b4(iVar1,0x3109,&uStack_34);
    FUN_0c2fe1b4(iVar1,0x3108,5);
    uRam200ae078 = 1;
    iRam200ae084 = (uint)(param_1 == 4) * 0x3f4ccccd + (uint)(param_1 != 4) * 0x3f800000;
    uRam200ae080 = 0xf;
    uRam200ae070 = (undefined1)param_1;
    uRam200ae071 = 0;
    uStack_24 = 0x200ae068;
    uStack_28 = 0;
    FUN_0c2fe1b4(iVar1,0x3105,auStack_2c);
    FUN_0c2fe1b4(iVar1,0x3101,0);
    FUN_0c2fdba4(iVar1);
  }
  return;
}


