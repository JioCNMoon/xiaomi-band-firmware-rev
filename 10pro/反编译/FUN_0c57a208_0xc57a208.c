// FUN_0c57a208 @ 0xc57a208  (thumb)

void FUN_0c57a208(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined4 uStack_48;
  int *piStack_44;
  int aiStack_40 [2];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  FUN_0c5fafcc();
  if (iRam2011d4e0 != 0) {
    func_0x0c4c7aa8();
    iRam2011d4e0 = 0;
  }
  iRam2011d4e0 = func_0x0c4c7a40(0x2310);
  if (iRam2011d4e0 == 0) {
    FUN_0c130d20(3,0x2cbdd3e8,0x2cbde740,0x2cd389d4);
    return;
  }
  func_0x0c4c8980(iRam2011d4e0,0,0x2310);
  iVar3 = FUN_0c3ff4a4();
  if (iVar3 != 0) {
    uRam2011d5f9 = 1;
    func_0x0c4c89d0(iRam2011d4e0,0x2cd389e8,0x2310);
  }
  __health_get_today_calories();
  FUN_0c130d20(6,0x2cbdd410,0x2cbdd404,0x2cd38998);
  aiStack_40[0] = iRam2cd3acf8;
  aiStack_40[1] = uRam2cd3acfc;
  auStack_38._0_2_ = (short)uRam2cd3ad00;
  piVar8 = aiStack_40;
  do {
    while( true ) {
      piVar6 = (int *)((int)piVar8 + 1);
      iVar3 = *piVar8;
      iVar4 = FUN_0c9e5158(8,(char)iVar3,&UNK_0c63ae1d,0);
      piVar8 = piVar6;
      if (iVar4 != 0) break;
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbdd404,0x2cd38998,(char)iVar3);
      if (piVar6 == (int *)(auStack_38 + 2)) goto LAB_0c57a2a4;
    }
  } while (piVar6 != (int *)(auStack_38 + 2));
LAB_0c57a2a4:
  if (cRam2011d428 == '\0') {
    FUN_0c130d20(6,0x2cbdd474,0x2cbde740,0x2cd3885c);
    piVar8 = aiStack_40;
    cRam2011d428 = '\x01';
    aiStack_40[0] = iRam2cd3ad04;
    aiStack_40[1] = uRam2cd3ad08;
    auStack_38 = (undefined1  [4])uRam2cd3ad0c;
    uStack_34 = uRam2cd3ad10;
    uStack_30 = uRam2cd3ad14;
    uStack_2c = uRam2cd3ad18;
    do {
      while( true ) {
        FUN_0c9e5048(*piVar8,&UNK_0c63a009,0);
        piVar6 = piVar8 + 1;
        if (*piVar6 == 0) break;
        piVar8 = piVar8 + 2;
        FUN_0c130d20(6,0x2cbdd490,0x2cbde740,0x2cd3885c,*piVar6);
        if (piVar8 == &iStack_28) goto LAB_0c57a2ae;
      }
      piVar8 = piVar8 + 2;
      FUN_0c130d20(6,0x2cbdd490,0x2cbde740,0x2cd3885c,0x2cb85508);
    } while (piVar8 != &iStack_28);
  }
LAB_0c57a2ae:
  FUN_0c3fda88(1);
  uVar5 = FUN_0c31afe0(0x2cbdd33c,0);
  FUN_0c130d20(6,0x2cbdd448,0x2cbdd438,0x2cd389d4,uVar5);
  FUN_0c568710(0x2011d558,0xa1);
  uVar7 = (uint)bRam2011d5f8;
  FUN_0c130d20(3,0x2cbdd458,0x2cb72f30,0x2cd389d4,uVar7);
  if (bRam2011d5f8 == 0) {
    FUN_0c130d20(3,0x2cbdd4ac,0x2cb72f30,0x2cd389d4,uVar7);
    bRam2011d5f8 = 2;
  }
  FUN_0c131664(0);
  FUN_0c578970();
  FUN_0c981450(0x36,&UNK_0c638309,0);
  FUN_0c981450(0xb,&UNK_0c6385a9,0);
  bVar1 = cRam2011d558 == '\x01';
  aiStack_40[1] = 0;
  auStack_38 = (undefined1  [4])0x0;
  aiStack_40[0] = 0;
  FUN_0c12a8bc(aiStack_40,0xc,0x2cbbd668,bVar1);
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_48 = FUN_0c9e4864(5,1);
  piStack_44 = aiStack_40;
  uVar9 = FUN_0c131664(0);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c9e463c(5,uVar5,(int)uVar9,uVar5,0,&uStack_48,2);
  bVar2 = cRam2011d559 == '\x01';
  aiStack_40[1] = 0;
  auStack_38 = (undefined1  [4])0x0;
  aiStack_40[0] = 0;
  uRam2011d4f1 = bVar1;
  FUN_0c12a8bc(aiStack_40,0xc,0x2cbbd668,bVar2);
  uStack_48 = 0;
  piStack_44 = (int *)0x0;
  uStack_48 = FUN_0c9e4864(5,1);
  piStack_44 = aiStack_40;
  uVar9 = FUN_0c131664(0);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  FUN_0c9e463c(6,uVar5,(int)uVar9,uVar5,0,&uStack_48,2);
  uRam2011d4f0 = bVar2;
  return;
}


