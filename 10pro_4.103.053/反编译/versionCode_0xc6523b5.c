// versionCode @ 0xc6523b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void versionCode(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_440 [712];
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined1 uStack_160;
  
  if (param_1 != (char *)0x0) {
    if (param_1[1] == '\0') {
      cVar1 = *param_1;
      func_0x0c596e18(auStack_170,0,0x160);
      uVar2 = _DAT_0c652184;
      auStack_170[0] = _DAT_0c652180;
      uStack_168 = 5;
      uStack_160 = cVar1 != '\0';
      func_0x0c8ee6ac(auStack_170,0);
      uStack_178 = uVar2;
      uStack_174 = (uint)(cVar1 != '\0');
      func_0x0ca4ef40(6,0,_DAT_0c65218c,_DAT_0c652188);
      return;
    }
    if (param_1[1] == '\x01') {
      if (*_DAT_0c653780 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c65378c,_DAT_0c653788,_DAT_0c653784);
      }
      else if (*param_1 == '\x01') {
        auStack_440[0] = 4;
        func_0x0c64ea90(*(undefined4 *)(*_DAT_0c653780 + 8),auStack_440);
        return;
      }
      return;
    }
  }
  return;
}


