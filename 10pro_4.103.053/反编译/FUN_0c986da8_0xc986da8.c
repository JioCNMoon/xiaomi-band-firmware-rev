// FUN_0c986da8 @ 0xc986da8  (thumb)

char FUN_0c986da8(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5,undefined4 param_6,uint *param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iStack_2ec;
  undefined1 auStack_2e8 [16];
  undefined2 uStack_2d8;
  undefined1 uStack_2d0;
  undefined2 *puStack_2cc;
  undefined2 uStack_2c8;
  undefined2 uStack_224;
  undefined1 auStack_222 [518];
  
  func_0x0c596e18(auStack_2e8,0,0xc0);
  uStack_2d8 = 0x2c;
  auStack_2e8[0] = 0x28;
  if (param_5 != '\0') {
    uStack_2c8 = 0x101;
  }
  uStack_224 = (undefined2)param_4;
  uStack_2d0 = param_2;
  func_0x0c595e30(auStack_222,param_3,param_4);
  puStack_2cc = &uStack_224;
  iStack_2ec = 0;
  uVar2 = FUN_0c988644(auStack_2e8);
  iVar3 = FUN_0c988414(param_1,uVar2,&iStack_2ec);
  FUN_0ca57f88(uVar2);
  if ((-1 < iVar3) && (iStack_2ec != 0)) {
    if (*(short *)(iStack_2ec + 0x10) == 0x2d) {
      cVar1 = *(char *)(iStack_2ec + 0x18);
      if ((cVar1 == '\0') && (puVar4 = *(ushort **)(iStack_2ec + 0x1c), puVar4 != (ushort *)0x0)) {
        uVar5 = (uint)*puVar4;
        if (*param_7 <= (uint)*puVar4) {
          uVar5 = *param_7;
        }
        func_0x0c595e30(param_6,puVar4 + 1,uVar5);
        *param_7 = uVar5;
      }
      else {
        *param_7 = 0;
      }
      FUN_0c988778(iStack_2ec);
      return cVar1;
    }
    FUN_0c988778();
  }
  return '\x01';
}


