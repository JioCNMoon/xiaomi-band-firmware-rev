// FUN_0c81847c @ 0xc81847c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c81847c(int *param_1)

{
  uint *puVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  uint uStack_14;
  
  if (*(char *)(*param_1 + 0x104) == '\0') {
    return;
  }
  iVar7 = *(int *)(*param_1 + 0x108);
  iVar4 = FUN_0c8d9530();
  uVar6 = iVar4 + iVar7;
  FUN_0c8d9454(0);
  if (0xfe < (int)uVar6) {
    uVar6 = 0xff;
  }
  if ((int)uVar6 < 0x1d) {
    uVar6 = 0x1d;
  }
  if (uRam201178d4 != uVar6) {
    uRam201178d4 = uVar6;
    FUN_0ca46938(auStack_30,0x20,0x2ccb3144);
    FUN_0c281b38(uRam20117810,0x2cccd45c,auStack_30,&UNK_0c8d5f41,0);
    uRam201179c8 = uRam201178d4;
    cRam201179c4 = cRam201178d0;
    cRam201179c5 = cRam201178d1;
    if (puRam201178f8 != (uint *)0x201178f8) {
      bVar8 = true;
      puVar5 = puRam201178f8;
      if (cRam201178d0 == '\0') {
        do {
          if ((char)puVar5[5] != '\0') {
            cRam201179c5 = (char)puVar5[5] == '\x01';
          }
          uRam201179c8 = uRam201179c8 & (int)puVar5[6] >> 0x20;
          if (!bVar8) {
            uRam201179c8 = puVar5[6];
          }
          if (*(char *)((int)puVar5 + 0x13) != '\0') {
            cRam201179c4 = *(char *)((int)puVar5 + 0x13) == '\x01';
          }
          puVar5 = (uint *)*puVar5;
          bVar8 = 0x201178f7 < puVar5;
        } while (puVar5 != (uint *)0x201178f8);
      }
      else {
        do {
          if ((char)puVar5[5] != '\0') {
            cRam201179c5 = (char)puVar5[5] == '\x01';
          }
          puVar1 = puVar5 + 6;
          pcVar2 = (char *)((int)puVar5 + 0x13);
          puVar5 = (uint *)*puVar5;
          uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
          if (!bVar8) {
            uRam201179c8 = *puVar1;
          }
          if (*pcVar2 != '\0') {
            cRam201179c4 = '\x01';
          }
          bVar8 = (uint *)0x201178f7 < puVar5;
        } while (puVar5 != (uint *)0x201178f8);
      }
    }
    uStack_18 = 0x2cbbcebc;
    if (cRam201179c4 == '\0') {
      uStack_1c = 0x2cbbcec4;
    }
    else {
      uStack_1c = 0x2cbbcebc;
    }
    if (cRam201179c5 == '\0') {
      uStack_18 = 0x2cbbcec4;
    }
    uStack_20 = 0x2ce008cc;
    uStack_14 = uRam201179c8;
    FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978);
    FUN_0c8d5690(cRam201179c4);
    FUN_0c8d558c(cRam201179c5);
    uVar6 = uRam201179c8;
    if (cRam201179c5 == '\0') {
      if (cRam2011762c == '\0') {
        iVar4 = FUN_0c8fb9f4();
        if (iVar4 == 0) {
          uVar6 = FUN_0c8fbd80(uVar6);
        }
        uRam20117634 = uVar6;
        if (cRam20117800 != '\0') {
          uStack_20 = 0x2ce0016c;
          uStack_1c = uVar6;
          FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450);
        }
        bVar3 = bRam20117640;
        uVar6 = uRam20117634;
        if ((cRam20117641 == '\x02') && (bRam20117640 == 0)) {
          if (-1 < iRam20117644) {
            if (cRam20117800 == '\0') {
              iVar4 = FUN_0c278a10(0x201176f0);
            }
            else {
              uStack_24 = uRam20117634;
              uStack_28 = 0x2ce0024c;
              uStack_20 = (uint)bRam20117640;
              FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450);
              iVar4 = FUN_0c278a10(0x201176f0);
            }
            if ((iVar4 == 0) || (cRam20117750 == '\0')) {
              bRam20117758 = bVar3;
              uRam20117638 = uVar6;
              cRam20117750 = 1;
              FUN_0c2789f0(uRam20117628);
              iVar4 = FUN_0c8fb964();
              if (iVar4 == 0) {
                uStack_28 = FUN_0c8fbaa4();
              }
              else {
                uStack_28 = 0x10;
              }
              uStack_24 = 0;
              FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0);
              return;
            }
            uRam20117638 = uVar6;
            bRam20117758 = bVar3;
          }
          return;
        }
      }
      else {
        uRam201176d4 = uRam201179c8;
        if (cRam20117800 != '\0') {
          uStack_20 = 0x2ce0016c;
          uStack_1c = uRam201179c8;
          FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450);
          return;
        }
      }
      return;
    }
    return;
  }
  return;
}


