/* std_parse_gsv @ 0xc4c1310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void std_parse_gsv(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 *puVar2;
  undefined4 unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  func_0x0c130d74(unaff_r7 >> 0x20,_DAT_0c4c1360,_DAT_0c4c1350,_DAT_0c4c135c);
  *(undefined1 *)(unaff_r7 + 0x58) = *(undefined1 *)(unaff_r4 + 0x38);
  if (*(char *)(unaff_r4 + 0x39) != '\0') {
    unaff_r8 = *(undefined4 *)(unaff_r4 + 0x40);
    unaff_r5 = *(undefined4 *)(unaff_r4 + 0x44);
  }
  *(undefined4 *)(unaff_r7 + 0x60) = unaff_r8;
  *(undefined4 *)(unaff_r7 + 100) = unaff_r5;
  func_0x0c4c0778(*(undefined4 *)(unaff_r4 + 0x48));
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x60);
  puVar2 = (undefined4 *)(unaff_r7 + 0x58);
  func_0x0c4bb78c(*(undefined2 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r7 + 100),*puVar2,
                  *(undefined4 *)(unaff_r7 + 0x5c));
  func_0x0c9d98b4(uRam0c4c1348);
  func_0x0c4c89d4(puVar2,0,0xe0);
  *(undefined2 *)(unaff_r7 + 0xc2) = 0x201;
  *(undefined1 *)(unaff_r7 + 0x60) = 1;
  *(undefined1 *)(unaff_r7 + 0x58) = 0;
  func_0x0c4c04b8();
  func_0x0c4c8e04(unaff_r7 + 0x68);
  iVar1 = func_0x0c3fe6b0(0x10);
  if ((-1 < iVar1) || (iVar1 = func_0x0c3fe6b0(0x15), -1 < iVar1)) {
    uStack00000000 = 0xe0;
    func_0x0c4c037c(iVar1,0x1a,0x15,puVar2);
  }
  *unaff_r6 = 1;
  return;
}

