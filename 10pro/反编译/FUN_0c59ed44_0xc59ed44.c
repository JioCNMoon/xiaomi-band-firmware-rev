// FUN_0c59ed44 @ 0xc59ed44  (thumb)

uint FUN_0c59ed44(void)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *unaff_r4;
  byte *unaff_r6;
  undefined2 *unaff_r8;
  undefined2 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 in_stack_00000000;
  uint in_stack_00000004;
  undefined4 in_stack_00000008;
  char cStack0000000c;
  undefined4 in_stack_00000010;
  undefined1 in_stack_000000b0;
  undefined1 in_stack_000000b8;
  undefined4 in_stack_00000170;
  undefined1 in_stack_00000178;
  
  func_0x0c4c8980(&stack0x00000170,0,0x150);
  in_stack_00000170 = 0xa0b08;
  puVar2 = (undefined1 *)FUN_0c59e700();
  if (unaff_r4[0x10] != '\0') {
    if (unaff_r4[0x10] == '\x01') {
      *puVar2 = 2;
    }
    goto LAB_0c59edb6;
  }
  *puVar2 = 1;
  switch(unaff_r4[0x11]) {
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
LAB_0c59edb6:
  if (unaff_r4[0x12] == '\0') {
    puVar2[6] = 2;
LAB_0c59ee58:
    if (unaff_r4[0x20] != '\0') {
      if (unaff_r4[0x22] == '\0') {
        puVar2[8] = 2;
      }
      else {
        puVar2[8] = 1;
        sVar1 = *(short *)(unaff_r4 + 0x24);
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
    if (unaff_r4[0x28] != '\0') {
      cVar5 = unaff_r4[0x29];
      if (cVar5 != '\x01') {
        cVar5 = '\x02';
      }
      puVar2[5] = cVar5;
    }
    FUN_0c5684ec(puVar2,0x15);
    FUN_0c981584(0x50003,0,1);
    FUN_0c57b5dc(unaff_r4 + 0x10);
    func_0x0c4c8980(&stack0x00000000,0,0xb0);
    FUN_0c59ec24(&stack0x00000000);
    in_stack_000000b0 = 5;
    in_stack_000000b8 = 2;
    func_0x0c4c8db0(&stack0x000000c0,&stack0x00000000,0xb0);
    PcCmd(&stack0x000000b0);
    FUN_0c130d20(6,0x2cbe4ed4,0x2cbe4c70,0x2cd3d76c);
    FUN_0c57abc0(&stack0x00000000);
    in_stack_000000b8 = 0xd;
    func_0x0c4c8db0(&stack0x000000c0,&stack0x00000000,0xb0);
    PcCmd(&stack0x000000b0);
    FUN_0c130d20(6,0x2cbe4ef4,0x2cbdccec,0x2cd3d76c);
LAB_0c59ed9a:
    uVar3 = FUN_0c9e5204(&stack0x00000170,0);
    return uVar3;
  }
  puVar2[6] = 1;
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x14);
  if (0x96 < uVar3) {
LAB_0c59ed94:
    in_stack_00000178 = 3;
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
    uVar3 = (uint)bRam20127958;
    if (uVar3 != 0) {
      in_stack_00000004 = uVar3;
      FUN_0c130d20(3,0x2cc18184,uVar3);
      FUN_0c130d20(3,0x2cc184d8);
      return in_stack_00000004;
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
      in_stack_00000008 = 0;
      _cStack0000000c = 0;
      in_stack_00000000 = 0;
      in_stack_00000004 = 0;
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
    uRam0c59eddc = SUB41(puVar2,0);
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
    if ((pcVar6 == (char *)0x1) && (-1 < cStack0000000c)) {
      uRam20127928 = 4;
      puRam2012792c = &stack0x00000010;
      iVar4 = FUN_0c662580(4,&stack0x0000000c,&UNK_0c71c589);
      if ((iVar4 == 0) && (FUN_0c660d00(uRam201278c0,10000), in_stack_00000010._3_1_ == '\0')) {
        if (unaff_r4[0x10] != '\0') {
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
    if (*unaff_r4 == '\0') {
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


