// FUN_0c300838 @ 0xc300838  (thumb)

uint FUN_0c300838(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xc] == 0) {
    iVar2 = *param_1;
    if (iVar2 == 0) {
      FUN_0c064b8a(0x2c6f0d7d,0x21d,0);
    }
    iVar3 = *(int *)(iVar2 + 0x10);
    if ((*(ushort *)(iVar2 + 0xe) & 0xf) == 7) {
      if (*(code **)(iVar3 + 4) == (code *)0x0) {
        uVar1 = 0xffffffda;
      }
      else {
        uVar1 = (**(code **)(iVar3 + 4))(iVar3);
      }
    }
    else if (*(code **)(iVar3 + 8) == (code *)0x0) {
      uVar1 = 0xffffffed;
    }
    else {
      uVar1 = (**(code **)(iVar3 + 8))(iVar2);
    }
    if (param_4 != uVar1) {
      return uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  else {
    func_0x0c4349f0(param_2,param_3 * (uint)*(ushort *)((int)param_1 + 10) + param_1[0xc],
                    param_4 * *(ushort *)((int)param_1 + 10));
  }
  return 0;
}


