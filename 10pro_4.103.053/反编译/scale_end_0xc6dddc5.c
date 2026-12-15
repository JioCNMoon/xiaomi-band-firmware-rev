// scale_end @ 0xc6dddc5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scale_end(int param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  uint *puVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  char cVar11;
  uint uVar12;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  pcVar6 = _DAT_0c6ddf24;
  pcVar5 = _DAT_0c6ddf20;
  pcVar3 = _DAT_0c6ddef4;
  pcVar2 = _DAT_0c6ddef0;
  if ((((param_1 == 0) || (pcVar9 = *(char **)(param_1 + 0x114), pcVar9 == (char *)0x0)) ||
      (*(int *)(param_1 + 0x118) == 0)) || (*pcVar9 != '\x01')) {
    return;
  }
  if (pcVar9[4] == '\0') {
    cVar11 = '\0';
    if (*_DAT_0c6ddef0 != '\0') {
      func_0x0ca4ef40(6,0,_DAT_0c6ddefc,_DAT_0c6ddf00,_DAT_0c6ddef8,*_DAT_0c6ddf24,*_DAT_0c6ddf20,
                      *_DAT_0c6ddef4);
      if (((*pcVar5 != '\0') || (*pcVar6 != -1)) || (*pcVar3 != '\0')) {
        func_0x0ca61a5c(2,&uStack_38);
        puVar4 = _DAT_0c6ddf08;
        uVar8 = *_DAT_0c6ddf08;
        uVar7 = (int)((longlong)_DAT_0c6ddf04 * (longlong)iStack_30 >> 0x32) - (iStack_30 >> 0x1f);
        uVar12 = uStack_38 * 1000 + uVar7;
        uVar7 = ((iStack_34 +
                 ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                  (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar7);
        if ((uVar8 == 0 && _DAT_0c6ddf08[1] == 0) ||
           (uVar1 = uVar7 - _DAT_0c6ddf08[1],
           uVar1 != uVar12 < uVar8 || uVar1 - (uVar12 < uVar8) < (uint)(29999 < uVar12 - uVar8))) {
          if (*pcVar5 == '\0') {
            uVar10 = _DAT_0c6ddf0c;
            if (*pcVar6 != -1) {
              uVar10 = _DAT_0c6ddf10;
            }
          }
          else {
            uVar10 = _DAT_0c6ddf1c;
          }
          func_0x0c9ef2d8(3,0,_DAT_0c6ddf14,_DAT_0c6ddf18,uVar10);
          if (uVar12 == 0 && uVar7 == 0) {
            uVar12 = 1;
            uVar7 = 0;
          }
          *puVar4 = uVar12;
          puVar4[1] = uVar7;
        }
      }
      func_0x0c6ddc60();
    }
  }
  else {
    cVar11 = '\x01';
  }
  *pcVar2 = cVar11;
  return;
}


