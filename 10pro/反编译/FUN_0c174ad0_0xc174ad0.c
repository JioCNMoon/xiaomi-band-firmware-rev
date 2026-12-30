// FUN_0c174ad0 @ 0xc174ad0  (thumb)

int * FUN_0c174ad0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_r3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  FUN_0c174424();
  FUN_0c174630();
  piVar4 = (int *)report_screen_on_count_power_event(0x24,0,0x2ccdb0b8,in_r3);
  uVar1 = uRam2ccdb0d0;
  piVar4[6] = (int)&UNK_0c234385;
  *(undefined1 *)(piVar4 + 1) = uVar1;
  piVar4[2] = iRam2ccdb0cc;
  piVar4[8] = iRam2ccdb0b8;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  iVar2 = screen_init(0x1c);
  piVar4[4] = iVar2;
  iVar2 = screen_init(0x14);
  piVar4[3] = iVar2;
  FUN_0c144db4(piVar4[4],0);
  FUN_0c129968(piVar4[3],0);
  FUN_0c129854(&uStack_38);
  piVar4[7] = 0;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)piVar4[1]);
  iStack_30 = piVar4[2];
  uStack_34 = 0;
  FUN_0c12a8bc(auStack_20,0x10,0x2ccce397,piVar4);
  uStack_2c = 0x2cccdf34;
  uStack_24 = 0;
  puStack_28 = auStack_20;
  iVar2 = FUN_0c148bc0(piVar4[8],(char)piVar4[1],uStack_34,iStack_30,&UNK_0c21f739,&uStack_2c);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cccb4f1,0x2ccd3bed,iVar2,*puVar3);
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = iVar2;
  }
  return piVar4;
}


