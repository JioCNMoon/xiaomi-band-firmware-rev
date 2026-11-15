// FUN_0c2e921a @ 0xc2e921a  (FUN_0c3a2658)

int FUN_0c2e921a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = 0xc2e9229;
  uVar3 = func_0x0c124180(0x2cb52814,0x59,param_1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 == 0) {
    func_0x0c124180(0x2cb52814,0x67,0,param_4,&stack0xfffffff8,uVar2);
    iVar1 = extraout_r1;
  }
  else if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == (int)uVar3) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return iVar1;
}


