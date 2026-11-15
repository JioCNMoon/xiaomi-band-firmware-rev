//  @ 0xc1a6e44  (thumb)

void FUN_0c1a6e44(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = iRam200be764;
  uVar4 = (uint)*(byte *)(iRam200be764 + 0x8e);
  *(char *)(iRam200be764 + 0x8d) = (char)param_1;
  func_0x0c06b0e8(6,0x2c678669,0x2c678615,param_1,uVar4);
  cVar2 = cRam200be427;
  cVar1 = cRam200be423;
  func_0x0c06b0e8(7,0x2c678682,0x2c678615,cRam200be70c);
  if (((cVar2 == '\0') || (cRam200be70c == '\0')) || (cVar1 == -1)) {
    func_0x0c06b0e8(6,0x2c678697,0x2c678615);
  }
  else {
    uVar5 = *(uint *)(iVar3 + 0x8c) & 0xffff00;
    if (uVar5 == 0x20100) {
      uRam200be758 = 0;
      func_0x0c18795c(iVar3,0x2c5ebb84,0x19,400000,0);
      func_0x0c18795c(iVar3,0x2c5ebb84,0x19,400000,1);
      func_0x0c18795c(iVar3,0x2c5ebb84,0x19,400000,2);
      *(undefined1 *)(iVar3 + 0x8e) = 1;
    }
    else if (uVar5 == 0x10200) {
      func_0x0c06b0e8(7,0x2c6786b1,0x2c678615,0x10200,uVar4);
      uRam200be758 = 1;
      func_0x0c187988(iVar3,0x2c5ebb84,0x19,0);
      func_0x0c187988(iVar3,0x2c5ebb84,0x19,1);
      func_0x0c187988(iVar3,0x2c5ebb84,0x19,2);
      *(undefined1 *)(iVar3 + 0x8e) = 2;
    }
  }
  return;
}


