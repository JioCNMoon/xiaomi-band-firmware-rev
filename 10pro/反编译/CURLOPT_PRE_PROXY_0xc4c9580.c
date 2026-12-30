// CURLOPT_PRE_PROXY @ 0xc4c9580  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 CURLOPT_PRE_PROXY(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 0x7e) {
    if (param_1 != 0) {
      if (*(ushort *)(param_1 + 8) == param_2) {
        iVar2 = 0;
      }
      else if (*(ushort *)(param_1 + 0x3c) == param_2) {
        iVar2 = 1;
      }
      else if (*(ushort *)(param_1 + 0x70) == param_2) {
        iVar2 = 2;
      }
      else if (*(ushort *)(param_1 + 0xa4) == param_2) {
        iVar2 = 3;
      }
      else if (*(ushort *)(param_1 + 0xd8) == param_2) {
        iVar2 = 4;
      }
      else {
        if (*(ushort *)(param_1 + 0x10c) != param_2) {
          return 0xfffffffd;
        }
        iVar2 = 5;
      }
      iVar3 = param_1 + iVar2 * 0x34 + 0xc;
      iVar2 = func_0x0c4c9050(iVar3);
      while( true ) {
        if (iVar2 == 0) {
          FUN_0c130d20(3,_FUN_0c4c9668,0x2cb7aa24,0x2cd27868,param_2);
          return 0xfffffffc;
        }
        if (param_3 == iVar2) break;
        iVar2 = func_0x0c4c8810(iVar3);
      }
      func_0x0c4c7e88(iVar3);
      func_0x0c4c7aa8(iVar2);
      return 0;
    }
    FUN_0c130d20(4,0x2cbb430c,0x2cb7aa24,0x2cd27868);
    uVar1 = 0xfffffffe;
  }
  else {
    FUN_0c130d20(4,0x2cb9b434,0x2cb7aa24,0x2cd27868,param_2);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


