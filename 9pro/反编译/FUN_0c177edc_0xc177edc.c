// FUN_0c177edc @ 0xc177edc  (thumb)

undefined4 FUN_0c177edc(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  FUN_0c177de0();
  iVar6 = *param_2;
  if (iVar6 + 2 < (int)(*(uint *)(param_1 + 4) & 0x7fffffff)) {
    iVar3 = 0;
    pbVar5 = (byte *)0x2c665a7c;
    do {
      iVar4 = 0;
      pbVar2 = pbVar5;
      while( true ) {
        uVar1 = FUN_0c14b04c(param_1,iVar4 + iVar6);
        if (uVar1 != *pbVar2) break;
        iVar4 = iVar4 + 1;
        pbVar2 = pbVar2 + 1;
        if (iVar4 == 3) {
          *param_3 = iVar3;
          param_3[1] = iVar3 >> 0x1f;
          *param_2 = *param_2 + 3;
          return 0;
        }
      }
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar5 + 3;
    } while (iVar3 != 0xc);
  }
  return 0xffffffff;
}


