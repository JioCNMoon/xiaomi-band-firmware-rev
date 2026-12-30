// FUN_0c453e90 @ 0xc453e90  (thumb)

void FUN_0c453e90(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar12;
  undefined4 uVar13;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puVar11;
  
  iVar3 = FUN_0c9fe6fc(0x2cb99cb8,0x2cb9695c);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cb96984,0x2cb999d0,0x2cd1feec);
  }
  else {
    puVar4 = (uint *)screen_init();
    if (puVar4 != (uint *)0x0) {
      iVar5 = FUN_0c9fe910(0x2cb99cb8,0x2cb9695c,puVar4,iVar3);
      if (iVar3 == iVar5) {
        func_0x0c4c8cd8(0x200d0ca4,0);
        if (*puVar4 != 0) {
          uVar9 = 0;
          puVar12 = puVar4 + 1;
          do {
            iVar3 = func_0x0c4c91a0(0x200d0ca4);
            if (iVar3 == 0) {
              FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1feec);
              func_0x0c4c8cd8(0x200d0ca4,0);
              goto LAB_0c453f58;
            }
            FUN_0c130bd8(iVar3,puVar12,0x7f);
            uVar6 = (byte)puVar4[uVar9 * 0x23 + 0x21] & 1;
            *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfc | (byte)uVar6;
            if ((int)(uVar6 << 0x1f) < 0) {
              uVar13 = 0x2cb99c94;
            }
            else {
              uVar13 = 0x2cb9d86c;
            }
            FUN_0c130d20(6,0x2cb99c84,0x2cb999d0,0x2cd1feec,iVar3,uVar13);
            uVar9 = uVar9 + 1;
            puVar12 = puVar12 + 0x23;
          } while (uVar9 < *puVar4);
        }
        cVar8 = '\x01';
      }
      else {
        FUN_0c130d20(6,0x2cb9699c,0x2cb999d0,0x2cd1feec);
LAB_0c453f58:
        cVar8 = '\0';
      }
      aod_alarm_cb(puVar4);
      goto LAB_0c453f60;
    }
    FUN_0c130d20(6,0x2cb99c54,0x2cb999d0,0x2cd1feec);
  }
  cVar8 = '\0';
LAB_0c453f60:
  cRam20110290 = cVar8;
  iVar3 = FUN_0c9fe6fc(0x2cb99cb8,0x2cb99e64);
  if ((iVar3 == 0) || (iVar5 = FUN_0c9fe910(0x2cb99cb8,0x2cb99e64,&uStack_2c,iVar3), iVar3 != iVar5)
     ) {
    uStack_2c._0_1_ = 0;
  }
  uRam201102a4 = (undefined1)uStack_2c;
  uRam201102a0 = FUN_0c981450(0x10000,&UNK_0c5138c5,0x200d0ccc,0);
  uStack_2c = 0x1e1d291f;
  puVar11 = &uStack_2c;
  do {
    puVar10 = (undefined4 *)((int)puVar11 + 1);
    uVar2 = *(undefined1 *)puVar11;
    iVar3 = FUN_0c9e5158(2,uVar2,&UNK_0c513971,0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cb999d0,0x2cd1fed4,uVar2);
    }
    else {
      piVar7 = (int *)func_0x0c4c91a0(0x200d0cb0);
      if (piVar7 == (int *)0x0) {
        FUN_0c130d20(3,0x2cb9879c,0x2cb999d0,0x2cd1fed4);
        FUN_0c9e5184(iVar3);
        break;
      }
      *piVar7 = iVar3;
    }
    puVar11 = puVar10;
  } while (&uStack_28 != puVar10);
  FUN_0c453e24();
  if (cRam20110290 == '\0') {
    func_0x0c4c8cd8(0x200d0ca4);
    for (iVar3 = func_0x0c4c9050(0x200d0cbc); iVar3 != 0; iVar3 = func_0x0c4c8810(0x200d0cbc,iVar3))
    {
      iVar5 = func_0x0c4c91a0(0x200d0ca4);
      if (iVar5 == 0) {
        FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fe38);
        func_0x0c4c8cd8(0x200d0ca4,0);
        FUN_0c130d20(3,0x2cb99fec,0x2cb999d0,0x2cd1fe38);
        break;
      }
      FUN_0c130bd8(iVar5,*(undefined4 *)(iVar3 + 8),0x7f);
      bVar1 = *(byte *)(iVar3 + 0x14) & 1;
      *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) & 0xfe | bVar1;
      if (bVar1 == 0) {
        uVar13 = 0x2cb9d86c;
      }
      else {
        uVar13 = 0x2cb99c94;
      }
      FUN_0c130d20(6,0x2cb99c84,0x2cb999d0,0x2cd1fe38,iVar5,uVar13);
    }
  }
  FUN_0c130d20(6,0x2cb9a008,0x2cb999d0,0x2cd1ff44);
  uRam2011029c = FUN_0c981450(0x1a,&UNK_0c5141f1,0);
  uRam20110298 = FUN_0c981450(0x1b,&UNK_0c5141f1,0);
  uRam20110294 = FUN_0c981450(0x10,&UNK_0c512fc1,0);
  FUN_0c981450(0x2b,&UNK_0c513cdd,0);
  iRam201102a8 = FUN_0c9e5048(0x2cd46514,&UNK_0c51381d,0);
  if (iRam201102a8 != 0) {
    return;
  }
  FUN_0c130d20(3,0x2cb9a01c,0x2cb999d0,0x2cd1fe1c);
  return;
}


