//  @ 0xc265ed0  (thumb)

void FUN_0c265ed0(int *param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  if (puRam200cd7cc == (undefined4 *)0x0) {
    return;
  }
  iVar10 = *param_1;
  iVar9 = *(int *)(iVar10 + 0x10);
  switch(*(byte *)(param_1 + 2) & 0x7f) {
  case 8:
    func_0x0c25b7d8(2);
    break;
  case 9:
    uVar8 = *puRam200cd7cc;
    uVar4 = func_0x0c261ac4(*(undefined4 *)(puRam200cd7cc[1] + 0x1c));
    bVar1 = func_0x0c260900(uVar4,uVar8,7);
    if (iVar9 == 0) {
      return;
    }
    if ((bVar1 & 0xfd) == 4) {
      if (iRam200cd85c == iVar10) {
        uVar4 = 0x2c6b5757;
      }
      else {
        if (iRam200cd7d8 != iVar10) goto LAB_0c265f3e;
        uVar4 = 0x2c6b573e;
      }
LAB_0c265f32:
      uVar4 = func_0x0c0645e0(uVar4);
      func_0x0c1e3e08(iVar9,uVar4);
    }
    else if (bVar1 == 3) {
      if (iRam200cd85c == iVar10) {
        uVar4 = 0x2c6b5dbe;
      }
      else {
        if (iRam200cd7d8 != iVar10) goto LAB_0c265f3e;
        uVar4 = 0x2c6b5ddc;
      }
      goto LAB_0c265f32;
    }
LAB_0c265f3e:
    func_0x0c1c303a(iVar9,0xff0d84ff,0);
    goto code_r0x0c265f48;
  case 10:
    if (iVar9 != 0) {
      func_0x0c1bba44(iVar9,1);
    }
    uVar8 = *puRam200cd7cc;
    uVar4 = func_0x0c261ac4(*(undefined4 *)(puRam200cd7cc[1] + 0x1c));
    cVar2 = func_0x0c260900(uVar4,uVar8,7);
    if (cVar2 == '\x05') {
      uRam200cd814 = func_0x0c263560(iVar10);
    }
    else {
      uRam200cd814 = FUN_0c265d04(iRam200cd85c);
      if (iRam200cd7d8 != 0) {
        uRam200cd7dc = FUN_0c265d04();
      }
    }
    iVar9 = iRam200cd7d8;
    if (puRam200cd7cc == (undefined4 *)0x0) {
      return;
    }
    uVar8 = *puRam200cd7cc;
    uVar4 = func_0x0c261ac4(*(undefined4 *)(puRam200cd7cc[1] + 0x1c));
    uVar5 = func_0x0c260900(uVar4,uVar8,1);
    uVar6 = func_0x0c260900(uVar4,uVar8,2);
    uVar7 = func_0x0c260900(uVar4,uVar8,3);
    uVar3 = func_0x0c260900(uVar4,uVar8,7);
    switch(uVar3) {
    case 1:
      if (uRam200cd814 == 0) {
        uVar11 = 100;
code_r0x0c266028:
        if (uRam200cd7dc < uVar5 / uVar11) {
          func_0x0c3b49f0(iVar9,uVar5 / uVar7);
          uRam200cd7dc = uVar5 / uVar11;
        }
      }
      break;
    case 2:
      if (uRam200cd814 == 0) {
        uVar11 = 10;
        goto code_r0x0c266028;
      }
      break;
    case 3:
      if ((uRam200cd814 == 0) && (uRam200cd7dc < uVar5)) {
        func_0x0c3b49f0(iVar9,uVar5 / uVar7);
        uRam200cd7dc = uVar5;
      }
      bVar12 = uVar6 / 0x3c == uRam200cd814;
      goto code_r0x0c266052;
    case 4:
    case 6:
      if ((uRam200cd814 == 0) && (uRam200cd7dc < uVar5 / 0x3c)) {
        func_0x0c3b49f0(iVar9,uVar5 / uVar7);
        uRam200cd7dc = uVar5 / 0x3c;
      }
      uVar5 = 0xe10;
      goto code_r0x0c26604a;
    default:
      goto LAB_0c266062;
    }
    uVar5 = 1000;
code_r0x0c26604a:
    bVar12 = uVar6 / uVar5 == uRam200cd814;
code_r0x0c266052:
    if (bVar12) {
      func_0x0c3b49f0(iVar9,0);
      uRam200cd7dc = 0;
    }
    break;
  case 0xb:
    if (iVar9 == 0) {
      return;
    }
code_r0x0c265f48:
    func_0x0c1bbaba(iVar9,1);
  }
LAB_0c266062:
  return;
}


