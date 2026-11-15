//  @ 0xc20f2d8  (thumb)

void FUN_0c20f2d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  uint uStack_10;
  int iStack_c;
  
  func_0x0c06b470(&uStack_10);
  bVar3 = uStack_10 < uRam200cac58;
  uStack_10 = uStack_10 - uRam200cac58;
  iStack_c = (iStack_c - iRam200cac5c) - (uint)bVar3;
  if (-iStack_c < (int)(uint)(0x1517e < uStack_10)) {
    uStack_10 = 0x1517f;
    iStack_c = 0;
  }
  puVar1 = (undefined4 *)func_0x0c06e718(&uStack_10);
  iVar2 = puVar1[2];
  if (iVar2 == 0) {
    check_support_language(uRam200cabec,0x2c6bc2c8,puVar1[1],*puVar1);
  }
  else if (iVar2 < 0x18) {
    check_support_language(uRam200cabec,0x2c657cad,iVar2,puVar1[1],*puVar1);
  }
  return;
}


