// FUN_0c469568 @ 0xc469568  (thumb)

void FUN_0c469568(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined *puStack_64;
  undefined *puStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  
  if (iRam20110f68 != 0) {
    func_0x0c4c8c08();
    iRam20110f68 = 0;
  }
  if (cRam20110f42 == '\0') {
    FUN_0c130d20(3,0x2cb9e5cc,0x2cb9d7e0,0x2cd21c78);
    return;
  }
  cRam20110f42 = 0;
  if (bRam20110ff8 == 0) {
LAB_0c46961e:
    FUN_0c130d20(6,0x2cb9e630,0x2cb9d7e0,0x2cd21c78);
    FUN_0c4692cc(iRam20110f70);
    return;
  }
  if (iRam20110f54 == 0) {
    uVar4 = 0x2cb9d8b8;
LAB_0c4696da:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c78,uVar4);
    return;
  }
  if (iRam20110f70 == 0) {
    uVar4 = 0x2cb9e5e8;
    goto LAB_0c4696da;
  }
  uVar2 = func_0x0c4c8df0();
  iVar3 = func_0x0c4c9050(iRam20110f54);
  if (iVar3 == 0) {
    uVar4 = 0x2cb98ef0;
    goto LAB_0c4696da;
  }
  uVar4 = FUN_0c468d90(iRam20110f70,iVar3,uVar2,0x1e0);
  func_0x0c4c9550(uVar4,0);
  uRam20110f8c = uVar4;
  if (bRam20110ff8 == 1) {
    FUN_0c130d20(6,0x2cb9e5f4,0x2cb9d7e0,0x2cd21c78);
    func_0x0c4c8930(&uStack_70);
    uStack_40 = 300;
    uStack_4c = 0x56;
    puStack_6c = &UNK_0c5286fd;
    uStack_48 = 0x80000000;
    uStack_44 = 0x18;
    uStack_70 = 0x20110f70;
    puStack_64 = &UNK_0c527f39;
    puStack_5c = &UNK_0c527f51;
    func_0x0c4c7ce0(&uStack_70);
    return;
  }
  if (1 < bRam20110ff8 - 2) goto LAB_0c46961e;
  FUN_0c130d20(6,0x2cb9e610,0x2cb9d7e0,0x2cd21c78);
  bVar1 = bRam20110ff8;
  func_0x0c4c8930(&uStack_70);
  uStack_4c = 0x56;
  uStack_44 = 0x168;
  uStack_70 = 0x20110f70;
  uStack_48 = 0x80000000;
  puStack_6c = &UNK_0c528585;
  uStack_40 = 300;
  if (bVar1 == 2) {
    puStack_64 = &UNK_0c527f39;
    puStack_5c = &UNK_0c527f51;
    func_0x0c4c7ce0(&uStack_70);
    return;
  }
  if (bVar1 != 3) {
    return;
  }
  if (iRam20110f54 == 0) {
    uVar4 = 0x2cb9e780;
LAB_0c46970a:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c5c,uVar4);
  }
  else {
    iVar3 = func_0x0c4c9050();
    if (iVar3 == 0) {
      uVar4 = 0x2cb98ef0;
      goto LAB_0c46970a;
    }
    if (*(char *)(iVar3 + 0x52) != '\0') {
      iVar3 = *(int *)(iVar3 + 0x54);
      if (iVar3 == 0) {
        uVar4 = 0x2cb9e068;
        goto LAB_0c46970a;
      }
      if (*(char *)(iVar3 + 0xd) == '\x01') {
        pbVar5 = *(byte **)(iVar3 + 4);
        if (((pbVar5 != (byte *)0x0) && (*pbVar5 - 3 < 2)) && (pbVar5[0x10] != 0)) {
          uStack_44 = (uint)pbVar5[0x12];
          goto LAB_0c4696b2;
        }
      }
      else if ((((*(char *)(iVar3 + 0xd) == '\x02') &&
                (pcVar6 = *(char **)(iVar3 + 8), pcVar6 != (char *)0x0)) && (*pcVar6 == '\x01')) &&
              (pcVar6[0xb4] != '\0')) {
        uStack_44 = (uint)(byte)pcVar6[0xb6];
        goto LAB_0c4696b2;
      }
    }
  }
  uStack_44 = 0;
LAB_0c4696b2:
  puStack_64 = &UNK_0c527f39;
  uStack_4c = 0;
  uStack_48 = 0x80000000;
  puStack_5c = &UNK_0c527f51;
  puStack_6c = &UNK_0c52850d;
  uStack_40 = 500;
  func_0x0c4c7ce0(&uStack_70);
  return;
}


