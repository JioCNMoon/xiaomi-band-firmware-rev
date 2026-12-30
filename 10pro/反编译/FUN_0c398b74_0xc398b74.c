// FUN_0c398b74 @ 0xc398b74  (thumb)

void FUN_0c398b74(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  FUN_0c130d20(6,0x2cb77274,0x2cb767a4);
  if ((ushort)(*(short *)(param_2 + 8) - 2U) < 2) {
    uVar6 = 0;
    puVar4 = *(ushort **)(param_2 + 0x10);
    uVar8 = (uint)*puVar4;
    uVar7 = uVar8 / 0xb;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    FUN_0c130d20(7,0x2cb77184,0x2cb767a4,uVar7);
    uVar2 = FUN_0c31afe0(0x2cb77290,0);
    if (10 < uVar8) {
      puVar5 = (uint *)(puVar4 + 1);
      do {
        while( true ) {
          page_categories(puVar5,&uStack_34);
          FUN_0c3987e8(param_1 + 0x6c,&uStack_34);
          bVar1 = *(byte *)((int)puVar5 + 6);
          if (((bVar1 & 3) == 1) && ((bVar1 < 4 || ((bVar1 & 0xfc) == 4)))) break;
LAB_0c398c26:
          iVar3 = iStack_2c;
          if (-1 < (int)(uStack_34 << 0x1f)) {
            iVar3 = (int)&uStack_34 + 1;
          }
          hostname(iVar3);
          iVar3 = iStack_2c;
          if (-1 < (int)(uStack_34 << 0x1f)) {
            iVar3 = (int)&uStack_34 + 1;
          }
          uVar6 = uVar6 + 1;
          FUN_0c130d20(6,0x2cb772ac,0x2cb767a4,iVar3);
          puVar5 = (uint *)((int)puVar5 + 0xb);
          if (uVar7 <= uVar6) goto LAB_0c398c7a;
        }
        uVar8 = *puVar5;
        if (uVar2 != uVar8) {
          FUN_0c36f560();
          uVar9 = FUN_0c36f580();
          if (-(int)((ulonglong)uVar9 >> 0x20) < (int)(uint)(uVar8 < (uint)uVar9))
          goto LAB_0c398c26;
        }
        iVar3 = iStack_2c;
        if (-1 < (int)(uStack_34 << 0x1f)) {
          iVar3 = (int)&uStack_34 + 1;
        }
        uVar6 = uVar6 + 1;
        FUN_0c130d20(6,0x2cb772c4,0x2cb767a4,iVar3);
        puVar5 = (uint *)((int)puVar5 + 0xb);
      } while (uVar6 < uVar7);
    }
LAB_0c398c7a:
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  return;
}


