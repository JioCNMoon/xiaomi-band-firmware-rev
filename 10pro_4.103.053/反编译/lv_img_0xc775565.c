// lv_img @ 0xc775565  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7754a6) */
/* WARNING: Removing unreachable block (ram,0x0c775462) */
/* WARNING: Removing unreachable block (ram,0x0c775488) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_img(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [12];
  undefined2 uStack_1b8;
  undefined1 uStack_1b6;
  undefined2 uStack_1b0;
  undefined1 uStack_1a8;
  uint uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_f8 [208];
  undefined4 uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  uVar8 = *(uint *)(param_1 + 8);
  uVar4 = (**(code **)(*(int *)(_DAT_0c775610 + 0x1c) + 0xb4))(_DAT_0c775618,_DAT_0c775614,0);
  iVar5 = func_0x0c1ff808(uVar4,_DAT_0c775614);
  if (((iVar5 == 0) || (iVar6 = func_0x0c2002b4(), uVar2 = _DAT_0c775628, iVar6 == 0)) ||
     (*(int *)(iVar5 + 0x10) == 0)) {
    uStack_28 = _DAT_0c77561c;
    func_0x0ca4ef40(3,0,_DAT_0c77562c,_DAT_0c775620);
    func_0x0c1feff0(uVar4);
    lVar9 = func_0x0c76ba24(0);
    if (lVar9 != 3) {
      return;
    }
  }
  else {
    uVar7 = uVar8 & 0xff;
    uStack_28 = _DAT_0c77561c;
    uStack_1c = (undefined1)uVar8;
    uStack_24 = uVar7;
    iStack_20 = *(int *)(iVar5 + 0x10);
    func_0x0ca4ef40(6,0,_DAT_0c775624,_DAT_0c775620);
    *(bool *)uVar2 = uVar7 == 0;
    func_0x0c7748f0(0xb,9,&iStack_20,8);
    func_0x0c1feff0(uVar4);
    lVar9 = func_0x0c76ba24(0);
    if (lVar9 != 3) {
      return;
    }
  }
  uVar3 = func_0x0c76ba24(8);
  pcVar1 = _DAT_0c775534;
  if (*_DAT_0c775534 == '\0') {
    func_0x0ca4ef40(6,0,_DAT_0c77555c,_DAT_0c77553c,_DAT_0c775538);
    return;
  }
  func_0x0c596e18(auStack_1c8,0,0xd0);
  func_0x0ca4ef40(6,0,_DAT_0c775540,_DAT_0c77553c,_DAT_0c775538,1);
  *_DAT_0c775544 = 1;
  uStack_1b0 = 0x201;
  uStack_1b6 = 1;
  uStack_1b8 = uVar3;
  func_0x0c773818(auStack_1c8,auStack_1c4);
  func_0x0c773660(&uStack_1e0);
  uStack_1a0 = uStack_1e0;
  uStack_19c = uStack_1dc;
  uStack_198 = uStack_1d8;
  uStack_194 = uStack_1d4;
  uStack_1a8 = (undefined1)uStack_1e0;
  if ((uStack_1e0 & 0xff) != 0) {
    uStack_1a8 = 1;
  }
  uStack_190 = uStack_1d0;
  uStack_18c = uStack_1cc;
  iVar5 = func_0x0c9000b4(0x10);
  if (((-1 < iVar5) || (iVar5 = func_0x0c9000b4(0x15), -1 < iVar5)) &&
     (iVar5 = func_0x0c7735c4(iVar5,0x1a,0x14,auStack_1c8,0xd0), iVar5 == 0)) {
    func_0x0c280bc0(_DAT_0c77554c,_DAT_0c775550,3000,0,3000,0);
    return;
  }
  uVar4 = _DAT_0c775554;
  func_0x0c280a18(_DAT_0c77554c);
  func_0x0ca4ef40(4,0,_DAT_0c775558,_DAT_0c77553c,uVar4);
  *pcVar1 = '\0';
  iVar5 = func_0x0c76b7dc(4);
  if (iVar5 == 0) {
    func_0x0c596e18(auStack_f8,0,0xe0);
    auStack_f8[0] = 10;
    func_0x0c774c08(auStack_f8);
  }
  else {
    func_0x0c77499c(iVar5,_DAT_0c775560,0);
  }
  *pcVar1 = '\x01';
  return;
}


