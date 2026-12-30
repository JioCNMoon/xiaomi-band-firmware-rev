// FUN_0c2627f0 @ 0xc2627f0  (thumb)

void FUN_0c2627f0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 == 0x29) {
    uVar3 = 9;
LAB_0c26280a:
    if (param_1 != 0) {
LAB_0c262810:
      iVar1 = FUN_0c260a58(param_1,uVar3);
      if (iVar1 != 0) {
        if (param_2 == 0x19) {
          FUN_0c261ac4(param_1,0x19);
          iVar1 = FUN_0c260a34();
          if (iVar1 == 0) {
            uVar2 = FUN_0c25fbc4();
            FUN_0c068350(param_3,param_4,0x2c7b6878,uVar2);
            return;
          }
        }
        else {
          if (param_2 == 0x1c) {
            uVar2 = FUN_0c0645e0(0x2c6b55bc);
            FUN_0c068350(param_3,param_4,0x2c7b6878,uVar2);
            return;
          }
          if (param_2 == 0x29) {
            FUN_0c2627f0(param_1,0x11,param_3,param_4);
            return;
          }
          if (param_2 != 0x19) {
LAB_0c262838:
            iVar1 = FUN_0c260aaa(param_1,&UNK_0c2df901,param_2);
            if (param_2 == 0x1f) {
              iVar1 = FUN_0c25f978(param_1,0x1f);
            }
            if (iVar1 == 0) {
              return;
            }
            FUN_0c2623d0(param_1,iVar1,param_3,param_4);
            return;
          }
        }
        FUN_0c262320(param_1,param_3,param_4);
        return;
      }
    }
    if (param_2 == 0x26) {
      uVar2 = FUN_0c25fba4();
      goto LAB_0c262860;
    }
  }
  else {
    uVar3 = param_2;
    if ((param_2 & 0xfffffffd) != 0x1d) goto LAB_0c26280a;
    if (param_2 == 0x1f) goto LAB_0c262838;
    if (param_1 != 0) {
      uVar3 = 0x1e;
      goto LAB_0c262810;
    }
  }
  uVar2 = FUN_0c25fbc4();
LAB_0c262860:
  FUN_0c068350(param_3,param_4,0x2c7b6878,uVar2);
  return;
}


