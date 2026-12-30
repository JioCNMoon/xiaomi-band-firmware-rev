// FUN_0c437210 @ 0xc437210  (thumb)

void FUN_0c437210(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  int *piStack_38;
  
  uVar1 = func_0x0c4c79e0();
  FUN_0c131664(auStack_78);
  iRam2010f914 = FUN_0c134990(auStack_78);
  iVar7 = *(int *)(iRam2010f914 + 0x1c);
  func_0x0c4c8980(&uStack_70,0,0x2c);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = 0;
  iVar3 = func_0x0c4c86e0(uVar1);
  if ((iVar3 == 0) || (iVar4 = func_0x0c4c86d8(iVar3,0x2cce6880), iVar4 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = func_0x0c4c7bb0(iVar3);
    func_0x0c4c88b8(4,0x2cb94768,0x27e,0x2cd1e4f0,0x2cb947bc,iVar3);
  }
  iStack_80 = sgateway(iVar3,&iStack_7c,10);
  if (iStack_7c == iVar3) {
    uVar6 = 0x283;
    uVar1 = 0x2cb947d0;
  }
  else {
    piVar5 = (int *)FUN_0c1245bc();
    if (*piVar5 != 0x22) {
      puVar2 = puRam2010f864;
      if ((((puRam2010f864[3] == iStack_80) ||
           (puVar2 = puRam2010f868, iStack_80 == puRam2010f868[3])) ||
          (puVar2 = puRam2010f86c, iStack_80 == puRam2010f86c[3])) ||
         (((puVar2 = puRam2010f870, iStack_80 == puRam2010f870[3] ||
           (puVar2 = puRam2010f874, iStack_80 == puRam2010f874[3])) ||
          (puVar2 = puRam2010f878, iStack_80 == puRam2010f878[3])))) {
        iStack_80 = puVar2[7];
      }
      else {
        if (iStack_80 != puRam2010f87c[3]) {
          FUN_0c130d20(3,0x2cb9484c,0x2cb9483c,0x2cd1e4e0);
          return;
        }
        iStack_80 = puRam2010f87c[7];
        puVar2 = puRam2010f87c;
      }
      uStack_70 = *puVar2;
      uStack_6c = puVar2[1];
      uStack_68 = puVar2[2];
      uStack_64 = puVar2[3];
      uStack_60 = puVar2[4];
      uStack_5c = puVar2[5];
      uStack_58 = puVar2[6];
      uStack_54 = puVar2[7];
      uStack_50 = puVar2[8];
      uStack_4c = puVar2[9];
      uStack_48 = puVar2[10];
      goto LAB_0c4372ea;
    }
    uVar6 = 0x285;
    uVar1 = 0x2cb947fc;
  }
  func_0x0c4c88b8(3,0x2cb94768,uVar6,0x2cd1e4f0,uVar1,iVar3);
LAB_0c4372ea:
  iVar3 = FUN_0c436f50(uStack_70,uStack_6c,uStack_68,uStack_64,uStack_60,uStack_5c,uStack_58,
                       uStack_54,uStack_50,uStack_4c,uStack_48);
  if (iVar3 != 0) {
    if (300 < iVar7 - iStack_80) {
      iVar3 = FUN_0c42c958(*(int *)(iRam2010f914 + 0x14) + 0x76c);
      iStack_80 = iVar3 + 0x16d + iStack_80;
    }
    iStack_80 = iStack_80 - iVar7;
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x450002;
    piStack_38 = &iStack_80;
    (*pcRam200eb6e4)(auStack_44);
  }
  return;
}


