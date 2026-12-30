// FUN_0c252510 @ 0xc252510  (thumb)

void FUN_0c252510(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6afdf9);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c252378(param_3);
    if (puVar1 != (undefined4 *)0x0) {
      cVar2 = *(char *)(puVar1 + 4);
      if (cVar2 != '\0') {
        cVar2 = '\x01';
      }
      FUN_0c1f6ae4(param_2,*puVar1,puVar1[1],puVar1[2],0,cVar2);
      FUN_0c24995c(param_2,0x130);
      FUN_0c1c11e4(param_2,&UNK_0c2d23b9);
      close_sync_timer(param_2,&UNK_0c2d23b9,0,param_3);
    }
  }
  return;
}


