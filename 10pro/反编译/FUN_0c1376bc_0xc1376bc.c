// FUN_0c1376bc @ 0xc1376bc  (thumb)

uint FUN_0c1376bc(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_48 = *(undefined4 *)(param_1 + 8);
  uStack_44 = *(undefined4 *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x14) + 8;
  uVar1 = FUN_0c109438(iVar5,0x50,0x2cb2a7a4,0x2cb31d9c,0x2cb265dc,0x2cb2a7d0,0x2cb26604,0x2cb26594,0x2cb2a7c8
             ,0x2cb2a7c0);
  uVar2 = FUN_0c1093f8(iVar5,uVar1,param_2,param_3,&uStack_48);
  uVar3 = uVar2;
  puVar4 = puRam200f4c24;
  while( true ) {
    if (puVar4 == (undefined4 *)0x0) goto LAB_0c137726;
    if (param_3 <= uVar2) break;
    param_2 = param_2 + uVar3;
    param_3 = param_3 - uVar3;
    known_hosts(puVar4 + -0x15,&uStack_40);
    uVar1 = FUN_0c109438(iVar5,0x50,0x2cb2a7d8,*puVar4,uStack_40,uStack_30,uStack_34,uStack_3c,uStack_38,
               uStack_2c);
    uVar3 = FUN_0c1093f8(iVar5,uVar1,param_2,param_3,&uStack_48);
    puVar4 = (undefined4 *)puVar4[1];
    uVar2 = uVar2 + uVar3;
  }
  for (iVar5 = puVar4[1]; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
  }
LAB_0c137726:
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar3 + uVar2;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,uVar2);
  return uVar2;
}


