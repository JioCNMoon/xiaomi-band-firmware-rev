// FUN_0c97d97c @ 0xc97d97c  (thumb)

void FUN_0c97d97c(undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  char in_ZR;
  byte bStack_2a;
  byte abStack_29 [5];
  
  if (in_ZR == '\0') {
    bVar1 = 0xb0;
    bVar2 = 0xb;
  }
  else {
    bVar1 = 0x30;
    bVar2 = 3;
  }
  uVar4 = 1;
  puVar6 = (undefined1 *)0x2ce0f238;
  do {
    uVar3 = param_2 >> (uVar4 & 0xff) & 1;
    if ((param_2 >> (uVar4 - 1 & 0xff) & 1U) == 0) {
      if (uVar3 != 0) {
        uVar5 = *puVar6;
        FUN_0c97ce78(param_1,uVar5,&bStack_2a,1);
        bStack_2a = bStack_2a & 0xf | bVar1;
LAB_0c97d9d6:
        abStack_29[0] = bStack_2a;
        FUN_0c97d694(param_1,uVar5,abStack_29);
        goto LAB_0c97d9e6;
      }
    }
    else {
      uVar5 = *puVar6;
      if (uVar3 == 0) {
        FUN_0c97ce78(param_1,uVar5,&bStack_2a,1);
        bStack_2a = bStack_2a & 0xf0 | bVar2;
        goto LAB_0c97d9d6;
      }
      bStack_2a = param_4;
      abStack_29[0] = param_4;
      FUN_0c97d694(param_1,uVar5,abStack_29);
LAB_0c97d9e6:
      FUN_0c983d1c(0x2ce0f254,0x2ccef33c,uVar5,bStack_2a);
    }
    uVar4 = uVar4 + 2;
    puVar6 = puVar6 + 1;
    if (uVar4 == 9) {
      return;
    }
  } while( true );
}


