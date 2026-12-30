// FUN_0c0ed5d2 @ 0xc0ed5d2  (thumb)

void FUN_0c0ed5d2(undefined4 param_1,undefined4 param_2,char *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int iVar7;
  char *unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  
  *unaff_r6 = param_4;
  *param_3 = param_4;
  iRam200a0980 = clearExcept(0x2c5d9e9b);
  if (iRam200a0980 < 0) {
    piVar1 = (int *)nfc_app_bridge_sem_timedwait();
    iVar7 = *piVar1;
    FUN_0c06b0e8(3,0x2c6435dd,0x2c7439c5,0x2c64666e);
LAB_0c0ed5f8:
    if (0 < iVar7) {
      uVar5 = 0x2c643642;
      goto LAB_0c0ed604;
    }
  }
  else {
    iVar2 = unaff_r7 + 0x30;
    func_0x0c4349c0(iVar2);
    *(undefined4 *)(unaff_r7 + 0x44) = 0x81;
    FUN_0c0669c8(iVar2,0x2c624ff2,0x10);
    iVar7 = FUN_0c2fe1b4(iRam200a0980,0x728,iVar2);
    if (iVar7 < 0) {
      piVar1 = (int *)nfc_app_bridge_sem_timedwait();
      iVar7 = *piVar1;
      FUN_0c06b0e8(3,0x2c643603,0x2c7439c5,0x2c64666e);
      FUN_0c2fdba4(iRam200a0980);
      goto LAB_0c0ed5f8;
    }
    FUN_0c0838b0(iVar2);
    FUN_0c06b0e8(6,0x2c643628,0x2c7439c5,0x2c64666e);
  }
  uRam200a097c = unaff_r8;
  func_0x0c4349c0(unaff_r7 + 8,0,0x28);
  iVar7 = FUN_0c2ff13c(2,2,0);
  if (iVar7 < 0) {
    FUN_0c06b0e8(3,0x2c64365a,0x2c7439c5,0x2c6465b5);
LAB_0c0ed6ae:
    uRam200a0984 = 0xffffffff;
  }
  else {
    FUN_0c0669c8(unaff_r7 + 8,0x2c624ff2,0x10);
    iVar2 = FUN_0c2ff13c(2,6,0);
    if (iVar2 < 0) {
LAB_0c0ed740:
      uVar6 = 0;
    }
    else {
      FUN_0c0669c8(unaff_r7 + 0x30,unaff_r7 + 8,0x10);
      iVar3 = FUN_0c2fe1b4(iVar2,0x72b,unaff_r7 + 0x30);
      if (iVar3 < 0) {
        FUN_0c2fdba4(iVar2);
        goto LAB_0c0ed740;
      }
      FUN_0c2fdba4(iVar2);
      uVar6 = *(undefined2 *)(unaff_r7 + 0x40);
    }
    *(undefined2 *)(unaff_r7 + 0x18) = uVar6;
    iVar2 = FUN_0c2fe1b4(iVar7,0x709,unaff_r7 + 8);
    if (iVar2 < 0) {
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c64367a,0x2c7439c5,0x2c6465b5);
      FUN_0c2fdba4(iVar7);
      goto LAB_0c0ed6ae;
    }
    FUN_0c2fdba4(iVar7);
    uRam200a0984 = *(undefined4 *)(unaff_r7 + 0x1c);
  }
  iRam200a098c = FUN_0c071170();
  if (iRam200a098c == 0) {
    uVar5 = 0x2c6436a0;
  }
  else {
    *(int *)(unaff_r7 + 4) = iRam200a0980;
    puVar4 = (undefined4 *)FUN_0c071170(0x5c);
    uVar5 = *(undefined4 *)(unaff_r7 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6428b0,0x2c7439c5,0x2c64642b);
    }
    else {
      *puVar4 = 0;
      iVar7 = sport_base(uRam200ba4d8,puVar4,uVar5);
      if (iVar7 < 0) {
        uVar5 = 0x2c6436ba;
      }
      else {
        iVar7 = FUN_0c0930c0(puVar4,5,&UNK_0c16b409);
        if (-1 < iVar7) {
          puRam200a0988 = puVar4;
          weatherTomorrowTemperatureMinFahrenheit(uRam200ba4d8,0x2c624ff2,&UNK_0c16b341);
          return;
        }
        uVar5 = 0x2c6436dc;
      }
      FUN_0c06b0e8(3,uVar5,0x2c7439c5,0x2c64642b);
      FUN_0c070790(puVar4);
    }
    puRam200a0988 = (undefined4 *)0x0;
    uVar5 = 0x2c6436ff;
  }
LAB_0c0ed604:
  FUN_0c06b0e8(3,uVar5,0x2c7439c5,0x2c646843);
  if (*unaff_r6 != '\0') {
    FUN_0c06b0e8(6,0x2c643719,0x2c7439c5,0x2c646843);
    refresh_chart_data();
  }
  return;
}


