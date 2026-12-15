// FUN_0c541dec @ 0xc541dec  (thumb)

undefined4 FUN_0c541dec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_2 = param_2 + 0xd;
  iVar1 = FUN_0c543b0c();
  iVar2 = FUN_0c5426d0(param_2);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2abf4,0x2cdbb4a4,0x22e,param_2);
  }
  else {
    puVar3 = (undefined4 *)FUN_0c541634(iVar2,0x403);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *(undefined4 *)(iVar1 + 0x1c4);
      *(undefined4 **)(iVar1 + 0x1c4) = puVar3;
      FUN_0ca4ef40(6,0,0x2cc2ac48,0x2cdbb4a4,0x239,param_2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc2ac20,0x2cdbb4a4,0x234,param_2);
    FUN_0c5428b8(iVar2);
  }
  return 0xffffffea;
}


