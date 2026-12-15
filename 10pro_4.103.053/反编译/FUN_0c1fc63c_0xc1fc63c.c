// FUN_0c1fc63c @ 0xc1fc63c  (thumb)

void FUN_0c1fc63c(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_0c1fc7c0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd7c34,0x2cd7f794,0x2cbd7c24);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbd7be0,0x2cd7f794,0x2cbd7c24);
  iVar1 = 0;
  puVar6 = (undefined4 *)0x2cd7f86c;
  do {
    puVar3 = (undefined4 *)0x2cd7f854;
    do {
      uVar5 = *puVar6;
      iVar2 = func_0x0c597140(uVar5,*puVar3);
      puVar3 = puVar3 + 1;
      if (iVar2 == 0) {
        uVar4 = puVar6[5];
        puVar3 = (undefined4 *)FUN_0c9444a4(uVar4);
        if (puVar3 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cbd7c74,0x2cd7f830,0x2cbd7c24,uVar5,uVar4);
        }
        else {
          (**(code **)*puVar3)(puVar3,uVar4 & 0xff,2);
          FUN_0ca4ef40(6,0,0x2cbd7ca0,0x2cd7f830,0x2cbd7c24,uVar5,uVar4);
          iVar1 = iVar1 + 1;
        }
        break;
      }
    } while (puVar3 != (undefined4 *)0x2cd7f86c);
    puVar6 = puVar6 + 0x1f;
    if (puVar6 == (undefined4 *)0x2cd7fd44) {
      FUN_0ca4ef40(6,0,0x2cbd7ccc,0x2cd7f830,0x2cbd7c24,iVar1);
      return;
    }
  } while( true );
}


