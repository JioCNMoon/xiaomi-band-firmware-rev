// FUN_0c0a5090 @ 0xc0a5090  (thumb)

int FUN_0c0a5090(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_118 [260];
  
  if (param_3 == 1) {
    uVar3 = 6;
  }
  else if (param_3 == 2) {
    uVar3 = 1;
  }
  else if (param_3 == 3) {
    uVar3 = 7;
  }
  else {
    uVar3 = 0;
  }
  FUN_0c0ad9e8(auStack_118,0x100,0x2cb46a64,param_2);
  iVar1 = func_0x0c0c7d48(auStack_118,uVar3,0x1b6);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c0c7cf0(iVar1);
    FUN_0c0a9fa0(2,0x2cb388c0,0x77,0x2cce52a8,0x2cb389c0,auStack_118,uVar3,*puVar2);
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


