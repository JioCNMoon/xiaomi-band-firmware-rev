// FUN_0c314990 @ 0xc314990  (thumb)

int FUN_0c314990(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 *puStack_40;
  undefined2 uStack_38;
  int iStack_36;
  int iStack_32;
  int iStack_2e;
  undefined2 uStack_2a;
  
  puVar4 = (undefined4 *)FUN_0c311e88();
  iVar5 = FUN_0c10ad34(2,0x80802,0);
  if (iVar5 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb5c08c,0x2cd00ce4,0x15f,*puVar4);
    piVar9 = (int *)FUN_0c1245bc();
    return -*piVar9;
  }
  uStack_4c = 1;
  iStack_36 = FUN_0c13dab4(iVar5,1,0xb,&uStack_4c,4);
  if (iStack_36 == 0) {
    uStack_2a = 0;
    uStack_38 = 2;
    iStack_32 = iStack_36;
    iStack_2e = iStack_36;
    uVar3 = FUN_0c12892c(0x231d);
    iStack_36 = CONCAT22(iStack_36._2_2_,uVar3);
    iVar6 = FUN_0c13d120(iVar5,&uStack_38,0x10);
    if (iVar6 < 0) {
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb5c0d4,0x2cd00ce4,0x173,*puVar4);
      piVar9 = (int *)FUN_0c1245bc();
      iVar6 = -*piVar9;
    }
    else {
      uVar10 = 0x2cb5c12c;
      iVar6 = iVar5;
      FUN_0c130d20(6,0x2cb5c0fc,0x2cd00ce4,0x178,0x2cb5c12c,iVar5);
      puVar7 = (undefined4 *)report_screen_on_count_power_event(0x1f);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_0c130d20(3,0x2cb5c13c,0x2cd00ce4,0x17e,uVar10,iVar6);
        iVar6 = -0xc;
      }
      else {
        puVar7[1] = 0;
        *(undefined1 *)(puVar7 + 1) = 2;
        *puVar7 = 0;
        puVar7[3] = 0;
        uVar2 = uRam2cb5c138;
        uVar1 = uRam2cb5c134;
        uVar10 = uRam2cb5c130;
        auStack_48[0] = 0x80000001;
        puVar7[4] = uRam2cb5c12c;
        puVar7[5] = uVar10;
        puVar7[6] = uVar1;
        *(short *)(puVar7 + 7) = (short)uVar2;
        *(char *)((int)puVar7 + 0x1e) = (char)((uint)uVar2 >> 0x10);
        puVar7[2] = iVar5;
        puStack_40 = puVar7;
        iVar8 = FUN_0c10f680(*puVar4,1,iVar5,auStack_48);
        if (-1 < iVar8) {
          *puVar7 = puVar4[2];
          puVar4[2] = puVar7;
          FUN_0c130d20(6,0x2cb5c1a4,0x2cd00ce4,0x194,puVar7[2],puVar7 + 4);
          return 0;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb5c170,0x2cd00ce4,0x18d,*puVar4,iVar6);
        piVar9 = (int *)FUN_0c1245bc();
        iVar6 = -*piVar9;
        aod_alarm_cb(puVar7);
      }
    }
    FUN_0c0f9e48(iVar5);
    return iVar6;
  }
  FUN_0c130d20(3,0x2cb5c0b8,0x2cd00ce4,0x165);
  FUN_0c0f9e48(iVar5);
  piVar9 = (int *)FUN_0c1245bc();
  return -*piVar9;
}


