//  @ 0xc1b4b80  (thumb)

void FUN_0c1b4b80(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  func_0x0c06b0e8(6,0x2c67b7ef,0x2c67b09f,param_3);
  if (param_2 != 0x2c6763f8) {
    return;
  }
  if (param_3 == 0) {
    if ((*(char *)(param_1 + 0x18) == '\0') || (cRam200bee00 != '\0')) {
      uVar5 = 0x2c67b7fc;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x19);
      uVar6 = (uint)bVar1;
      if (uVar6 == 0) {
        bRam200bedb1 = bVar1;
        bRam200bee01 = bVar1;
        FUN_0c1b2de4(param_1);
        uRam200bedbc = uVar6;
        uRam200bef2c = uVar6;
        *(undefined1 *)(param_1 + 0x19) = 1;
        cVar2 = cRam200be441;
        *(char *)(param_1 + 0xd) = cRam200be441;
        if (cVar2 == '\0') {
          func_0x0c18795c(param_1,0x2c67c6e8,0,0,0);
          func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
          func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,0);
        }
        uVar3 = 6;
        uVar5 = 0x2c67b833;
        iRam200bef68 = iRam200bef68 + 1;
        goto LAB_0c1b4bb2;
      }
      uVar5 = 0x2c67b81f;
    }
    uVar3 = 4;
  }
  else {
    if (param_3 != 1) {
      return;
    }
    if (iRam200a1b54 < 1) {
      return;
    }
    iVar4 = func_0x0c187aaa(0x2c6763f8,iRam200a1b54,0x200bef38);
    if (iVar4 == 0) {
      return;
    }
    uVar3 = 3;
    uVar5 = 0x2c67b83f;
  }
LAB_0c1b4bb2:
  func_0x0c06b0e8(uVar3,uVar5,0x2c67b09f);
  return;
}


