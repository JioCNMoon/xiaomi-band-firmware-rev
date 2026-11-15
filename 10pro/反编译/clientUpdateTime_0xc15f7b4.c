// clientUpdateTime @ 0xc15f7b4  (FUN_0c3a2658)

int * clientUpdateTime(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  iVar1 = screen_init(0x1c);
  param_1[4] = iVar1;
  iVar1 = screen_init(0x14);
  param_1[3] = iVar1;
  func_0x0c144db4(param_1[4],0);
  func_0x0c129968(param_1[3],0);
  func_0x0c129854(&uStack_38);
  param_1[7] = param_2;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)param_1[1]);
  iStack_30 = param_1[2];
  uStack_34 = 0;
  vE(auStack_20,0x10,0x2ccce397,param_1);
  uStack_2c = 0x2cccdf34;
  uStack_24 = 0;
  puStack_28 = auStack_20;
  iVar1 = func_0x0c148bc0(param_1[8],(char)param_1[1],uStack_34,iStack_30,&UNK_0c21f739,&uStack_2c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cccb4f1,0x2ccd3bed,iVar1,*puVar2);
    param_1 = (int *)0x0;
  }
  else {
    *param_1 = iVar1;
  }
  return param_1;
}


