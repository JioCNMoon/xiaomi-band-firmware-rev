// FUN_0c009df8 @ 0xc009df8  (thumb)

void FUN_0c009df8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  bool in_ZR;
  bool in_CY;
  int iVar4;
  undefined4 uStack_14;
  
  if (!in_CY || in_ZR) {
    iVar4 = param_1;
    uStack_14 = param_2;
    uVar1 = LD2OS_writeFile();
    if (param_1 == 0x50) {
      FUN_0c006454(0x302b,(int)&uStack_14 + 2);
      uVar3 = uStack_14._2_2_ & 0xebff;
      if (param_2 == 1) {
        uVar3 = uVar3 | 0x400;
      }
      else if (param_2 == 2) {
        uVar3 = uVar3 | 0x1000;
      }
      uVar2 = 0x302b;
      uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
    }
    else {
      FUN_0c006454(0x303e,(int)&uStack_14 + 2);
      uVar3 = uStack_14._2_2_ & 0xebff;
      if (param_2 == 1) {
        uVar3 = uVar3 | 0x400;
      }
      else if (param_2 == 2) {
        uVar3 = uVar3 | 0x1000;
      }
      uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
      uVar2 = 0x303e;
    }
    FUN_0c006504(uVar2,uVar3,param_3,uVar3,iVar4);
    BreamHelper_EnableBlindGalSearch(uVar1);
  }
  return;
}


