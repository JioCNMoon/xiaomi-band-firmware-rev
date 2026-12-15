// setMode @ 0xc61722d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 setMode(byte *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  piVar5 = _DAT_0c617428;
  uVar3 = _DAT_0c6173f4;
  iVar9 = *_DAT_0c617428;
  if ((iVar9 == 0) || (param_1 == (byte *)0x0)) {
    return 0xffffffff;
  }
  uVar8 = (uint)param_1[1];
  uVar7 = (uint)*param_1;
  uVar6 = (uint)*(byte *)(iVar9 + 0xbd);
  func_0x0ca4ef40(6,0,_DAT_0c6173fc,_DAT_0c6173f8,_DAT_0c6173f4,uVar7,uVar8,uVar6);
  if (*(char *)(iVar9 + 200) != '\0') {
    if (*param_1 == 2) {
      if (param_1[1] == 2) {
        func_0x0ca4ef40(6,0,_DAT_0c617418,_DAT_0c6173f8,uVar3,uVar7,uVar8,uVar6);
        iVar9 = *piVar5;
        if (*(char *)(iVar9 + 0xbc) != '\0') {
          *(undefined1 *)(iVar9 + 0xbc) = 0;
          if (*(int *)(iVar9 + 0xb4) != 0) {
            uVar7 = 0;
            func_0x0c986464(*(int *)(iVar9 + 0xb4),0,0,1,0,0);
          }
          func_0x0ca4ef40(6,0,_DAT_0c617420,_DAT_0c6173f8,_DAT_0c61741c,uVar7,uVar8,uVar6);
        }
        func_0x0ca4ef40(6,0,_DAT_0c617424,_DAT_0c6173f8,uVar3,uVar7,uVar8,uVar6);
        uStack_38 = CONCAT31(uStack_38._1_3_,3);
        if (*piVar5 == 0) {
          return 0;
        }
        func_0x0c5f5820(*piVar5,0,&uStack_38);
        return 0;
      }
      func_0x0ca4ef40(6,0,_DAT_0c617400,_DAT_0c6173f8,uVar3,param_1[1],uVar8,uVar6);
      func_0x0ca61a5c(2,&uStack_38);
      puVar4 = _DAT_0c617408;
      uVar8 = *_DAT_0c617408;
      uVar7 = (int)((longlong)_DAT_0c617404 * (longlong)iStack_30 >> 0x32) - (iStack_30 >> 0x1f);
      uVar6 = uStack_38 * 1000 + uVar7;
      uVar7 = ((iStack_34 +
               ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar7);
      if ((uVar8 == 0 && _DAT_0c617408[1] == 0) ||
         (uVar2 = uVar7 - _DAT_0c617408[1],
         uVar2 != uVar6 < uVar8 || uVar2 - (uVar6 < uVar8) < (uint)(4999 < uVar6 - uVar8))) {
        func_0x0c9ef2d8(3,0,_DAT_0c61740c,_DAT_0c617410,param_1[1]);
        if (uVar6 == 0 && uVar7 == 0) {
          uVar6 = 1;
          uVar7 = 0;
        }
        *puVar4 = uVar6;
        puVar4[1] = uVar7;
      }
      uVar10 = 2;
      if (1 < param_1[1] - 4) {
        uVar10 = 1;
      }
      uStack_38 = CONCAT31(uStack_38._1_3_,uVar10);
      cVar1 = *(char *)(iVar9 + 0xbd);
    }
    else {
      uStack_38 = uStack_38 & 0xffffff00;
      cVar1 = *(char *)(iVar9 + 0xbd);
    }
    if (cVar1 == '\0') {
      if (*(char *)(iVar9 + 0xbc) == '\0') {
        return 0;
      }
      func_0x0c8da45c(_DAT_0c617414,0x10);
      if (*piVar5 != 0) {
        func_0x0c5f5820(*piVar5,0,&uStack_38);
      }
    }
    else if (*piVar5 != 0) {
      func_0x0c5f5820(*piVar5,0,&uStack_38);
    }
    func_0x0cb21fc4();
  }
  return 0;
}


