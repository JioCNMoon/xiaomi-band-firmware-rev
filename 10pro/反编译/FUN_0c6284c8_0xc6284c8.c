// FUN_0c6284c8 @ 0xc6284c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6284c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  FUN_0c60ccc0(param_1,_FUN_0c62860c,0x2cc05e18,param_4,param_4);
  FUN_0c60a3cc(param_1,0,1);
  FUN_0c609eb4(param_1,&UNK_0c6e7e51,0);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc04c14);
  create_messura(param_1,0xfffffffe);
  FUN_0c60cf70(0,param_1,0x88);
  FUN_0c60a3cc(param_1,0,7);
  FUN_0c60cc34(param_1,0x2cd47e40,0);
  FUN_0c60a3cc(param_1,4,0);
  uVar1 = 1;
  iVar3 = 0;
  piVar4 = (int *)0x2cd47e1c;
  iVar2 = _FUN_0c62861c;
  do {
    FUN_0c609338(param_1,0xfffffffe);
    FUN_0c609eb4(param_1,iVar2,1);
    FUN_0c60a980(param_1,0xfffffffe,uVar1,iVar3);
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    bVar5 = 0xfffffffe < uVar1;
    uVar1 = uVar1 + 1;
    iVar3 = iVar3 + (uint)bVar5;
  } while (iVar2 != 0);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05d60);
  FUN_0c627eec(param_1,0x2cc87dd4,0x2cc05f74,0x2cc05edc);
  FUN_0c627eec(param_1,0x2cc05eb8,0x2cc05fc8,0x2cc05f80);
  FUN_0c609e20(param_1,0x2cc05fd4);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2ccaf18c);
  FUN_0c60ccc0(param_1,_FUN_0c62860c,0x2cc04968);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cb41d24);
  FUN_0c60ccc0(param_1,_FUN_0c62860c,0x2cc05dcc);
  FUN_0c60a6d8(param_1,0xfffffffe,0x2cc05fe0);
  FUN_0c60a338(param_1,_FUN_0c62860c,2,0);
  FUN_0c609338(param_1,0xfffffffe);
  FUN_0c60cc34(param_1,0x2cd47e30,1);
  FUN_0c6090bc(param_1,0xfffffffe);
  return 1;
}


