// FUN_0c694c6c @ 0xc694c6c  (thumb)

void FUN_0c694c6c(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uStack_2c;
  undefined2 auStack_2a [3];
  
  FUN_0ca4ef40(6,0,0x2cc63dac,0x2cc63b64,0x2cdceac8);
  if (iRam201088dc == 0) {
    iRam201088dc = 1;
    uStack_2c = 0x2423;
    puVar3 = &uStack_2c;
    do {
      FUN_0ca4ef40(6,0,0x2cc63dd0,0x2cc63b64,0x2cdceaa8);
      puVar4 = (undefined2 *)((int)puVar3 + 1);
      uVar1 = *(undefined1 *)puVar3;
      iVar2 = FUN_0c8ee5dc(8,uVar1,0xc694bad,0);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc44384,0x2cc63b64,0x2cdceaa8,uVar1);
      }
      puVar3 = puVar4;
    } while (puVar4 != auStack_2a);
  }
  return;
}


