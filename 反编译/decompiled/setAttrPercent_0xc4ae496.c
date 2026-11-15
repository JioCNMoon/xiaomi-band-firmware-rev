/* setAttrPercent @ 0xc4ae496 */

void setAttrPercent(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  puVar1 = puRam0c4ae4cc;
  func_0x0c4c8c5c(*puRam0c4ae4cc);
  pcVar2 = pcRam0c4ae4d0;
  *puVar1 = 0;
  if (*pcVar2 != '\0') {
    return;
  }
  uVar3 = func_0x0c34544c();
  func_0x0c5f7b30(uRam0c4ae4d4,uVar3);
  func_0x0c9aec40(uRam0c4ae4d8);
  return;
}

