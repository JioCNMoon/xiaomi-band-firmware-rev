// FUN_0c3c1538 @ 0xc3c1538  (thumb)

undefined4
FUN_0c3c1538(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uRam201034ac = 0;
  iStack_40 = 0;
  iStack_38 = 0;
  iStack_30 = 0;
  uStack_3c = 0;
  iStack_2c = 0;
  uStack_34 = 0;
  func_0x0c5975d8();
  if (param_2 == 0) {
    uVar2 = 0x28d;
    uVar3 = 0x2cc10a58;
LAB_0c3c15e4:
    FUN_0c3c09e8(3,0x2cc106f4,0x2cbf0408,uVar2,0x2cc103f8,uVar3);
    uRam201034ac = uVar3;
    if (iStack_38 != 0) {
      FUN_0ca57f88();
    }
    if (iStack_30 != 0) {
      FUN_0ca57f88();
    }
    return 0;
  }
  iStack_40 = param_4;
  if (param_4 == 0) {
    iVar1 = FUN_0c282554(param_1,param_2,param_3,&iStack_38);
    if (iVar1 != 0) {
      uVar2 = 0x294;
      uVar3 = 0x2cc10a80;
      goto LAB_0c3c15e4;
    }
  }
  else {
    uStack_3c = param_5;
    iVar1 = FUN_0c2825a8(param_1,param_2,param_3,&iStack_38,&iStack_40);
    if (iVar1 != 0) {
      uVar2 = 0x29a;
      uVar3 = 0x2cc10a34;
      goto LAB_0c3c15e4;
    }
  }
  FUN_0c282bcc(iStack_38,uStack_34,&iStack_30);
  uVar2 = FUN_0c3a05f8(iStack_2c + 1,0x36);
  func_0x0c595e30(uVar2,iStack_30,iStack_2c);
  if (iStack_38 != 0) {
    FUN_0ca57f88();
  }
  if (iStack_30 != 0) {
    FUN_0ca57f88();
  }
  return uVar2;
}


