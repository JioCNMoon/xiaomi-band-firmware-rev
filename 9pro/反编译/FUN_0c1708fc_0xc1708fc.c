//  @ 0xc1708fc  (thumb)

undefined8
FUN_0c1708fc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_5 == 0) {
    uVar3 = func_0x0c14eba8(param_1,0x31);
  }
  else {
    if ((param_4 == 3) && (param_6[1] == -8)) {
      uVar1 = func_0x0c14be04(*(undefined4 *)(param_1 + 0x18),*param_6);
      uVar3 = func_0x0c14eba8(param_1,uVar1);
      uVar3 = func_0x0c150206(param_1,0x2c663654,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),
                              0x2c6dfa30);
    }
    else {
      uVar3 = func_0x0c156764(param_1);
    }
    if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
      return uVar3;
    }
  }
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar4 = uVar3;
  if (param_4 != 3) {
    uVar4 = func_0x0c157124(param_1,uVar1,param_3,param_4,5);
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar2 != 6) {
      func_0x0c475190(param_1,iVar2,(int)uVar4,iVar2,uVar3);
      func_0x0c156150(param_1,extraout_r1,(int)uVar4,iVar2,0x32,uVar1,
                      *(uint *)((int)uVar3 + 4) & 0x7fffffff,0,0);
    }
  }
  return uVar4;
}


