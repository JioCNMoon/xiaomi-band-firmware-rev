// create_reminder_time_label @ 0xc607b8c  (FUN_0c3a2658)

void create_reminder_time_label(uint param_1,code *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 auStack_e4 [132];
  undefined4 uStack_60;
  int iStack_58;
  uint uStack_54;
  int iStack_4c;
  uint uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  
  iVar3 = health_common_check_overflow_init();
  puVar4 = (undefined4 *)func_0x0c13903c(0x10);
  if (puVar4 != (undefined4 *)0x0) {
    *(short *)(puVar4 + 2) = (short)param_1;
    puVar4[3] = param_2;
    *puVar4 = *(undefined4 *)(iVar3 + 0x40);
    puVar4[1] = (undefined4 *)(iVar3 + 0x40);
    *(undefined4 **)(*(int *)(iVar3 + 0x40) + 4) = puVar4;
    *(undefined4 **)(iVar3 + 0x40) = puVar4;
    if ((int)(param_1 << 0x10) < 0) {
      iVar3 = iVar3 + 0x20;
    }
    uVar13 = *(uint *)(iVar3 + ((param_1 << 0x11) >> 0x16) * 4);
    func_0x0c130d20(6,0x2cc04028,0x2cc04000,0x2cd47060);
    if (param_2 != (code *)0x0) {
      (*param_2)(param_1,(1 << (param_1 & 0x1f) & uVar13) != 0);
    }
    return;
  }
  uStack_54 = func_0x0c124180(0x2cc03fcc,0xa7,0);
  uStack_54 = uStack_54 & param_1;
  *(char *)(iVar3 + 1) = (char)uStack_54;
  puStack_40 = auStack_e4;
  iStack_4c = iVar3;
  uStack_48 = param_1;
  pcStack_44 = param_2;
  uVar14 = health_common_check_overflow_init();
  iStack_58 = (int)uVar14;
  *(int *)(iStack_58 + 0x40) = iStack_58 + 0x40;
  *(int *)(iStack_58 + 0x44) = iStack_58 + 0x40;
  uVar11 = 0x2cb86c50;
  puVar4 = (undefined4 *)0x2cd47084;
  do {
    iVar3 = (int)uVar14;
    uVar14 = func_0x0c31b0d0(uVar11,(int)((ulonglong)uVar14 >> 0x20),0,0);
    uVar13 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar10 = 0;
    do {
      while( true ) {
        uVar8 = 0x20 - uVar10;
        uVar5 = uVar10 - 0x20;
        uVar1 = uVar10 & 0xff;
        uVar12 = uVar10 >> 5;
        uVar6 = *(uint *)(iVar3 + uVar12 * 4);
        uVar9 = 1 << (uVar10 & 0x1f);
        uVar10 = uVar10 + 1;
        puVar2 = puVar4;
        if (-1 < (int)(((uint)uVar14 >> uVar1 | uVar13 << (uVar8 & 0xff) | uVar13 >> (uVar5 & 0xff))
                      << 0x1f)) break;
        *(uint *)(iVar3 + uVar12 * 4) = uVar6 | uVar9;
        if (uVar10 == 0x40) {
          iVar3 = func_0x0c31aaac(uVar11);
          if (-1 < iVar3) goto LAB_0c607c9a;
          goto LAB_0c607ce8;
        }
      }
      *(uint *)(iVar3 + uVar12 * 4) = uVar6 & ~uVar9;
    } while (uVar10 != 0x40);
    iVar3 = func_0x0c31aaac(uVar11);
    if (iVar3 < 0) {
LAB_0c607ce8:
      uStack_60 = uVar11;
      func_0x0c130d20(3,0x2cc040dc,0x2cc04000,0x2cd47048);
    }
    else {
LAB_0c607c9a:
      piVar7 = (int *)func_0x0c13903c(0x8c);
      if (piVar7 == (int *)0x0) {
        func_0x0c130d20(3,0x2cc04100,0x2cc04000,0x2cd47048);
      }
      else {
        *piVar7 = iVar3;
        func_0x0c21c750(uStack_54,piVar7,iVar3);
        func_0x0c21c8b8(piVar7,1,&UNK_0c6c797d);
      }
    }
    do {
      if (puVar2 == (undefined4 *)0x2cd47088) {
        return;
      }
      puVar4 = puVar2 + 1;
      uVar11 = *puVar2;
      uVar14 = func_0x0c4c9518(uVar11,0x2cb86c6c);
      puVar2 = puVar4;
    } while ((int)uVar14 != 0);
    uVar14 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),iStack_58 + 0x20);
  } while( true );
}


