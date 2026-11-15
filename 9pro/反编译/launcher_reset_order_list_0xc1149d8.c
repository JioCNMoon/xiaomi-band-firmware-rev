// launcher_reset_order_list @ 0xc1149d8  (thumb)

undefined4 launcher_reset_order_list(undefined1 *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  
  bVar1 = param_1[2];
  cVar2 = param_1[1];
  if (param_1[0x27] == '\0') {
    if (cRam200bbea4 == '\0') {
      if (cRam200bbeb8 == '\0') {
        return 3;
      }
      iVar4 = 1;
    }
    else {
      iVar4 = 0;
    }
    uRam200bbe9a = *param_1;
    uRam200bbe9b = param_1[0x27];
    uRam200bbe9e = (undefined2)iVar4;
    pcVar5 = *(code **)(iVar4 * 0x14 + 0x200bbea8);
    cRam200bbe9c = 0;
    if (pcVar5 == (code *)0x0) {
      cRam200bbe9c = 0;
      return 0;
    }
    (*pcVar5)(1);
    return 0;
  }
  if ((bVar1 & 0x80) == 0) {
    if (bVar1 == 0) {
      switch(cVar2) {
      case '\x01':
        uVar6 = 1;
        break;
      case '\x02':
        uVar6 = 2;
        break;
      default:
        uVar6 = 0x2000;
        break;
      case '\x04':
        uVar6 = 4;
        break;
      case '\x05':
        uVar6 = 8;
      }
    }
    else {
      if (bVar1 != 1) {
        uVar6 = 0x2000;
        goto LAB_0c114a7e;
      }
      if (cVar2 == '\x04') {
        uVar6 = 0x10;
      }
      else {
        uVar6 = 0x2000;
      }
    }
  }
  else {
    uVar6 = 0x10000000;
LAB_0c114a7e:
    if (bVar1 == 2) {
      if (cVar2 == '\x03') {
        uVar6 = 0x20;
      }
      else if (cVar2 == '\x05') {
        uVar6 = 0x40;
      }
    }
    else if (bVar1 == 6) {
      uVar6 = 0x100;
    }
    else {
      cVar9 = cRam200bbf6a;
      if (*(byte *)(iRam200a19a8 + 7) == bVar1) {
        uVar6 = 0x200;
        uVar7 = 0x200;
        if (((bVar1 == 0x80) || (cVar9 = cRam200bbf6b, bVar1 == 0x81)) ||
           (uVar7 = uVar6, cVar9 = cRam200bbf6c, bVar1 == 0x82)) goto LAB_0c114ac0;
      }
      else if (bVar1 == 3) {
        uVar6 = 0x800;
      }
      else if (bVar1 == 5) {
        uVar6 = 0x1000;
      }
      else {
        uVar7 = uVar6;
        if (bVar1 == 0x80) {
          if (cVar2 == '\x04') {
            uVar7 = 0x40000;
          }
          goto LAB_0c114ac0;
        }
        if (bVar1 == 0x81) {
          cVar9 = cRam200bbf6b;
          if (cVar2 == '\x04') {
            uVar7 = 0x100000;
          }
          goto LAB_0c114ac0;
        }
        if (bVar1 == 0x82) {
          if (cVar2 == '\x03') {
            uVar7 = 0x200000;
            cVar9 = cRam200bbf6c;
          }
          else {
            cVar9 = cRam200bbf6c;
            if (cVar2 == '\x05') {
              uVar7 = 0x400000;
            }
          }
          goto LAB_0c114ac0;
        }
      }
    }
  }
  uVar7 = uVar6;
  cVar9 = cRam200bbf6d;
  if (*(byte *)(iRam200a19a8 + 8) != bVar1) {
    cVar9 = '\0';
  }
LAB_0c114ac0:
  if (cVar2 == '\x05') {
    cVar9 = '\0';
  }
  iVar4 = 0;
  iVar3 = 2;
  iVar8 = 0x200bbe4c;
  do {
    if (*(char *)(iVar8 + 0x58) != '\0') {
      if (*(char *)(iVar8 + 0x62) == cVar9) {
        if ((uVar7 & *(uint *)(iVar8 + 0x68)) != 0) goto LAB_0c114af0;
      }
      else {
        if (cVar2 == '\x04') {
          if (bVar1 == 0x80) {
            bVar10 = (*(uint *)(iVar8 + 0x68) & 0x40000) == 0;
          }
          else {
            if (bVar1 != 0x81) goto LAB_0c114b6e;
            bVar10 = (*(uint *)(iVar8 + 0x68) & 0x100000) == 0;
          }
        }
        else {
          if ((cVar2 != '\x03') || (bVar1 != 0x82)) goto LAB_0c114b6e;
          bVar10 = (*(uint *)(iVar8 + 0x68) & 0x200000) == 0;
        }
        if (!bVar10) {
          iVar3 = iVar4;
        }
      }
    }
LAB_0c114b6e:
    iVar8 = iVar8 + 0x14;
    if (iVar4 != 0) {
      iVar4 = iVar3;
      if (iVar3 == 2) {
        cRam200bbe9c = 0xff;
        uRam200bbe9e = 0xffff;
        return 3;
      }
LAB_0c114af0:
      uRam200bbe9a = *param_1;
      uRam200bbe9b = param_1[0x27];
      pcVar5 = *(code **)(iVar4 * 0x14 + 0x200bbea8);
      uRam200bbe9e = (undefined2)iVar4;
      bRam200bbe99 = bVar1;
      cRam200bbe9c = cVar2;
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(1);
      }
      return 0;
    }
    iVar4 = 1;
  } while( true );
}


