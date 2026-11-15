//  @ 0xc26eec4  (thumb)

void FUN_0c26eec4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short sStack_2e;
  undefined1 auStack_2c [8];
  
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) & 0xffffffed;
  uVar1 = func_0x0c1d8cfc(param_2);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  func_0x0c1f0074(uVar1,0x1e,0);
  func_0x0c1baf58(*(undefined4 *)(param_2 + 0x28),0x2064);
  func_0x0c1bbaba(*(undefined4 *)(param_2 + 0x28),2);
  func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x28),9,0);
  *(undefined2 *)(*(int *)(param_2 + 0x28) + 0x24) = 0x10e;
  func_0x0c1bb38a();
  func_0x0c1dd05c(*(undefined4 *)(param_2 + 0x28),0,0x168);
  func_0x0c1dc944(*(undefined4 *)(param_2 + 0x28),0,0x168);
  func_0x0c1c300a(*(undefined4 *)(param_2 + 0x28),0xe,0);
  func_0x0c1c301a(*(undefined4 *)(param_2 + 0x28),0xff222222,0);
  func_0x0c1c0d2c(*(undefined4 *)(param_2 + 0x28),0,0x30000);
  func_0x0c1dca2a(*(undefined4 *)(param_2 + 0x28),0);
  uVar1 = func_0x0c1deba0(param_2);
  func_0x0c1e17d8(uVar1,0x2c6b855b);
  uVar6 = *(undefined4 *)(param_2 + 0x28);
  func_0x0c1bc880(uVar6);
  func_0x0c1d8d18(uVar6,auStack_2c,&sStack_2e);
  iVar2 = func_0x0c1ba7ae(uVar6,0x20000);
  uVar3 = func_0x0c1d8d9a(uVar6);
  iVar4 = func_0x0c1d8000((int)(short)((short)uVar3 + 0x5a));
  iVar5 = func_0x0c1d8000(uVar3);
  iVar2 = (int)(short)(sStack_2e - (short)(iVar2 / 2));
  func_0x0c1bc8b8(uVar1,uVar6,9,iVar4 * iVar2 * 2 >> 0x10,iVar5 * iVar2 * 2 >> 0x10);
  uVar1 = func_0x0c1d8cfc(param_2);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  func_0x0c1baf58(uVar1,0x2064);
  func_0x0c1f0074(*(undefined4 *)(param_2 + 0x24),0x1e,0);
  func_0x0c1bbaba(*(undefined4 *)(param_2 + 0x24),2);
  func_0x0c1bafe2(*(undefined4 *)(param_2 + 0x24),9,0);
  *(undefined2 *)(*(int *)(param_2 + 0x24) + 0x24) = 0x10e;
  func_0x0c1bb38a();
  func_0x0c1dd05c(*(undefined4 *)(param_2 + 0x24),0,0x168);
  func_0x0c1dc944(*(undefined4 *)(param_2 + 0x24),0,0x168);
  func_0x0c1c2f7a(*(undefined4 *)(param_2 + 0x24),0x2c6b858e,0x30000);
  func_0x0c1f0074(*(undefined4 *)(param_2 + 0x24),0x1e,0x30000);
  func_0x0c1c300a(*(undefined4 *)(param_2 + 0x24),0xe,0);
  func_0x0c1c302a(*(undefined4 *)(param_2 + 0x24),0);
  func_0x0c1c0d2c(*(undefined4 *)(param_2 + 0x24),0,0x20000);
  return;
}


