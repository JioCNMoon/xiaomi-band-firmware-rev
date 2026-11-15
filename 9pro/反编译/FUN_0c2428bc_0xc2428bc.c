//  @ 0xc2428bc  (thumb)

void FUN_0c2428bc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6abc4a);
  }
  else {
    puVar1 = (undefined4 *)selectorArr(param_3);
    if (puVar1 != (undefined4 *)0x0) {
      cVar3 = *(char *)(puVar1 + 4);
      if (cVar3 != '\0') {
        cVar3 = '\x01';
      }
      func_0x0c1f6ae4(param_2,*puVar1,puVar1[1],puVar1[2],0,cVar3);
      func_0x0c24995c(param_2,0x130);
      func_0x0c1c11e4(param_2,&UNK_0c2c26f9);
      func_0x0c1c1158(param_2,&UNK_0c2c26f9,0,param_3);
      if (puVar1[3] == 1) {
        if (iRam200cc1bc != 0) {
          uVar2 = func_0x0c4350d0();
          if (uVar2 < 0x15180) {
            func_0x0c1bbaba();
          }
          else {
            func_0x0c1bba44(iRam200cc1bc,1);
          }
        }
      }
    }
  }
  return;
}


