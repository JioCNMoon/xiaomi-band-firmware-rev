// FUN_0c63044c @ 0xc63044c  (thumb)

void FUN_0c63044c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596998();
  if (iRam201066f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7ed4);
  }
  else if ((*(char *)(iRam201066f4 + 0x38) == '\0') && (*(char *)(iRam201066f4 + 0x39) == '\0')) {
    FUN_0ca4ef40(4,0,0x2cc4f63c,0x2cc4e0d8,0x2cdc7ed4,0,0);
  }
  else if (iVar1 == 7) {
    FUN_0c6302f0(0);
    if (iRam201066f4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7eac);
    }
    else {
      uVar2 = *(undefined4 *)(iRam201066f4 + 0x30);
      uVar3 = *(undefined4 *)(iRam201066f4 + 0x34);
      iVar1 = FUN_0ca9d904(uVar2,uVar3,0,0x40320000);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca9d918(uVar2,uVar3,0,0x40400000);
        if (iVar1 == 0) {
          FUN_0ca46938(0x201066e4,0x10,0x2cc4f634);
          uRam200d999c = 0x201066e4;
        }
        else {
          uRam200d999c = FUN_0ca41974(0x2cc4f61c);
        }
      }
      else {
        uRam200d999c = FUN_0ca41974(0x2cc4f604);
      }
      FUN_0c5f77bc(uRam200d9998);
      FUN_0c5f78b4(uRam200d9998,uRam200d99a0);
      iVar1 = FUN_0c5f78a4(uRam200d9998);
      if (iVar1 != 0) {
        (*(code *)0x1c02afdd)(iVar1,1,0xc,0x10);
        return;
      }
    }
    return;
  }
  return;
}


