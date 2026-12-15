// FUN_0c6ec318 @ 0xc6ec318  (thumb)

int FUN_0c6ec318(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 != 0) && (iVar1 = func_0x0c596910(0xc), iVar1 != 0)) {
    func_0x0c597580(iVar1,0x70);
    iVar2 = func_0x0c597308(param_1);
    if (iVar2 != 0) {
      if (param_2 == 0) {
        do {
          uVar3 = func_0x0c5971d0(iVar1);
          func_0x0c595e00(uVar3,0,0x70);
          FUN_0c8a2228(uVar3,iVar2);
          iVar2 = func_0x0c597628(param_1,iVar2);
        } while (iVar2 != 0);
      }
      else {
        do {
          uVar3 = func_0x0c5971d0(iVar1);
          func_0x0c595e00(uVar3,0,0x70);
          FUN_0c8a2228(uVar3,iVar2);
          iVar4 = FUN_0c6ec224();
          (**(code **)(iVar4 + 0xc))(uVar3);
          iVar2 = func_0x0c597628(param_1,iVar2);
        } while (iVar2 != 0);
      }
    }
    return iVar1;
  }
  return 0;
}


