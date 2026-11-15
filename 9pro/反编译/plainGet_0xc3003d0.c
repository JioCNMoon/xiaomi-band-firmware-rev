// plainGet @ 0xc3003d0  (thumb)

undefined4 plainGet(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [56];
  
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (iVar1 = param_1, *param_3 == 0)) {
    iVar1 = func_0x0c064b8a(0x2c6f0c65,0x49,0);
  }
  if ((*(ushort *)(iVar1 + 0xe) & 0xf) == 3) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(iVar1 + 0x10) + 0x48) == 0) {
      return 0;
    }
    iVar1 = func_0x0c0675e6(param_2,0x100);
    iVar2 = func_0x0c0675e6(param_1 + 0x20,0x100);
    if (iVar2 + 1 + iVar1 < 0x101) {
      func_0x0c068350(param_2 + iVar1,0x100 - iVar1,0x2c658097,param_1 + 0x20);
      iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x48))(param_1,auStack_50);
      if (iVar2 == 0) {
        uVar3 = (*(code *)*param_3)(param_2,auStack_50,param_3[1]);
      }
      else {
        uVar3 = 0;
      }
      *(undefined1 *)(param_2 + iVar1) = 0;
      return uVar3;
    }
  }
  return 0;
}


