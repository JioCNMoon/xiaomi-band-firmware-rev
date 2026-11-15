// healthExerciseTarget @ 0xc3b718c  (thumb)

undefined4 healthExerciseTarget(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 auStack_1c [2];
  
  iVar1 = param_2;
  if (param_1 != 0) goto LAB_0c3b71a4;
  uVar2 = 0xbf;
  while( true ) {
    func_0x0c064b8a(0x2c74b4c9,uVar2,0);
    iVar1 = extraout_r1;
LAB_0c3b71a4:
    if (iVar1 != 0) break;
    uVar2 = 0xc0;
  }
  uVar2 = func_0x0c27abf8(param_2,auStack_1c);
  iVar1 = func_0x0c3b2fb6(param_1,param_2,auStack_1c[0],uVar2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
    *param_3 = *(undefined4 *)(iVar1 + 0xc);
  }
  return uVar2;
}


