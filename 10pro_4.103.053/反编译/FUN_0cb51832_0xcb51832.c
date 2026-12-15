// FUN_0cb51832 @ 0xcb51832  (thumb)

undefined4 FUN_0cb51832(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  
  psVar1 = (short *)(param_2 + -2);
  psVar2 = (short *)(param_1 + -2);
  while( true ) {
    psVar1 = psVar1 + 1;
    psVar2 = psVar2 + 1;
    iVar3 = (int)*psVar1 - (int)*psVar2;
    if (iVar3 < 0) {
      iVar3 = (int)*psVar2 - (int)*psVar1;
    }
    if (*(short *)(param_1 + 6) <= iVar3) break;
    if (psVar1 == (short *)(param_2 + 4)) {
      return 0;
    }
  }
  func_0x0cbbb388(param_1,param_2,6,psVar1,param_4);
  return 1;
}


