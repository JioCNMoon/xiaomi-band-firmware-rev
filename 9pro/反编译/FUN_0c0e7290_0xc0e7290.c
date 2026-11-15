//  @ 0xc0e7290  (thumb)

void FUN_0c0e7290(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c0e0a50(param_2);
  if (iVar1 == 0) {
    if (param_3 != 2) goto LAB_0c0e72fe;
  }
  else {
    if (param_3 != 2) goto LAB_0c0e72fe;
    func_0x0c0eeeec(param_2,param_2,1,0);
  }
  iVar1 = func_0x0c0f2378(param_2,&UNK_0c170ec1);
  uVar4 = 0x2c640b0a;
  if (iVar1 == 0) {
    uVar4 = 0x2c640b2c;
  }
  iVar2 = func_0x0c41d874(uVar4,0);
  if (iVar2 != 0) goto LAB_0c0e72fe;
  func_0x0c06b0e8(6,0x2c640b4b,0x2c640109,0x2c6412a7,iVar1);
  iVar2 = func_0x0c0f50cc(0x2c641868,2);
  if (iVar2 == 0) {
    if (iRam200ba50c == 0) {
      iVar1 = 0x2c640bac;
      func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c641270,0x2c640bac);
LAB_0c0e7338:
      uVar3 = 0x2c640bbc;
      goto LAB_0c0e72f2;
    }
    if (iRam200ba508 == 0) goto LAB_0c0e7338;
    uStack_1c = 0x29;
    iVar2 = (**(code **)(iRam200ba50c + 0x18))(iRam200ba508,&uStack_1c,1);
    if (iVar2 != 0) goto LAB_0c0e7338;
  }
  else {
    uVar3 = 0x2c640b71;
LAB_0c0e72f2:
    func_0x0c06b0e8(3,uVar3,0x2c7439c5,0x2c64106e,iVar1);
  }
  func_0x0c417d44(uVar4,1);
LAB_0c0e72fe:
  FUN_0c0e6c88(param_3,param_2,1);
  iVar1 = FUN_0c0e0a50(param_2);
  if ((iVar1 != 0) && (param_3 == 0)) {
    func_0x0c0eeff4(param_2,1);
  }
  return;
}


