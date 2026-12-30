// FUN_0c581af2 @ 0xc581af2  (thumb)

void FUN_0c581af2(void)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  FUN_0c130d20(6,0x2cbdf6d0,0x2cb8629c,0x2cd3b1f4);
  uVar6 = *puRam2011d654;
  uVar1 = FUN_0c125c38(0x2cbde9b0);
  FUN_0c40a950(uVar6,uVar1);
  pcVar2 = (char *)FUN_0c57a6ac();
  iVar3 = FUN_0c31ae94(0x2cb87660,0);
  iVar8 = iVar3;
  if (iVar3 != 0) {
    iVar8 = 1;
  }
  FUN_0c130d20(6,0x2cbdf5cc,0x2cbdf708,0x2cd3b1f4,iVar8);
  if (*pcVar2 == '\x02') {
    uVar1 = 0x2cbdf5e8;
  }
  else {
    uVar1 = 0x2cbdf5f8;
  }
  uVar1 = FUN_0c125c38(uVar1);
  if (pcVar2[1] == '\x02') {
    uVar6 = 0x2cbdf5e8;
  }
  else {
    uVar6 = 0x2cbdf5f8;
  }
  uVar6 = FUN_0c125c38(uVar6);
  if (iVar3 == 0) {
    uVar4 = FUN_0c125c38(0x2cbdf5e8);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbdf5f8);
  }
  uVar7 = puRam2011d654[3];
  uVar5 = FUN_0c125c38(0x2cbdf348);
  widget_allday_result_enable(uVar7,uVar5);
  FUN_0c408b40(puRam2011d654[3],uVar4);
  FUN_0c408ce0(puRam2011d654[3],0);
  uVar5 = puRam2011d654[1];
  uVar4 = FUN_0c125c38(0x2cbdf2dc);
  widget_allday_result_enable(uVar5,uVar4);
  FUN_0c408b40(puRam2011d654[1],uVar1);
  FUN_0c408ce0(puRam2011d654[1],0);
  uVar4 = puRam2011d654[2];
  uVar1 = FUN_0c125c38(0x2cbdf30c);
  widget_allday_result_enable(uVar4,uVar1);
  FUN_0c408b40(puRam2011d654[2],uVar6);
  FUN_0c408ce0(puRam2011d654[2],0);
  func_0x0c4c8ef0(puRam2011d654[1],puRam2011d654[3],0xe,0,8);
  func_0x0c4c8ef0(puRam2011d654[2],puRam2011d654[1],0xe,0,8);
  if (pcVar2[0xa0] == '\x02') {
    uVar1 = 0x2cbdf5e8;
  }
  else {
    uVar1 = 0x2cbdf5f8;
  }
  uVar1 = FUN_0c125c38(uVar1);
  uVar4 = puRam2011d654[4];
  uVar6 = FUN_0c125c38(0x2cbdde70);
  widget_allday_result_enable(uVar4,uVar6);
  FUN_0c408b40(puRam2011d654[4],uVar1);
  FUN_0c408ce0(puRam2011d654[4],0);
  func_0x0c4c8ef0(puRam2011d654[4],puRam2011d654[2],0xe,0,8);
  return;
}


