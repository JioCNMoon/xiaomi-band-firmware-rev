// FUN_0c733214 @ 0xc733214  (thumb)

int FUN_0c733214(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined1 uVar6;
  byte *pbVar7;
  
  if ((param_1 != 0) &&
     (iVar2 = FUN_0ca4eea8(param_1,0x2cc83268,0x12), iVar3 = iRam200eb21c, iVar2 == 0)) {
    if (iRam200eb21c == 0) {
      FUN_0ca4ef40(3,0,0x2cc84d58,0x2cc849b0,0x2cdd8ae0);
    }
    else {
      uVar5 = (uint)*(byte *)(param_1 + 0x12);
      pbVar7 = (byte *)(param_1 + 0x12);
      pbVar4 = pbVar7;
      if (uVar5 != 0) {
        do {
          if (9 < uVar5 - 0x30) goto LAB_0c73324a;
          uVar5 = (uint)pbVar4[1];
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        uVar1 = FUN_0ca4803c(pbVar7);
        pbVar7 = (byte *)(**(code **)(iVar3 + 0xa4))(uVar1);
        if (pbVar7 == (byte *)0x0) {
          return 0;
        }
      }
LAB_0c73324a:
      for (iVar3 = func_0x0c597308(0x2010c9f0); iVar3 != 0;
          iVar3 = func_0x0c597628(0x2010c9f0,iVar3)) {
        iVar2 = func_0x0c597140(iVar3,pbVar7);
        if (iVar2 == 0) {
          uVar6 = *(undefined1 *)(iVar3 + 0x28);
          goto LAB_0c733274;
        }
      }
      uVar6 = 1;
LAB_0c733274:
      iVar3 = FUN_0c20010c();
      if (iVar3 != 0) {
        FUN_0c1ffa50(iVar3,0x2cbc9800,uVar6);
        return iVar3;
      }
      FUN_0ca4ef40(3,0,0x2cc84d88,0x2cc849b0,0x2cdd8ae0);
    }
  }
  return 0;
}


