// FUN_0c4ee192 @ 0xc4ee192  (thumb)

void FUN_0c4ee192(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000010;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  FUN_0c4ee0fc();
  uRam20116ddc = FUN_0c4c6d04(0,0x7a,&UNK_0c5ae9c1);
  FUN_0c4c6eb4(0x7a);
  uRam20116dc8 = FUN_0c4f75e8(in_stack_00000010);
  uRam20116dcc = FUN_0c4cde84(param_1);
  uVar1 = uRam20116dc8;
  uRam200d7260 = 1;
  bRam20116dd8 = bRam20116dd8 & 0xfc | 3;
  FUN_0c130d20(6,0x2cbbcb80,0x2cb7aa24,0x2cd2b2b0,1);
  iVar2 = FUN_0c4f7e94(uVar1,0x18);
  if ((iVar2 == 0) || (puVar3 = (undefined4 *)FUN_0c4f7738(uVar1,0x1b), puVar3 == (undefined4 *)0x0)
     ) {
    uRam20116dc4 = 0;
  }
  else {
    uRam20116dc4 = FUN_0c4f7af4(puVar3,*puVar3,4);
  }
  return;
}


