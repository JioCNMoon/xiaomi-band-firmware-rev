// FUN_0c3023c0 @ 0xc3023c0  (thumb)

bool FUN_0c3023c0(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  
  if ((param_3 == 0) || ((int)param_4 < 1)) {
    bVar3 = false;
  }
  else {
    pcVar2 = *(code **)(*(int *)(param_1 + 0xb0) + 8);
    param_4 = param_4 / *(uint *)(param_1 + 8);
    if (pcVar2 == (code *)0x0) {
      uVar1 = 0xffffffda;
    }
    else {
      uVar1 = (*pcVar2)(*(int *)(param_1 + 0xb0),param_2,param_2,param_2 >> 0x1f,param_4,param_3);
    }
    bVar3 = param_4 == uVar1;
  }
  if ((param_5 != 0) && (0 < param_6)) {
    FUN_0c06b0e8(3,0x2c6f1391,0x2c6f1e04);
  }
  return bVar3;
}


