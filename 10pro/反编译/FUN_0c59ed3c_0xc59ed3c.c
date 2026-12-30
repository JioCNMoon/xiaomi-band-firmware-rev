// FUN_0c59ed3c @ 0xc59ed3c  (thumb)

uint FUN_0c59ed3c(char *param_1)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  byte *unaff_r6;
  undefined2 *unaff_r8;
  undefined2 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 uStack_2d0;
  uint uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined1 auStack_2c0 [3];
  char cStack_2bd;
  undefined1 auStack_220 [8];
  undefined1 uStack_218;
  undefined1 auStack_210 [176];
  undefined4 auStack_160 [2];
  undefined1 uStack_158;
  
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0xa0b08;
  puVar2 = (undefined1 *)FUN_0c59e700();
  if (param_1[0x10] != '\0') {
    if (param_1[0x10] == '\x01') {
      *puVar2 = 2;
    }
    goto code_r0x0c59edb6;
  }
  *puVar2 = 1;
  switch(param_1[0x11]) {
  case '\0':
    puVar2[1] = 1;
    break;
  case '\x01':
    puVar2[1] = 2;
    break;
  default:
    goto LAB_0c59ed94;
  case '\n':
    puVar2[1] = 3;
    break;
  case '\x1e':
    puVar2[1] = 4;
  }
code_r0x0c59edb6:
  if (param_1[0x12] == '\0') {
    puVar2[6] = 2;
LAB_0c59ee58:
    if (param_1[0x20] != '\0') {
      if (param_1[0x22] == '\0') {
        puVar2[8] = 2;
      }
      else {
        puVar2[8] = 1;
        sVar1 = *(short *)(param_1 + 0x24);
        if (sVar1 == 0x28) {
          puVar2[9] = 1;
        }
        else if (sVar1 == 0x2d) {
          puVar2[9] = 2;
        }
        else {
          if (sVar1 != 0x32) goto LAB_0c59ed94;
          puVar2[9] = 3;
        }
      }
    }
    if (param_1[0x28] != '\0') {
      cVar5 = param_1[0x29];
      if (cVar5 != '\x01') {
        cVar5 = '\x02';
      }
      puVar2[5] = cVar5;
    }
    FUN_0c5684ec(puVar2,0x15);
    FUN_0c981584(0x50003,0,1);
    FUN_0c57b5dc(param_1 + 0x10);
    func_0x0c4c8980(&uStack_2d0,0,0xb0);
    FUN_0c59ec24(&uStack_2d0);
    auStack_220[0] = 5;
    uStack_218 = 2;
    func_0x0c4c8db0(auStack_210,&uStack_2d0,0xb0);
    PcCmd(auStack_220);
    FUN_0c130d20(6,0x2cbe4ed4,0x2cbe4c70,0x2cd3d76c);
    FUN_0c57abc0(&uStack_2d0);
    uStack_218 = 0xd;
    func_0x0c4c8db0(auStack_210,&uStack_2d0,0xb0);
    PcCmd(auStack_220);
    FUN_0c130d20(6,0x2cbe4ef4,0x2cbdccec,0x2cd3d76c);
LAB_0c59ed9a:
    uVar3 = FUN_0c9e5204(auStack_160,0);
    return uVar3;
  }
  puVar2[6] = 1;
  uVar3 = (uint)*(ushort *)(param_1 + 0x14);
  if (0x96 < uVar3) {
LAB_0c59ed94:
    uStack_158 = 3;
    goto LAB_0c59ed9a;
  }
  if (uVar3 < 0x78) {
    if (uVar3 == 100) {
      puVar2[7] = 1;
    }
    else {
      if (uVar3 != 0x6e) goto LAB_0c59ed94;
      puVar2[7] = 2;
    }
    goto LAB_0c59ee58;
  }
  pcVar6 = (char *)(uVar3 - 0x78);
  switch(pcVar6) {
  case (char *)0x0:
    goto FUN_0c65ef42;
  case (char *)0x1:
  case (char *)0x2:
  case (char *)0x3:
  case (char *)0x4:
  case (char *)0x5:
  case (char *)0x6:
  case (char *)0x7:
  case (char *)0x8:
  case (char *)0x9:
  case (char *)0xb:
  case (char *)0xc:
  case (char *)0xd:
  case (char *)0xe:
  case (char *)0xf:
  case (char *)0x10:
  case (char *)0x11:
  case (char *)0x12:
  case (char *)0x13:
  case (char *)0x15:
  case (char *)0x16:
  case (char *)0x17:
  case (char *)0x18:
  case (char *)0x19:
  case (char *)0x1a:
  case (char *)0x1b:
  case (char *)0x1c:
  case (char *)0x1d:
    FUN_0c660d00(uRam201278c8,10000);
    uStack_2cc = (uint)bRam20127958;
    if (uStack_2cc != 0) {
      FUN_0c130d20(3,0x2cc18184,uStack_2cc);
      FUN_0c130d20(3,0x2cc184d8);
      return uStack_2cc;
    }
    iVar4 = FUN_0c661510();
    sVar1 = sRam20127954;
    if (iVar4 == 1) {
      FUN_0c130d20(3,0x2cc187d4);
    }
    else {
      if (sRam20127954 == 0) {
        FUN_0c130d20(3,0x2cc186f4,0x2cd4fec0);
        return 3;
      }
      uStack_2c8 = 0;
      uStack_2c4 = 0;
      uStack_2d0 = 0;
      uStack_2cc = 0;
      *unaff_r8 = 0xf;
      uVar3 = FUN_0c6678f0(sVar1,0x19,0x21);
      if (uVar3 != 0) {
        return uVar3;
      }
      FUN_0c660d00(uRam201278c4,10000);
      if (bRam20127958 != 0) {
        return (uint)bRam20127958;
      }
    }
    *unaff_r6 = 0;
    bRam20128ce5 = bRam20128ce5 & 0xbf;
                    /* WARNING: Read-only address (ram,0x0c59eddc) is written */
    return 0;
  case (char *)0xa:
    goto FUN_0c65ef3c;
  case (char *)0x14:
    break;
  case (char *)0x1e:
                    /* WARNING: Read-only address (ram,0x0c59eddc) is written */
    UNK_0c59eddc = SUB41(puVar2,0);
    puVar2 = (undefined1 *)*unaff_r10;
    break;
  default:
    goto LAB_0c59ed94;
  }
  FUN_0c660d00(puVar2);
  pcVar6 = (char *)0x201279c5;
