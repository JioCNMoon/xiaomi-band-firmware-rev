// FUN_0c4c476c @ 0xc4c476c  (thumb)

undefined4 FUN_0c4c476c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c4c0eac();
  if (iVar1 == 0) {
    uVar4 = 0x4b;
    uVar2 = 0x2cc1ec98;
    uVar3 = 0x2cc1ecf4;
    iVar1 = 0;
    goto LAB_0c4c4792;
  }
  iVar1 = *(int *)(iVar1 + 0x70);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0xac);
  }
  do {
    uVar4 = 0x4c;
    uVar2 = 0x2cc1ed98;
    uVar3 = 0x2cc1edb8;
LAB_0c4c4792:
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1ec50,uVar4,uVar3,0x2cc1ecac,0x2cd054b0,uVar2);
    FUN_0ca3dfe4(0x2cc1ed48,uVar4,iVar1);
  } while( true );
}


