// FUN_0c16f7cc @ 0xc16f7cc  (thumb)

int FUN_0c16f7cc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_118 [260];
  
  uVar3 = param_3 & 0xfb;
  if (uVar3 == 1) {
    uVar4 = 0x26;
    uVar5 = 6;
  }
  else if (uVar3 == 2) {
    uVar4 = 0x21;
    uVar5 = 1;
  }
  else if (uVar3 == 3) {
    uVar4 = 0x27;
    uVar5 = 7;
  }
  else {
    uVar4 = 0x20;
    uVar5 = 0;
  }
  if ((param_3 & 5) == 5) {
    uVar5 = uVar4;
  }
  FUN_0c17a1b4(auStack_118,0x100,0x2cbee124,param_2);
  iVar1 = func_0x0c19621c(auStack_118,uVar5,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c19629c(iVar1);
    FUN_0c175ce8(2,0x2cbdf6a8,0x88,0x2cd86088,0x2cbdf7d4,auStack_118,uVar5,*puVar2);
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


