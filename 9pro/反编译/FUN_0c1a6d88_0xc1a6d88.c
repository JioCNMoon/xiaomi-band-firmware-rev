//  @ 0xc1a6d88  (thumb)

void FUN_0c1a6d88(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = iRam200be764;
  *(char *)(iRam200be764 + 0x8b) = (char)param_1;
  bVar3 = bRam200be429;
  bVar2 = bRam200be428;
  cVar1 = cRam200be427;
  uVar6 = (uint)bRam200be428;
  uVar5 = (uint)bRam200be429;
  func_0x0c06b0e8(6,0x2c67861d,0x2c678615,param_1,cRam200be427,uVar6,uVar5);
  if (bVar3 == 0 && (cVar1 == '\0' && bVar2 == 0)) {
    func_0x0c06b0e8(6,0x2c67863f,0x2c678615);
  }
  else {
    func_0x0c06b0e8(6,0x2c678656,0x2c678615,*(undefined1 *)(iVar4 + 0x8b),
                    *(undefined1 *)(iVar4 + 0x8c),uVar6,uVar5);
    cVar1 = *(char *)(iVar4 + 0x8b);
    if (cVar1 == '\x01') {
      if (*(char *)(iVar4 + 0x8c) != '\x02') {
        return;
      }
      func_0x0c18795c(iVar4,0x2c5ebb84,0x19,400000,0);
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      if (*(char *)(iVar4 + 0x8c) != '\x01') {
        return;
      }
      func_0x0c187988(iVar4,0x2c5ebb84,0x19,0);
    }
    *(char *)(iVar4 + 0x8c) = cVar1;
  }
  return;
}


