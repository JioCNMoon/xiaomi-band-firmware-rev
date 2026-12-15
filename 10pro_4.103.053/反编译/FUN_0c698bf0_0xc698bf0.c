// FUN_0c698bf0 @ 0xc698bf0  (thumb)

void FUN_0c698bf0(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  undefined1 auStack_2b4 [124];
  undefined1 auStack_238 [8];
  undefined1 uStack_230;
  undefined1 auStack_22c [188];
  undefined4 auStack_170 [2];
  undefined1 uStack_168;
  
  func_0x0c596e18(auStack_170,0,0x160);
  auStack_170[0] = 0xa0b08;
  puVar3 = (undefined1 *)FUN_0c69a2a0();
  if (*(char *)(param_1 + 0x10) != '\0') {
    if (*(char *)(param_1 + 0x10) == '\x01') {
      *puVar3 = 2;
    }
    goto code_r0x0c698c84;
  }
  *puVar3 = 1;
  switch(*(undefined1 *)(param_1 + 0x11)) {
  case 0:
    puVar3[1] = 1;
    break;
  case 1:
    puVar3[1] = 2;
    break;
  default:
    goto FUN_0c698c62;
  case 10:
    puVar3[1] = 3;
    break;
  case 0x1e:
    puVar3[1] = 4;
  }
code_r0x0c698c84:
  if (*(char *)(param_1 + 0x12) == '\0') {
    puVar3[3] = 2;
LAB_0c698d28:
    if (*(char *)(param_1 + 0x20) != '\0') {
      if (*(char *)(param_1 + 0x22) == '\0') {
        puVar3[5] = 2;
      }
      else {
        puVar3[5] = 1;
        sVar2 = *(short *)(param_1 + 0x24);
        if (sVar2 == 0x28) {
          puVar3[6] = 1;
        }
        else if (sVar2 == 0x2d) {
          puVar3[6] = 2;
        }
        else {
          if (sVar2 != 0x32) goto FUN_0c698c62;
          puVar3[6] = 3;
        }
      }
    }
    if (*(char *)(param_1 + 0x28) != '\0') {
      cVar5 = *(char *)(param_1 + 0x29);
      if (cVar5 != '\x01') {
        cVar5 = '\x02';
      }
      puVar3[2] = cVar5;
    }
    FUN_0c69810c(puVar3,0x20);
    FUN_0c8f7474(0x50003,0,1);
    iVar4 = FUN_0c20010c();
    if (iVar4 != 0) {
      FUN_0c1ffa50(iVar4,0x2cc5cd28,*(undefined1 *)(param_1 + 0x16));
      FUN_0c1ffa50(iVar4,0x2cc5cd38,*(undefined1 *)(param_1 + 0x17));
      FUN_0c1ffa50(iVar4,0x2cc5cd48,*(undefined1 *)(param_1 + 0x2a));
      FUN_0c1ffa50(iVar4,0x2cc5cd60,*(char *)(param_1 + 0x2b) == '\x01');
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc444e0,0x2cc5cd0c,iVar4);
      FUN_0c1feff0(iVar4);
    }
    func_0x0c596e18(auStack_2b4,0,0x7c);
    FUN_0c698b20(auStack_2b4);
    func_0x0c596e18(auStack_238,0,200);
    auStack_238[0] = 5;
    uStack_230 = 2;
    func_0x0c595e30(auStack_22c,auStack_2b4,0x7c);
    FUN_0c903338(auStack_238);
    FUN_0ca4ef40(6,0,0x2cc64b10,0x2cc65e90,0x2cdcefc8);
    FUN_0c5f49c4(auStack_2b4);
    uStack_230 = 0xd;
    func_0x0c595e30(auStack_22c,auStack_2b4,0x7c);
    FUN_0c903338(auStack_238);
    FUN_0ca4ef40(6,0,0x2cc64b30,0x2cc65e90,0x2cdcefc8);
  }
  else {
    puVar3[3] = 1;
    uVar1 = *(ushort *)(param_1 + 0x14);
    if (uVar1 < 0x97) {
      if (uVar1 < 0x78) {
        if (uVar1 == 100) {
          puVar3[4] = 1;
        }
        else {
          if (uVar1 != 0x6e) goto FUN_0c698c62;
          puVar3[4] = 2;
        }
      }
      else {
        switch(uVar1) {
        case 0x78:
          puVar3[4] = 3;
          break;
        default:
          goto FUN_0c698c62;
        case 0x82:
          puVar3[4] = 4;
          break;
        case 0x8c:
          puVar3[4] = 5;
          break;
        case 0x96:
          puVar3[4] = 6;
        }
      }
      goto LAB_0c698d28;
    }
FUN_0c698c62:
    uStack_168 = 3;
  }
  FUN_0c8ee6ac(auStack_170,0);
  return;
}


