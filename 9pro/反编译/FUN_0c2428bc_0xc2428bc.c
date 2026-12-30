// FUN_0c2428bc @ 0xc2428bc  (thumb)

void FUN_0c2428bc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6abc4a);
  }
  else {
    puVar1 = (undefined4 *)selectorArr(param_3);
    if (puVar1 != (undefined4 *)0x0) {
      cVar3 = *(char *)(puVar1 + 4);
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      FUN_0c1f6ae4(param_2,*puVar1,puVar1[1],puVar1[2],0,cVar3);
      FUN_0c24995c(param_2,0x130);
      FUN_0c1c11e4(param_2,&UNK_0c2c26f9);
      close_sync_timer(param_2,&UNK_0c2c26f9,0,param_3);
      if (puVar1[3] == 1) {
        if (iRam200cc1bc != 0) {
          uVar2 = FUN_0c4350d0();
          if (uVar2 < 0x15180) {
            FUN_0c1bbaba();
          }
          else {
            FUN_0c1bba44(iRam200cc1bc,1);
          }
        }
      }
    }
  }
  return;
}


