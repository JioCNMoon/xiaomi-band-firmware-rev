// FUN_0c15ff60 @ 0xc15ff60  (thumb)

int * FUN_0c15ff60(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  piVar3 = (int *)report_screen_on_count_power_event(0x24);
  iVar1 = param_3[6];
  piVar3[6] = param_1;
  *(char *)(piVar3 + 1) = (char)iVar1;
  piVar3[2] = param_3[5];
  piVar3[8] = *param_3;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  iVar1 = screen_init(0x1c);
  piVar3[4] = iVar1;
  iVar1 = screen_init(0x14);
  piVar3[3] = iVar1;
  FUN_0c144db4(piVar3[4],0);
  FUN_0c129968(piVar3[3],0);
  FUN_0c129854(&uStack_38);
  piVar3[7] = param_2;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)piVar3[1]);
  iStack_30 = piVar3[2];
  uStack_34 = 0;
  FUN_0c12a8bc(auStack_20,0x10,0x2ccce397,piVar3);
  uStack_2c = 0x2cccdf34;
  uStack_24 = 0;
  puStack_28 = auStack_20;
  iVar1 = FUN_0c148bc0(piVar3[8],(char)piVar3[1],uStack_34,iStack_30,&UNK_0c21f739,&uStack_2c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cccb4f1,0x2ccd3bed,iVar1,*puVar2);
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = iVar1;
  }
  return piVar3;
}


