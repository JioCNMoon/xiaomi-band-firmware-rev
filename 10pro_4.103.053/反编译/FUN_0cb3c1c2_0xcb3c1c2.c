// FUN_0cb3c1c2 @ 0xcb3c1c2  (thumb)

int FUN_0cb3c1c2(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  if ((param_1 != 0) && (iVar1 = FUN_0cb3b2e8(0xa8), iVar1 != 0)) {
    pbVar6 = (byte *)(iVar1 + 0x68);
    if (param_2 < 0x41) {
      func_0x0cbbb388(pbVar6,param_1,param_2);
      iVar4 = 0x40 - param_2;
      pbVar2 = pbVar6 + param_2;
    }
    else {
      uVar3 = FUN_0cb3bb58();
      FUN_0cb3c08c(uVar3,param_1,param_2);
      FUN_0cb3c10e(iVar1,pbVar6);
      iVar4 = 0x20;
      pbVar2 = (byte *)(iVar1 + 0x88);
    }
    func_0x0cbbb510(pbVar2,0,iVar4);
    pbVar2 = pbVar6;
    do {
      pbVar5 = pbVar2 + 1;
      *pbVar2 = *pbVar2 ^ 0x36;
      pbVar2 = pbVar5;
    } while (pbVar5 != (byte *)(iVar1 + 0xa8));
    uVar3 = FUN_0cb3bb58(iVar1);
    FUN_0cb3c08c(uVar3,pbVar6,0x40);
    return iVar1;
  }
  return 0;
}


