// FUN_0c1fc6b0 @ 0xc1fc6b0  (thumb)

void FUN_0c1fc6b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = 0;
  puVar6 = (undefined4 *)0x2cd7f86c;
  do {
    puVar2 = (undefined4 *)0x2cd7f854;
    do {
      uVar4 = *puVar6;
      iVar1 = func_0x0c597140(uVar4,*puVar2);
      puVar2 = puVar2 + 1;
      if (iVar1 == 0) {
        uVar3 = puVar6[5];
        puVar2 = (undefined4 *)FUN_0c9444a4(uVar3);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2cbd7c74,0x2cd7f830,0x2cbd7c24,uVar4,uVar3);
        }
        else {
          (**(code **)*puVar2)(puVar2,uVar3 & 0xff,2);
          FUN_0ca4ef40(6,0,0x2cbd7ca0,0x2cd7f830,0x2cbd7c24,uVar4,uVar3);
          iVar5 = iVar5 + 1;
        }
        break;
      }
    } while (puVar2 != (undefined4 *)0x2cd7f86c);
    puVar6 = puVar6 + 0x1f;
    if (puVar6 == (undefined4 *)0x2cd7fd44) {
      FUN_0ca4ef40(6,0,0x2cbd7ccc,0x2cd7f830,0x2cbd7c24,iVar5);
      return;
    }
  } while( true );
}


