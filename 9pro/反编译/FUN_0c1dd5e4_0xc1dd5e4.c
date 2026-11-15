//  @ 0xc1dd5e4  (thumb)

void FUN_0c1dd5e4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  short *psVar7;
  
  iVar1 = func_0x0c1c098c(0x2c683310);
  if (iVar1 == 1) {
    iVar1 = *param_2;
    bVar5 = *(byte *)(param_2 + 2) & 0x7f;
    if (bVar5 == 0x14) {
      iVar2 = func_0x0c1bad46(iVar1,0x20000);
      psVar7 = (short *)param_2[4];
      if (iVar2 < *psVar7) {
        iVar2 = (int)*psVar7;
      }
      *psVar7 = (short)iVar2;
      iVar2 = func_0x0c1ba2b8(iVar1,0);
      iVar3 = func_0x0c1ba2c6(iVar1,0);
      iVar4 = func_0x0c1ba18c(iVar1,0);
      iVar1 = func_0x0c1ba19a(iVar1,0);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      sVar6 = (short)iVar2;
      if (iVar4 <= sVar6) {
        sVar6 = (short)iVar4;
      }
      if (sVar6 <= iVar1) {
        iVar1 = (int)sVar6;
      }
      if ((short)iVar1 < 0) {
        iVar1 = -(int)(short)iVar1;
        if (iVar1 < *psVar7) {
          iVar1 = (int)*psVar7;
        }
        *psVar7 = (short)iVar1;
      }
    }
    else if ((bVar5 == 1) || (bVar5 == 8)) {
      func_0x0c1bb34e(iVar1,iVar1 + 0x34,param_3,bVar5,param_4);
    }
    else if (bVar5 == 0x16) {
      pt_BR(param_2);
    }
  }
  return;
}


