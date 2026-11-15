//  @ 0xc172558  (thumb)

undefined4 FUN_0c172558(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    unaff_r7 = unaff_r7 + 1;
  }
  func_0x0c1520f8();
  iVar1 = func_0x0c152500();
  if (-1 < iVar1) {
    puVar3 = unaff_r7;
    if (iVar1 != 0) {
      puVar3 = unaff_r7 + 1;
      *unaff_r7 = 0x69;
    }
    func_0x0c1520f8();
    iVar1 = func_0x0c152500();
    if (-1 < iVar1) {
      puVar4 = puVar3;
      if (iVar1 != 0) {
        puVar4 = puVar3 + 1;
        *puVar3 = 0x6d;
      }
      func_0x0c1520f8();
      iVar1 = func_0x0c152500();
      if (-1 < iVar1) {
        puVar3 = puVar4;
        if (iVar1 != 0) {
          puVar3 = puVar4 + 1;
          *puVar4 = 0x73;
        }
        func_0x0c14ec14();
        iVar1 = func_0x0c152500();
        if (-1 < iVar1) {
          puVar4 = puVar3;
          if (iVar1 != 0) {
            puVar4 = puVar3 + 1;
            *puVar3 = 0x75;
          }
          func_0x0c1520f8();
          iVar1 = func_0x0c152500();
          if (-1 < iVar1) {
            if (iVar1 != 0) {
              *puVar4 = 0x79;
            }
            uVar2 = func_0x0c14e91c();
            return uVar2;
          }
        }
      }
    }
  }
  return 0;
}


