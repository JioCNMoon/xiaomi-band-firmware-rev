// FUN_0c594d94 @ 0xc594d94  (thumb)

void FUN_0c594d94(int param_1)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined2 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  
  cVar1 = cRam2011eb1c;
  cVar2 = *(char *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (cVar2 == '\0') {
    if (iVar4 == 2) {
      cVar2 = cRam2011eb1c;
      if (cRam2011eb1c != '\0') {
        func_0x0c4c8980(auStack_e0,0,0xc0);
        uStack_d8 = 0x101;
        auStack_e0[0] = 0xb;
        uStack_d0 = uVar5;
        uStack_cc = uVar3;
        PcCmd(auStack_e0);
        uRam2011eb18 = *(undefined4 *)(param_1 + 0x10);
        uRam2011eb1d = *(undefined4 *)(param_1 + 0x1c);
        cRam2011eb1c = '\0';
        cRam2011eb27 = '\0';
        uRam2011eb23 = uRam2011eb18;
        uRam2011eb28 = uRam2011eb1d;
        FUN_0c594c0c(1);
        iVar4 = *(int *)(param_1 + 0x14);
        cVar2 = *(char *)(param_1 + 0x18);
        uVar5 = *(undefined4 *)(param_1 + 0x1c);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
      }
      goto LAB_0c594e78;
    }
    if (iVar4 == 4) {
      func_0x0c4c8980(auStack_e0,0,0xc0);
      uStack_d8 = 0x102;
      auStack_e0[0] = 0xb;
      uStack_d0 = uVar5;
      uStack_cc = uVar3;
      PcCmd(auStack_e0);
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
      uRam2011eb18 = *(undefined4 *)(param_1 + 0x10);
      iVar4 = *(int *)(param_1 + 0x14);
      cVar2 = *(char *)(param_1 + 0x18);
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      cRam2011eb27 = '\0';
      uRam2011eb1d = uVar5;
      uRam2011eb23 = uRam2011eb18;
      uRam2011eb28 = uVar5;
      goto LAB_0c594e78;
    }
    if (iVar4 == 8) {
      func_0x0c4c8980(auStack_e0,0,0xc0);
      uStack_d8 = 0x103;
      auStack_e0[0] = 0xb;
      uStack_d0 = uVar5;
      uStack_cc = uVar3;
      PcCmd(auStack_e0);
      uRam2011eb31 = *(undefined4 *)(param_1 + 0x1c);
      uRam2011eb2c = *(undefined4 *)(param_1 + 0x10);
      uRam2011eb30 = 0;
      goto LAB_0c594f48;
    }
    if ((iVar4 != 1) || (cVar2 = cRam2011eb39, cRam2011eb39 == '\0')) goto LAB_0c594e78;
    func_0x0c4c8980(auStack_e0,0,0xc0);
    uStack_d8 = 0x104;
    auStack_e0[0] = 0xb;
    uStack_d0 = uVar5;
    uStack_cc = uVar3;
    PcCmd(auStack_e0);
    uRam2011eb35 = *(undefined4 *)(param_1 + 0x10);
    uRam2011eb3a = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = 1;
LAB_0c594e00:
    cRam2011eb39 = (char)iVar4;
    FUN_0c594cb4(uVar3);
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 == 4) {
        func_0x0c4c8980(auStack_e0,0,0xc0);
        auStack_e0[0] = 0xb;
        uStack_d8 = CONCAT11(uStack_d8._1_1_,2);
        uStack_d0 = uVar5;
        uStack_cc = uVar3;
        PcCmd(auStack_e0);
        uVar5 = *(undefined4 *)(param_1 + 0x1c);
        uRam2011eb18 = *(undefined4 *)(param_1 + 0x10);
        iVar4 = *(int *)(param_1 + 0x14);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        cRam2011eb1c = '\0';
        cRam2011eb27 = '\x01';
        uRam2011eb1d = uVar5;
        uRam2011eb23 = uRam2011eb18;
        uRam2011eb28 = uVar5;
        cVar2 = *(char *)(param_1 + 0x18);
        goto LAB_0c594e78;
      }
      if (iVar4 == 8) {
        func_0x0c4c8980(auStack_e0,0,0xc0);
        auStack_e0[0] = 0xb;
        uStack_d8 = CONCAT11(uStack_d8._1_1_,3);
        uStack_d0 = uVar5;
        uStack_cc = uVar3;
        PcCmd(auStack_e0);
        uRam2011eb2c = *(undefined4 *)(param_1 + 0x10);
        uRam2011eb31 = *(undefined4 *)(param_1 + 0x1c);
        uRam2011eb30 = 1;
LAB_0c594f48:
        iVar4 = *(int *)(param_1 + 0x14);
        uVar5 = *(undefined4 *)(param_1 + 0x1c);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        cVar2 = *(char *)(param_1 + 0x18);
        goto LAB_0c594e78;
      }
      if ((iVar4 != 1) || (cVar2 = cRam2011eb39, cRam2011eb39 != '\0')) goto LAB_0c594e78;
      func_0x0c4c8980(auStack_e0,0,0xc0);
      auStack_e0[0] = 0xb;
      uStack_d8 = CONCAT11(uStack_d8._1_1_,4);
      uStack_d0 = uVar5;
      uStack_cc = uVar3;
      PcCmd(auStack_e0);
      uRam2011eb35 = *(undefined4 *)(param_1 + 0x10);
      uRam2011eb3a = *(undefined4 *)(param_1 + 0x1c);
      uVar3 = 0;
      goto LAB_0c594e00;
    }
    cVar2 = cRam2011eb1c;
    if (cRam2011eb1c != '\0') goto LAB_0c594e78;
    func_0x0c4c8980(auStack_e0,0,0xc0);
    auStack_e0[0] = 0xb;
    uStack_d8 = CONCAT11(uStack_d8._1_1_,1);
    uStack_d0 = uVar5;
    uStack_cc = uVar3;
    PcCmd(auStack_e0);
    uRam2011eb18 = *(undefined4 *)(param_1 + 0x10);
    uRam2011eb1d = *(undefined4 *)(param_1 + 0x1c);
    cRam2011eb27 = cVar1;
    uRam2011eb23 = uRam2011eb18;
    uRam2011eb28 = uRam2011eb1d;
    FUN_0c31ae44(0x2cbe2c8c,1);
    cRam2011eb1c = '\x01';
    if (bRam200db9c4 - 3 < 3) {
      func_0x0c4c8980(auStack_e0,0,0x2c);
      uStack_dc = 0x510003;
      (*pcRam200eb6e0)(auStack_e0);
      (*pcRam200eb6e4)(auStack_e0);
      iVar4 = *(int *)(param_1 + 0x14);
      uVar5 = *(undefined4 *)(param_1 + 0x1c);
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      cVar2 = *(char *)(param_1 + 0x18);
      goto LAB_0c594e78;
    }
  }
  iVar4 = *(int *)(param_1 + 0x14);
  uVar5 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  cVar2 = *(char *)(param_1 + 0x18);
LAB_0c594e78:
  FUN_0c130d20(6,0x2cbe30e8,0x2cbe266c,0x2cd3c5d0,uVar3,iVar4,cVar2,uVar5);
  FUN_0c5686a4(0x2011eb18,0x28);
  return;
}


