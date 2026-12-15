// FUN_0c1fb894 @ 0xc1fb894  (thumb)

undefined4 FUN_0c1fb894(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cStack_19;
  
  puVar3 = (undefined4 *)0x2cd7f02c;
  do {
    uVar4 = *puVar3;
    iVar1 = FUN_0c1fb750(uVar4);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cbd72ec,0x2cd7f018,0x2cbd7308,uVar4);
    }
    else if (*(char *)((int)puVar3 + 6) == '\0') {
      if (*(char *)((int)puVar3 + 7) != '\0') {
        iVar2 = FUN_0c9576e8(iVar1 + 0x10,0x2cbc9800);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cbd7330,0x2cd7f008,0x2cbd7308);
        }
        else {
          iVar2 = FUN_0c957390();
          if (iVar2 < 0) {
            FUN_0ca4ef40(3,0,0x2cbd7350,0x2cd7f008,0x2cbd7308,iVar2);
          }
        }
      }
      iVar1 = FUN_0c1fb804(iVar1,*(undefined1 *)(puVar3 + 1),&cStack_19);
      if (iVar1 == 0) {
        if (*(char *)((int)puVar3 + 5) == cStack_19) goto LAB_0c1fb8f6;
        FUN_0ca4ef40(6,0,0x2cbd7374,0x2cd7f018,0x2cbd7308,uVar4);
      }
    }
    else {
LAB_0c1fb8f6:
      FUN_0ca4ef40(6,0,0x2cbd7318,0x2cd7f018,0x2cbd7308,uVar4);
      (*(code *)puVar3[2])();
    }
    puVar3 = puVar3 + 4;
    if (puVar3 == (undefined4 *)0x2cd7f05c) {
      return 0;
    }
  } while( true );
}