FUN_0c65ef3c:
  if (*pcVar6 != '\0') {
    pcVar6 = (char *)(uint)*unaff_r6;
FUN_0c65ef42:
    if ((pcVar6 == (char *)0x1) && (-1 < (char)uStack_2c4)) {
      uRam20127928 = 4;
      puRam2012792c = auStack_2c0;
      iVar4 = FUN_0c662580(4,&uStack_2c4,&UNK_0c71c589);
      if ((iVar4 == 0) && (FUN_0c660d00(uRam201278c0,10000), cStack_2bd == '\0')) {
        if (param_1[0x10] != '\0') {
          *unaff_r6 = 2;
          return 0;
        }
        *unaff_r6 = 1;
        return 0;
      }
    }
  }
  *unaff_r6 = 1;
  *unaff_r9 = 0x1e;
  iVar4 = FUN_0c6624cc();
  if (iVar4 == 0) {
    FUN_0c660d00(*unaff_r10,10000);
    if (*param_1 == '\0') {
      *(undefined1 *)unaff_r8 = 1;
    }
    else {
      FUN_0c130d20(3,0x2cc17edc);
    }
  }
  else {
    FUN_0c130d20(3,0x2cc17f04,iVar4);
  }
                    /* WARNING: Read-only address (ram,0x0c59eddc) is written */
  return 3;
}


