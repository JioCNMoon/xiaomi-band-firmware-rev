// FUN_0c7bf620 @ 0xc7bf620  (thumb)

void FUN_0c7bf620(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int iStack_38;
  
  iVar1 = func_0x0c5971f8();
  uVar2 = func_0x0c595b88(param_1);
  uStack_4c = 0;
  uStack_48 = 0;
  func_0x0c5968d0(uVar2,&uStack_4c);
  if (iRam201120bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91070,0x2cde5b4c);
  }
  else {
    pbVar4 = *(byte **)(iRam201120bc + 0x3c);
    if (pbVar4 == (byte *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9ced8,0x2cc91070,0x2cde5b4c);
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x18);
      if ((iVar3 < 0) || ((int)(uint)*pbVar4 <= iVar3)) {
        FUN_0ca4ef40(3,0,0x2cc9cef4,0x2cc91070,0x2cde5b4c);
      }
      else {
        iVar3 = *(int *)(pbVar4 + iVar3 * 0x10 + 4);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9cb98,0x2cc91070,0x2cde5b4c);
        }
        else {
          iVar1 = FUN_0c77e100(0,iVar1,&uStack_4c);
          if (iVar1 != 0) {
            func_0x0c596e18(auStack_44,0,0x2c);
            uStack_40 = 0x2f0001;
            iStack_38 = iVar3;
            (*pcRam200eae94)(auStack_44);
            return;
          }
          iVar1 = *(int *)(iRam201120bc + 4);
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 0xc))(iVar1,iVar3);
            return;
          }
          FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc91070,0x2cde5b4c);
        }
      }
    }
  }
  return;
}


