// FUN_0c0dd114 @ 0xc0dd114  (thumb)

undefined4 FUN_0c0dd114(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1 != 0) && (param_2 != 0)) && (param_4 != 0)) {
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = param_3;
    FUN_0c0dd03c(param_4,param_1);
    return 0;
  }
  FUN_0c124180(0x2cb233d4,0x98,0);
  puVar1 = (undefined4 *)screen_init(0x28);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb23404,0x2ccbdcc4);
  }
  else {
    *puVar1 = 0x2ccbdcd8;
    FUN_0c0dceb8(puVar1 + 1);
    iVar2 = FUN_0c0edf70(0x2cb23438,puVar1);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb23448,0x2ccbdcc4);
    }
  }
  FUN_0c0ee0a4(puVar1);
  uVar3 = FUN_0c14a18c(0x200ed778,0,0x4e200000,0,&UNK_0c19d06d,0);
  return uVar3;
}


