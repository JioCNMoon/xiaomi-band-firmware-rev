/* RegExp @ 0xc308098 */

void RegExp(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    return;
  }
  func_0x0c12ab84(uRam0c3080dc);
  func_0x0c12ab84(uRam0c3080e0);
  func_0x0c12ab84(uRam0c3080e4);
  uVar1 = uRam0c3080e8;
  puVar4 = puRam0c3080d8 + 0x28;
  puVar2 = puRam0c3080d8;
  do {
    puVar3 = puVar2 + 4;
    func_0x0c12a864(uVar1,*puVar2,puVar2[3]);
    puVar2 = puVar3;
  } while (puVar3 != puVar4);
  return;
}

