// healthExerciseDuration @ 0xc3b70fc  (thumb)

undefined4 healthExerciseDuration(int *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uStack_24;
  
  iVar3 = param_2;
  if (param_1 != (int *)0x0) goto LAB_0c3b7114;
  uVar4 = 0x9a;
  while( true ) {
    func_0x0c064b8a(0x2c74b4c9,uVar4,0);
    iVar3 = extraout_r1;
LAB_0c3b7114:
    if (iVar3 != 0) break;
    uVar4 = 0x9b;
  }
  uVar2 = func_0x0c27abf8(param_2,&uStack_24);
  uVar5 = *param_1 - 1U & uVar2;
  puVar1 = (uint *)param_1[uVar5 + 1];
  puVar7 = (uint *)0x0;
  while( true ) {
    puVar6 = puVar1;
    if (puVar6 == (uint *)0x0) {
      return 0xfffffffe;
    }
    if (((*puVar6 == uVar2) && (puVar6[2] == uStack_24)) &&
       (iVar3 = func_0x0c434c78(puVar6[1],param_2), iVar3 == 0)) break;
    puVar1 = (uint *)puVar6[4];
    puVar7 = puVar6;
  }
  if (puVar7 == (uint *)0x0) {
    param_1[uVar5 + 1] = puVar6[4];
  }
  else {
    puVar7[4] = puVar6[4];
  }
  func_0x0c070790(puVar6[1]);
  func_0x0c070790(puVar6);
  return 0;
}


