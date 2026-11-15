// healthSleepQuality @ 0xc3b7058  (thumb)

undefined4 healthSleepQuality(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  uint auStack_2c [2];
  
  iVar2 = param_2;
  if (param_1 != (int *)0x0) goto LAB_0c3b7072;
  uVar6 = 0x92;
  while( true ) {
    func_0x0c064b8a(0x2c74b4c9,uVar6,0);
    iVar2 = extraout_r1;
LAB_0c3b7072:
    if (iVar2 != 0) break;
    uVar6 = 0x93;
  }
  uVar1 = func_0x0c27abf8(param_2,auStack_2c);
  iVar2 = func_0x0c3b2fb6(param_1,param_2,auStack_2c[0],uVar1);
  if (iVar2 == 0) {
    puVar3 = (uint *)func_0x0c071170(0x14);
    if (puVar3 != (uint *)0x0) {
      uVar4 = func_0x0c071170(auStack_2c[0]);
      if (uVar4 != 0) {
        func_0x0c0669b4(uVar4,param_2);
        puVar3[3] = param_3;
        puVar3[4] = 0;
        puVar3[1] = uVar4;
        puVar3[2] = auStack_2c[0];
        *puVar3 = uVar1;
        uVar1 = *param_1 - 1U & uVar1;
        iVar2 = param_1[uVar1 + 1];
        if (param_1[uVar1 + 1] != 0) {
          do {
            iVar5 = iVar2;
            iVar2 = *(int *)(iVar5 + 0x10);
          } while (iVar2 != 0);
          *(uint **)(iVar5 + 0x10) = puVar3;
          return 0;
        }
        param_1[uVar1 + 1] = (int)puVar3;
        return 0;
      }
      func_0x0c070790(puVar3);
    }
    uVar6 = 0xfffffff4;
  }
  else {
    *(uint *)(iVar2 + 0xc) = param_3;
    uVar6 = 0;
  }
  return uVar6;
}


