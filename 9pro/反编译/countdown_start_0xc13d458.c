// countdown_start @ 0xc13d458  (thumb)

byte countdown_start(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uStack_1030;
  undefined4 uStack_102c;
  undefined4 uStack_1028;
  undefined4 uStack_1024;
  undefined1 auStack_1020 [4100];
  
  uStack_1030 = 0;
  uStack_102c = 0;
  uStack_1028 = 0;
  uStack_1024 = 0x40000000;
  while( true ) {
    iVar2 = func_0x0c069f18(auStack_1020,1,0x1000,param_3);
    bVar1 = *(byte *)(param_3 + 0x6e);
    if ((bVar1 & 2) != 0) {
      FUN_0c13bf3c(&uStack_1030);
      *param_2 = 0;
      *param_1 = 0;
      return 0x15;
    }
    if ((iVar2 != 0) && (iVar2 = on_create(&uStack_1030,auStack_1020,iVar2), iVar2 != 0)) break;
    if ((int)((uint)*(byte *)(param_3 + 0x6e) << 0x1f) < 0) {
      *param_2 = uStack_102c;
      *param_1 = uStack_1030;
      return bVar1 & 2;
    }
  }
  return 0xe;
}


