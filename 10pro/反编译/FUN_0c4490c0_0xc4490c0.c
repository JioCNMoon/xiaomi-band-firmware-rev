// FUN_0c4490c0 @ 0xc4490c0  (thumb)

undefined4 FUN_0c4490c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  
  if ((param_1 == 0) && (cRam20110051 != '\0')) {
    uVar6 = (uint)bRam20110050;
  }
  else {
    uVar6 = FUN_0c44ccb0();
    if ((cRam20110051 == '\0') || (bRam20110050 != uVar6)) {
      bRam20110050 = (byte)uVar6;
      cRam20110051 = '\x01';
    }
  }
  uVar7 = uVar6;
  FUN_0c130d20(6,0x2cb97de0,0x2cbcd0f4,0x2cd1f3dc,uVar6);
  if ((iRam201100dc != 0) && (*(int *)(iRam201100dc + 8) != 0)) {
    uVar1 = *(ushort *)(*(int *)(iRam201100dc + 8) + 0x30);
    if (uVar1 == 0) {
      iVar2 = func_0x0c4c86e0(iRam201100dc,0);
      iVar3 = func_0x0c4c86e0(iRam201100dc,1);
      if ((((iVar2 != 0) && (iVar3 != 0)) && (uVar6 == 0)) &&
         (iVar4 = func_0x0c4c81c0(iVar2,1), iVar4 == 0)) {
        func_0x0c4c8960(iVar2,1);
        func_0x0c4c91b0(iVar3,1);
        func_0x0c4c8ef0(iVar3,iRam201100dc,2,0,0x5c);
        return 1;
      }
    }
    else {
      uVar5 = 0;
      do {
        iVar2 = func_0x0c4c86e0(iRam201100dc,uVar5);
        if (iVar2 == 0) {
          FUN_0c130d20(4,0x2cb97e08,0x2cbcd0f4,0x2cd1f3dc,uVar7);
        }
        else if (uVar5 == 0) {
          if (uVar6 == 0) {
            iVar3 = func_0x0c4c81c0(iVar2,1);
            if (iVar3 == 0) goto LAB_0c44918c;
          }
          else {
            iVar3 = func_0x0c4c81c0(iVar2,1);
            if (iVar3 != 0) {
LAB_0c4491c8:
              func_0x0c4c91b0(iVar2,1);
              return 1;
            }
          }
        }
        else {
          if ((uVar5 == 1) && (iVar3 = FUN_0c44c8f8(), iVar3 == 0)) {
            if (uVar6 == 0) {
              func_0x0c4c91b0(iVar2,1);
              func_0x0c4c9188(iVar2,2,0,0x5c);
              return 1;
            }
LAB_0c44918c:
            func_0x0c4c8960(iVar2,1);
            return 1;
          }
          iVar3 = func_0x0c4c86e0(iVar2,0);
          if (iVar3 == 0) {
            FUN_0c130d20(4,0x2cb97e24,0x2cbcd0f4,0x2cd1f3dc);
          }
          else if (*(int *)(iVar3 + 0x18) == 0x3921) {
            if (uVar6 == 0) {
              iVar3 = func_0x0c4c81c0(iVar2,1);
              if (iVar3 == 0) {
                return 0;
              }
              goto LAB_0c4491c8;
            }
            iVar3 = func_0x0c4c81c0(iVar2,1);
            if (iVar3 != 0) {
              return 0;
            }
            goto LAB_0c44918c;
          }
        }
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < uVar1);
    }
  }
  return 0;
}


