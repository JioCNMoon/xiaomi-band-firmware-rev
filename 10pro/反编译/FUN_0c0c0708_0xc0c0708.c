// FUN_0c0c0708 @ 0xc0c0708  (thumb)

void FUN_0c0c0708(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  uint uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  
  uVar5 = func_0x0c0c8048();
  iVar6 = func_0x0c0c7db8(param_1);
  iVar7 = FUN_0c0b34ac();
  if (iVar7 != 1) {
    iVar7 = (uint)(iVar7 == 2) << 1;
  }
  switch(uVar5) {
  case 1:
    uVar5 = FUN_0c09db9c();
    FUN_0c09e050(uVar5,iVar6 + 0x9c);
    FUN_0c078140(iVar6,iVar6 + 0x9c,3);
    break;
  case 2:
    FUN_0c0c0370(iVar6,1);
    break;
  case 3:
  case 8:
    FUN_0c0c0370(iVar6,0);
    *(byte *)(iVar6 + 0xa8) = *(byte *)(iVar6 + 0xa8) & 0xfe;
    *(undefined4 *)(iVar6 + 0xa4) = 0;
    FUN_0c078744(iVar6);
    uVar5 = FUN_0c07622c(iVar6);
    iVar7 = FUN_0c075188();
    FUN_0c09db9c();
    iVar16 = FUN_0c09dc10();
    if (iVar16 == 4) {
      if (iVar7 != 0) {
        iVar7 = FUN_0c0b34ac(iVar6);
        if (iVar7 == 2) {
          bVar2 = *(byte *)(iVar6 + 0xa8);
          if ((int)((uint)bVar2 << 0x1e) < 0) {
            *(byte *)(iVar6 + 0xa8) = bVar2 & 0xfd;
            FUN_0c0750d8(uVar5,0);
          }
          else {
            *(byte *)(iVar6 + 0xa8) = bVar2 | 2;
          }
        }
        else {
          FUN_0c0750d8(uVar5,0);
        }
      }
    }
    else if (iVar16 == 1) {
      iVar7 = FUN_0c077b80(iVar6);
      iVar16 = FUN_0c077b94(iVar6);
      if (iVar7 < iVar16) {
        uVar5 = 0x100;
      }
      else {
        uVar5 = 0x200;
      }
      FUN_0c076018(iVar6,uVar5);
    }
    break;
  case 0xe:
    uVar5 = func_0x0c0c7928(param_1);
    switch(uVar5) {
    case 0x11:
    case 0x13:
      if ((int)((uint)*(byte *)(iVar6 + 0xa8) << 0x1e) < 0) goto code_r0x0c0c07ac;
      iVar7 = FUN_0c0b3430();
      FUN_0c0b3244(iVar6,iVar7 + 1);
      break;
    case 0x12:
    case 0x14:
      if ((int)((uint)*(byte *)(iVar6 + 0xa8) << 0x1e) < 0) {
        iVar7 = FUN_0c0b3448(iVar6);
        FUN_0c0b3308(iVar6,iVar7 + -1,1);
      }
      else {
        iVar7 = FUN_0c0b3430();
        FUN_0c0b3244(iVar6,iVar7 + -1,1);
      }
      break;
    default:
      goto LAB_0c0c07c6;
    }
    goto code_r0x0c0c07bc;
  case 0xf:
    iVar7 = func_0x0c0c7f20(param_1);
    if ((int)((uint)*(byte *)(iVar6 + 0xa8) << 0x1e) < 0) {
code_r0x0c0c07ac:
      iVar7 = FUN_0c0b3448(iVar6);
      FUN_0c0b3308(iVar6,iVar7 + 1);
    }
    else {
      iVar16 = FUN_0c0b3430(iVar6);
      FUN_0c0b3244(iVar6,iVar16 + iVar7,1);
    }
code_r0x0c0c07bc:
    func_0x0c0c7dd0(iVar6,0x1e,0);
    break;
  case 0x10:
    FUN_0c09db9c();
    iVar7 = FUN_0c09dc10();
    if ((iVar7 == 4) || (iVar7 == 2)) {
      *(byte *)(iVar6 + 0xa8) = *(byte *)(iVar6 + 0xa8) & 0xfd;
    }
    break;
  case 0x13:
    puVar8 = (undefined4 *)func_0x0c0c7ff0(param_1);
    iVar16 = *(int *)(iVar6 + 8);
    if (iVar16 != 0) {
      iVar16 = *(int *)(iVar16 + 0x28);
    }
    uStack_d8 = *(undefined4 *)(iVar6 + 0x98);
    uStack_e4 = *(uint *)(iVar6 + 0x8c);
    uStack_e0 = *(undefined4 *)(iVar6 + 0x90);
    uStack_dc = *(undefined4 *)(iVar6 + 0x94);
    FUN_0c0a77cc(&uStack_e4,iVar16,iVar16);
    iVar15 = FUN_0c0a79f0(&uStack_e4,*puVar8,0);
    *(char *)(puVar8 + 1) = (char)iVar15;
    if ((iVar15 == 0) && (iVar7 == 2)) {
      uStack_e0 = *(undefined4 *)(iVar6 + 0x80);
      uStack_dc = *(undefined4 *)(iVar6 + 0x84);
      uStack_e4 = *(uint *)(iVar6 + 0x7c);
      uStack_d8 = *(undefined4 *)(iVar6 + 0x88);
      FUN_0c0a77cc(&uStack_e4,iVar16,iVar16);
      uVar4 = FUN_0c0a79f0(&uStack_e4,*puVar8,0);
      *(undefined1 *)(puVar8 + 1) = uVar4;
    }
    break;
  case 0x16:
    uVar17 = func_0x0c0c7f18(iVar6,0x30000,0x12);
    uStack_e4 = uVar17;
    uVar9 = func_0x0c0c7f18(iVar6,0x30000,0x13);
    uStack_e4 = uVar9;
    uVar10 = func_0x0c0c7f18(iVar6,0x30000,0x10);
    uStack_e4 = uVar10;
    uVar11 = func_0x0c0c7f18(iVar6,0x30000,0x11);
    uStack_e4 = uVar11;
    uVar12 = func_0x0c0c7f18(iVar6,0x30000,0x68);
    uStack_e4 = uVar12;
    uVar13 = func_0x0c0c7f18(iVar6,0x30000,0x69);
    uStack_e4 = uVar13;
    iVar7 = FUN_0c077b80(iVar6);
    iVar16 = FUN_0c077b94(iVar6);
    if ((int)(iVar7 + uVar12 * 2) < (int)(iVar16 + uVar13 * 2)) {
      iVar7 = FUN_0c077b80(iVar6);
      iVar7 = uVar12 * 2 + iVar7;
    }
    else {
      iVar7 = FUN_0c077b94(iVar6);
      iVar7 = uVar13 * 2 + iVar7;
    }
    if ((int)uVar17 < (int)uVar9) {
      uVar17 = uVar9;
    }
    if ((int)uVar17 < (int)uVar10) {
      uVar17 = uVar10;
    }
    if ((int)uVar17 < (int)uVar11) {
      uVar17 = uVar11;
    }
    iVar6 = FUN_0c077214(iVar6,0x30000);
    iVar6 = (iVar7 >> 1) + uVar17 + 2 + iVar6;
    piVar14 = (int *)func_0x0c0c7ff0(param_1);
    if (iVar6 < *piVar14) {
      iVar6 = *piVar14;
    }
    *piVar14 = iVar6;
    break;
  case 0x18:
    iVar6 = func_0x0c0c7db8(param_1);
    uVar5 = func_0x0c0c7be0(param_1);
    uStack_e4 = func_0x0c0c7f18(iVar6,0,0x27);
    uVar17 = uStack_e4 & 0xff;
    iVar7 = FUN_0c077b80(iVar6);
    iVar16 = FUN_0c077b94(iVar6);
    cVar1 = *(char *)(iVar6 + 0x54);
    if (uVar17 == 1) {
      if (iVar16 <= iVar7) {
        FUN_0c0b34c0(iVar6);
        cVar3 = '\x01';
        goto code_r0x0c0c0a20;
      }
      FUN_0c0b34c0(iVar6);
code_r0x0c0c0b66:
      uStack_1b4 = FUN_0c077b80(iVar6);
      if (cVar1 == '\0') {
        uStack_1ac = *(undefined4 *)(iVar6 + 0x48);
      }
      else {
        uStack_1ac = *(undefined4 *)(iVar6 + 0x50);
      }
      cVar3 = '\0';
    }
    else {
      FUN_0c0b34c0(iVar6);
      if (iVar7 < iVar16) goto code_r0x0c0c0b66;
      cVar3 = '\0';
code_r0x0c0c0a20:
      uStack_1b4 = FUN_0c077b94(iVar6);
      if (cVar1 == cVar3) {
        uStack_1b0 = *(undefined4 *)(iVar6 + 0x4c);
      }
      else {
        uStack_1b0 = *(undefined4 *)(iVar6 + 0x44);
      }
    }
    FUN_0c081764(auStack_1a0);
    uStack_190 = uVar5;
    FUN_0c07685c(iVar6,0x30000,auStack_1a0);
    FUN_0c0c02a4(iVar6,&uStack_1b0,uStack_1b4,iVar16 <= iVar7);
    *(undefined4 *)(iVar6 + 0x90) = uStack_1ac;
    *(undefined4 *)(iVar6 + 0x94) = uStack_1a8;
    *(undefined4 *)(iVar6 + 0x98) = uStack_1a4;
    *(undefined4 *)(iVar6 + 0x8c) = uStack_1b0;
    iVar15 = FUN_0c0b34ac(iVar6);
    if (iVar15 == 2) {
      FUN_0c0ada18(&uStack_e4,auStack_1a0,0xbc);
      FUN_0c081840(uVar5,auStack_1a0,iVar6 + 0x8c);
      if (iVar7 < iVar16) {
        if (cVar1 == cVar3) {
          uStack_1ac = *(undefined4 *)(iVar6 + 0x50);
        }
        else {
          uStack_1ac = *(undefined4 *)(iVar6 + 0x48);
        }
      }
      else if (cVar1 == cVar3) {
        uStack_1b0 = *(undefined4 *)(iVar6 + 0x44);
      }
      else {
        uStack_1b0 = *(undefined4 *)(iVar6 + 0x4c);
      }
      FUN_0c0c02a4(iVar6,&uStack_1b0,uStack_1b4,iVar16 <= iVar7);
      *(undefined4 *)(iVar6 + 0x80) = uStack_1ac;
      *(undefined4 *)(iVar6 + 0x84) = uStack_1a8;
      *(undefined4 *)(iVar6 + 0x88) = uStack_1a4;
      *(undefined4 *)(iVar6 + 0x7c) = uStack_1b0;
      FUN_0c0ada18(auStack_1a0,&uStack_e4,0xbc);
      FUN_0c081840(uVar5,auStack_1a0,iVar6 + 0x7c);
    }
    else {
      FUN_0c081840(uVar5,auStack_1a0,iVar6 + 0x8c);
    }
    break;
  case 0x2c:
    iVar7 = FUN_0c077b80(iVar6);
    iVar16 = FUN_0c077b94(iVar6);
    if (iVar7 < iVar16) {
      FUN_0c076018(iVar6,0x100);
      FUN_0c0760c4(iVar6,0x200);
    }
    else {
      FUN_0c076018(iVar6,0x200);
      FUN_0c0760c4(iVar6,0x100);
    }
    FUN_0c0772fc(iVar6);
  }
LAB_0c0c07c6:
  return;
}


