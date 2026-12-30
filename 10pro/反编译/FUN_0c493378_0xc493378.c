// FUN_0c493378 @ 0xc493378  (thumb)

void FUN_0c493378(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0c9b2544();
  FUN_0c130d20(6,0x2cbaa85c,0x2cba8be0,0x2cd248a4,uVar2);
  cVar1 = FUN_0c31afe0(0x2cbaa880,0);
  if (cVar1 == '\0') {
    FUN_0c9b2494();
    FUN_0c31af80(0x2cbaa880,2);
  }
  iVar3 = FUN_0c9b2544();
  if (iVar3 == 0) {
    FUN_0c408b40(*(undefined4 *)(iRam20112304 + 0xc),uRam201122ec);
    func_0x0c4c80e8(*(undefined4 *)(iRam20112304 + 0xc),0x200007d1);
    iVar3 = FUN_0c3fb858();
    if ((iVar3 == 0x1f) && (iRam201121b8 != 0)) {
      func_0x0c4c80e8(*(undefined4 *)(iRam20112304 + 0xc),0xa8);
      func_0x0c4c8ef0(iRam201121b8,*(undefined4 *)(iRam20112304 + 0xc),0xe,0,8);
    }
    iVar3 = FUN_0c9b2398();
  }
  else {
    FUN_0c408b40(*(undefined4 *)(iRam20112304 + 0xc),uRam201122e8);
    func_0x0c4c80e8(*(undefined4 *)(iRam20112304 + 0xc),0x200007d1);
    iVar3 = FUN_0c9b2398();
  }
  if (iVar3 == 1) {
    isArray(*(undefined4 *)(iRam20112304 + 0x10),1);
    func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x1c),*(undefined4 *)(iRam20112304 + 0x18),0xe,0,
                    0x18);
    uRam201122cc = 1;
    iVar3 = FUN_0c9b2544();
  }
  else {
    isArray(*(undefined4 *)(iRam20112304 + 0x10),0);
    func_0x0c4c8ef0(*(undefined4 *)(iRam20112304 + 0x1c),*(undefined4 *)(iRam20112304 + 0x10),0xe,0,
                    8);
    uRam201122cc = 0;
    iVar3 = FUN_0c9b2544();
  }
  if (iVar3 == 0) {
    func_0x0c4c8ef0(iRam201121b8,*(undefined4 *)(iRam20112304 + 0xc),0xe,0,8);
  }
  func_0x0c4c8ef0(uRam201122d4,*(undefined4 *)(iRam20112304 + 0x1c),0xe,0,0x10);
  func_0x0c4c8ef0(uRam201122d0,uRam201122d4,0xe,0,0);
  FUN_0c493238(uRam201122cc);
  return;
}


