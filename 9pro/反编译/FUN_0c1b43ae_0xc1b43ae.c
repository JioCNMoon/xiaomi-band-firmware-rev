//  @ 0xc1b43ae  (thumb)

void FUN_0c1b43ae(int param_1,int param_2,undefined2 param_3)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  char *pcVar10;
  int iVar11;
  undefined8 uVar12;
  
  uRam200bf280 = 0x2c67c6a4;
  uRam200bf260 = 0x19;
  iRam200bdc80 = 0x2c67c654;
  uRam200bedec = param_3;
  func_0x0c1811f4(0xffffffff);
  iRam200bf27c = 0x1f1c;
  if (cRam200bf278 == '\0') {
    if (iRam200bf274 == 0) {
      iRam200bf274 = func_0x0c071170();
    }
    if (((iRam200bf274 != 0) && (iRam200bf27c != 0)) && (iVar4 = func_0x0c4b6fb0(), iVar4 == 0)) {
      cRam200bf278 = '\x01';
    }
  }
  iVar4 = 0;
  puVar9 = (ushort *)0x2c67c718;
  do {
    uVar7 = (uint)*puVar9;
    uVar1 = puVar9[1];
    cVar3 = cRam200bdc86;
    if (0x2fff < uVar7) {
      uVar5 = (uVar7 - 0x3000) / 0x300;
      iVar11 = uVar5 * 0x300;
      if (((iVar11 + 0x30c0U <= uVar7) && (uVar7 < iVar11 + 0x3300U)) && (uVar5 == 6)) {
        if (uVar7 < 0x44c0) {
          func_0x0c4410dc();
          cVar3 = cRam200bdc86;
        }
        else {
          uVar7 = uVar7 - 0x42c0 & 0xffff;
          cVar2 = (char)uVar1;
          if (uVar7 == 0x200) {
            func_0x0c4410dc();
            cRam200bdc85 = cVar2;
            cVar3 = cRam200bdc86;
            if (cVar2 != '\0') {
              uRam200bdc84 = 1;
            }
          }
          else {
            cVar3 = cVar2;
            if (uVar7 != 0x202) {
              *(char *)(uVar7 + 0x200bda83) = cVar2;
              *(char *)(uVar7 + 0x200bda84) = (char)(uVar1 >> 8);
              cVar3 = cRam200bdc86;
            }
          }
        }
      }
    }
    cRam200bdc86 = cVar3;
    iVar4 = iVar4 + 1;
    puVar9 = puVar9 + 2;
  } while (iVar4 != 0x2e);
  if (iRam200bdc80 == 0) {
    iVar4 = -6;
  }
  else {
    uRam200bdcbc = uRam200bdcbc | 0x40;
    if (cRam200bf278 == '\x01') {
      uVar7 = 0;
      pcVar10 = (char *)0x200bdca7;
      do {
        if ((((1 << (uVar7 & 0xff) & 0xffffffbfU) == 0) &&
            (iVar11 = *(int *)(iRam200bdc80 + uVar7 * 4), *pcVar10 != '\x01')) &&
           (pcVar6 = *(code **)(uVar7 * 0xc + 0x2c66bf48), pcVar6 != (code *)0x0)) {
          iVar4 = (*pcVar6)(iVar11);
          if (iVar4 != 0) goto LAB_0c1b45c8;
          func_0x0c478626(*(undefined4 *)(iVar11 + 0x3c),0,0x44);
          *pcVar10 = '\x01';
        }
        uVar7 = uVar7 + 1;
        pcVar10 = pcVar10 + 1;
        if (uVar7 == 0x14) {
          func_0x0c06b0e8(7,0x2c67b6b3,0x2c67af66);
          if (cRam200bef30 != '\0') {
            return;
          }
          func_0x0c190418(param_1 + 0x94);
          func_0x0c190418(param_1 + 0xa4);
          func_0x0c190418(param_1 + 0xb4);
          *(undefined1 *)(param_1 + 0x91) = 1;
          cVar3 = cRam200be441;
          *(char *)(param_1 + 0xd) = cRam200be441;
          if (cVar3 == '\0') {
            func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
            func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,1);
            func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,2);
          }
          uVar12 = draw_today_report_point();
          uVar8 = 0x2c74bc8b;
          if (param_2 != 1) {
            uVar8 = 0x2c7083ac;
          }
          func_0x0c19a874(param_1,1,0x2c67b6a1,0x2c644489,uVar12,0x2c644489,uVar8);
          *(undefined4 *)(param_1 + 0x88) = 0;
          uRam200bedb4 = 0;
          uRam200bedf8 = 0;
          uRam200bee04 = 0;
          return;
        }
      } while( true );
    }
    iVar4 = -1;
  }
LAB_0c1b45c8:
  func_0x0c06b0e8(3,0x2c67b683,0x2c67af66,iVar4);
  return;
}


