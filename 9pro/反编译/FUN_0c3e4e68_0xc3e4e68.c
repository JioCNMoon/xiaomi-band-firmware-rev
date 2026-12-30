// FUN_0c3e4e68 @ 0xc3e4e68  (thumb)

undefined4 FUN_0c3e4e68(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  uint unaff_s16;
  undefined8 uVar6;
  undefined1 auStack_40 [12];
  uint uStack_34;
  
  piVar1 = (int *)FUN_0c10551c(param_1,1,0x2c7594fe);
  if (*piVar1 == 0) {
    FUN_0c100968(param_1,0x2c75950b);
    iVar3 = 0;
  }
  else {
    if ((char)piVar1[2] == '\0') {
      FUN_0c100968(param_1,0x2c759515);
    }
    iVar3 = *piVar1;
  }
  iVar2 = FUN_0c0ffea4(param_1,2);
  if (iVar2 < 1) {
    if (iVar3 == 0) {
      iVar3 = -0x16;
    }
    else {
      iVar3 = FUN_0c2fe1b4(*(undefined4 *)(iVar3 + 0x58),0xa80,auStack_40);
      if (-1 < iVar3) {
        unaff_s16 = uStack_34;
      }
    }
    if (-1 < iVar3) {
      if ((float)unaff_s16 == 0.0) {
        fVar5 = 0.0;
      }
      else {
        fVar5 = 1e+06 / (float)unaff_s16;
      }
      uVar6 = FUN_0c486028(fVar5);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      FUN_0c107232(param_1,uVar4,(int)uVar6,uVar4);
      return 1;
    }
    uVar4 = 0x2c759533;
  }
  else {
    logo_text(param_1,2,0);
    fVar5 = (float)FUN_0c4866c8();
    if (fVar5 == 0.0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = 1e+06 / fVar5;
    }
    if (iVar3 == 0) {
      iVar3 = -0x16;
    }
    else {
      iVar3 = topic_data_hr(*(undefined4 *)(iVar3 + 0x58),(uint)(0.0 < fVar5) * (int)fVar5);
      if (-1 < iVar3) {
        return 1;
      }
    }
    uVar4 = 0x2c759542;
  }
  uVar4 = FUN_0c100968(param_1,uVar4,iVar3);
  return uVar4;
}


