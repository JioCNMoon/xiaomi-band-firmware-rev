//  @ 0xc31e5b4  (thumb)

int FUN_0c31e5b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bStack_3d;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = uRam2c6f7d4e;
  uStack_34 = uRam2c6f7d52;
  iStack_30 = iRam2c6f7d38;
  iStack_2c = iRam2c6f7d3c;
  uStack_28 = uRam2c6f7d40;
  uStack_24 = uRam2c6f7d44;
  iStack_3c = FUN_0c31ad04(param_1,&bStack_3d,1);
  if (iStack_3c == param_2) {
    param_1 = param_1 + (uint)bStack_3d;
    for (iVar3 = iStack_3c - (uint)bStack_3d; iVar3 != 0; iVar3 = iVar3 - iStack_3c) {
      iVar1 = param_1 + 3;
      iVar2 = (uint)*(byte *)(param_1 + 2) + (uint)*(byte *)(param_1 + 1) * 0x100;
      if (iVar2 == 1) {
        iStack_3c = 0x10;
        iVar3 = FUN_0c31ad64(iVar1,&iStack_30,&iStack_3c,3);
        if (((iStack_30 - 0x1201U < 4) && (iStack_2c == 0x10000000)) &&
           (iVar1 = func_0x0c06674e(&uStack_28,&uStack_38), iVar1 == 0)) {
          iStack_3c = 0x10;
          FUN_0c31ae74(iVar3 + 3 + param_1,&iStack_30,&iStack_3c,3);
        }
        if (((iStack_3c != 0x10) ||
            ((iStack_2c == 0x10000000 &&
             (iVar3 = func_0x0c06674e(&uStack_28,&uStack_38), iVar3 == 0)))) &&
           ((iStack_30 == 0x1123 || (iStack_30 == 0x1119)))) {
          iStack_30 = 0x1118;
          if (param_3 != 0) goto LAB_0c31e6c0;
          goto LAB_0c31e686;
        }
        break;
      }
      if (iVar2 == 9) {
        iStack_3c = 0x10;
        FUN_0c31ae74(iVar1,&iStack_30,&iStack_3c,3);
        break;
      }
      iStack_3c = FUN_0c31ad04(iVar1,0,1);
      iStack_3c = iStack_3c + 3;
      param_1 = param_1 + iStack_3c;
    }
    if (param_3 != 0) {
LAB_0c31e6c0:
      func_0x0c4349f0(param_3,&iStack_30,0x10);
    }
    if (iStack_30 != 0) {
LAB_0c31e686:
      if ((iStack_3c == 0x10) &&
         ((iStack_2c != 0x10000000 || (iVar3 = func_0x0c06674e(&uStack_28,&uStack_38), iVar3 != 0)))
         ) {
        iStack_30 = 0;
      }
    }
  }
  else {
    iStack_30 = 0;
  }
  return iStack_30;
}


