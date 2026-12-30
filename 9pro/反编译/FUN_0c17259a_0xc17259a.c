// FUN_0c17259a @ 0xc17259a  (thumb)

undefined4 FUN_0c17259a(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char in_ZR;
  undefined4 uStack00000000;
  
  puVar3 = unaff_r4;
  if (in_ZR == '\0') {
    puVar3 = unaff_r4 + 1;
    *unaff_r4 = 0x6d;
  }
  uStack00000000 = 0x2c65ed50;
  FUN_0c1520f8();
  iVar1 = FUN_0c152500();
  if (-1 < iVar1) {
    puVar4 = puVar3;
    if (iVar1 != 0) {
      puVar4 = puVar3 + 1;
      *puVar3 = 0x73;
    }
    uStack00000000 = 0x71;
    FUN_0c14ec14();
    iVar1 = FUN_0c152500();
    if (-1 < iVar1) {
      puVar3 = puVar4;
      if (iVar1 != 0) {
        puVar3 = puVar4 + 1;
        *puVar4 = 0x75;
      }
      uStack00000000 = 0x2c65ed5f;
      FUN_0c1520f8();
      iVar1 = FUN_0c152500();
      if (-1 < iVar1) {
        if (iVar1 != 0) {
          *puVar3 = 0x79;
        }
        uVar2 = FUN_0c14e91c();
        return uVar2;
      }
    }
  }
  return 0;
}


