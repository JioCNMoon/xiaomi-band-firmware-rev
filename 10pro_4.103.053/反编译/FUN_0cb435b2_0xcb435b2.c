// FUN_0cb435b2 @ 0xcb435b2  (thumb)

void FUN_0cb435b2(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uStack_24;
  
  uStack_24 = param_2;
  iVar4 = param_1;
  uVar1 = param_4;
  do {
    while( true ) {
      while( true ) {
        uVar3 = uVar1;
        if (uVar3 != param_4) break;
        uVar1 = 0xc1cb7e78;
        if (param_1 != 0) {
          uVar1 = 0x72c6aab9;
        }
      }
      uVar1 = uVar3;
      if (param_4 < uVar3) break;
      if (uVar3 == 0x4217b2f1) goto LAB_0cb43652;
      if (uVar3 < 0x4217b2f2) {
        if (uVar3 == 0x2fb82ae0) {
LAB_0cb43604:
          uVar1 = 0x278d49a5;
        }
        else if (uVar3 < 0x2fb82ae1) {
          uVar1 = 0xafcb9298;
          if ((uVar3 != 0x199e5857) && (uVar1 = uVar3, uVar3 == 0x278d49a5)) {
            uStack_24 = (*(uint *)(param_1 + 0x10) & 1) << 0x18;
            uVar1 = 0x6ab7cc03;
          }
        }
        else if (uVar3 == 0x3a348dcb) {
LAB_0cb43614:
          uVar1 = 0x50cd87b7;
        }
      }
      else if (uVar3 == 0x6ab7cc03) {
        uVar1 = 0x8db70b4c;
        if ((uStack_24 & 0x1000000) != 0) {
          uVar1 = 0x9bbe8a09;
        }
      }
      else if (uVar3 == 0x72c6aab9) {
        iVar2 = FUN_0cb42ffc(param_1,2);
        uVar1 = 0x3a348dcb;
        if (iVar2 != 0) {
          uVar1 = 0xafcb9298;
        }
      }
      else if (uVar3 == 0x50cd87b7) {
        FUN_0cb43004(param_1,0,0xd2367153,0x50cd87b7,iVar4);
        uVar1 = 0x199e5857;
      }
    }
    if (uVar3 == 0xafcb9298) goto LAB_0cb43604;
    if (uVar3 < 0xafcb9299) {
      if (uVar3 == 0x9bbe8a09) {
        FUN_0cb4bb34(param_1);
        goto LAB_0cb43662;
      }
      if (uVar3 == 0xa6720915) {
        FUN_0cb43004(param_1,0,0xd2367153,0xa6720915,iVar4);
        goto LAB_0cb43614;
      }
      if (uVar3 == 0x8db70b4c) {
LAB_0cb43652:
        uVar1 = 0xd2367153;
      }
    }
    else if (uVar3 == 0xd2367153) {
      uVar1 = 0xdf9a48bd;
    }
    else {
      if (uVar3 == 0xdf9a48bd) {
        return;
      }
      if (uVar3 == 0xc1cb7e78) {
LAB_0cb43662:
        uVar1 = 0x8db70b4c;
      }
    }
  } while( true );
}


