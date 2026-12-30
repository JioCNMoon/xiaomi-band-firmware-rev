// FUN_0c3059a0 @ 0xc3059a0  (thumb)

uint FUN_0c3059a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = param_1, param_3 != 0)) goto LAB_0c3059c0;
  uVar3 = 0x11b;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c6f0e04,uVar3,0);
LAB_0c3059c0:
    uStack_48 = *(undefined4 *)(iVar1 + 8);
    uStack_44 = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0x14) != 0) break;
    uVar3 = 0x121;
  }
  iVar1 = *(int *)(iVar1 + 0x14) + 8;
  uVar3 = FUN_0c305628(iVar1,0x50,0x2c6f1861,0x2c62996e,0x2c69ff55,0x2c713763,0x2c6954c1,0x2c6f187d,
                       0x2c5e5b01,0x2c5e5afb);
  uVar2 = FUN_0c2fef38(iVar1,uVar3,param_2,param_3,&uStack_48);
  uVar4 = uVar2;
  for (puVar5 = puRam200b83f4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[2]) {
    if (param_3 != 0) {
      param_2 = param_2 + uVar2;
      param_3 = param_3 - uVar2;
      FUN_0c070900(&uStack_40,puVar5[1]);
      uVar3 = FUN_0c305628(iVar1,0x50,0x2c6f1885,*puVar5,uStack_40,uStack_30,uStack_2c,uStack_34,
                           uStack_38,uStack_3c);
      uVar2 = FUN_0c2fef38(iVar1,uVar3,param_2,param_3,&uStack_48);
      uVar4 = uVar4 + uVar2;
    }
  }
  uVar2 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar2 + uVar4;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar2,uVar4);
  return uVar4;
}


