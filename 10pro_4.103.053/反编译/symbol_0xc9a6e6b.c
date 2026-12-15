// symbol @ 0xc9a6e6b  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void symbol(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined1 *unaff_r6;
  
  pcVar2 = _DAT_0c9a6ff4;
  cVar1 = *_DAT_0c9a6ff4;
  _DAT_0c9a6ff4[0x61] = _DAT_0c9a6ff4[0x61] & 0xef;
  uVar3 = 0;
  if (*param_2 != '\0') {
    uVar3 = 3;
  }
  *unaff_r6 = uVar3;
  if (cVar1 == '\x02') {
    *(undefined4 *)(pcVar2 + 0x38) = *(undefined4 *)(pcVar2 + 0x48);
  }
  func_0x0c99e4b4(0xc);
  return;
}


