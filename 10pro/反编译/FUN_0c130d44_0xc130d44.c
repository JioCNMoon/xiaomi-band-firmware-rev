// FUN_0c130d44 @ 0xc130d44  (FUN_0c3a2658)

uint * FUN_0c130d44(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_50 [32];
  undefined **ppuStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb2a3b8,0x96,0);
    if (param_4 >> 5 != 0) {
      return *(uint **)((param_4 >> 5) + 0x1c);
    }
    puVar3 = (uint *)func_0x0c124180(0x2cb2a3b8,0xce,0,&UNK_0c131080);
    ppuStack_30 = &puStack_28;
    puStack_28 = &UNK_0c131098;
    if (puVar3 == (uint *)0x0) {
      uVar5 = 0xc130df7;
      uVar1 = func_0x0c124180(0x2cb2a3e4,0x32,0);
      uStack_2c = uVar5;
      uVar4 = func_0x0c130e34(uVar1,auStack_50);
      return (uint *)(~uVar4 >> 0x1f);
    }
    *puVar3 = *puVar3 & 0xfffffa14;
    puVar3[1] = puVar3[1] & 0xfffffffe;
    puVar3[2] = puVar3[2] & 0xfffffecf | 0x30;
    puVar3[3] = puVar3[3] & 0xffff7fb4;
    return puVar3;
  }
  uVar4 = 0;
  puVar3 = (uint *)0x2ccc0958;
  while( true ) {
    uVar2 = param_2;
    if ((puVar3[1] == param_2) || (uVar2 = puVar3[1], param_2 == uVar4)) goto LAB_0c130d6c;
    if (puVar3 == (uint *)0x2ccc0a48) break;
    puVar3 = puVar3 + 2;
    uVar4 = *puVar3;
  }
  uVar2 = 0x1000;
  uVar4 = param_2;
LAB_0c130d6c:
  *(uint *)(param_1 + 0x1c) = uVar4;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffeff0 | uVar2;
  return (uint *)0x0;
}


