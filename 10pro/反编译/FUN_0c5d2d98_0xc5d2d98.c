// FUN_0c5d2d98 @ 0xc5d2d98  (thumb)

void FUN_0c5d2d98(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined *puStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_d8 [188];
  
  func_0x0c4c8980(auStack_d8,0,0xb8);
  piVar1 = (int *)screen_init(0x70);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbf563c,0x2cbb23e4,0x2cd41af8);
    return;
  }
  *piVar1 = param_1;
  piVar1[0x1a] = param_2;
  *(byte *)(piVar1 + 0x1b) = *(byte *)(piVar1 + 0x1b) & 0xfe | (byte)param_3 & 1;
  if (param_4 != 0) {
    func_0x0c4c8db0(piVar1 + 2,param_4,0x60);
  }
  if (param_3 != 0) {
    if (param_2 == 0) {
      FUN_0c130d20(6,0x2cbf56c0,0x2cbb23e4,0x2cd41af8);
      param_2 = FUN_0c9acf4c(0);
      piVar1[0x1a] = param_2;
    }
    FUN_0c5d38bc(0,param_2,piVar1);
    return;
  }
  puStack_e4 = &UNK_0ca461f1;
  iStack_e0 = param_3;
  iStack_dc = param_3;
  FUN_0c9d989c(auStack_d8,*piVar1);
  FUN_0c9d987c(auStack_d8,2);
  FUN_0c9d8dec(auStack_d8,1);
  FUN_0c9d8e34(auStack_d8,1);
  FUN_0c9d986c(auStack_d8,piVar1);
  FUN_0c9d9a7c(auStack_d8,&puStack_e4,0);
  FUN_0c9d8d44(auStack_d8,&UNK_0c6938bd);
  FUN_0c9d8d54(auStack_d8,&UNK_0c693b09);
  iVar2 = *piVar1;
  if (iVar2 == 0x430004) {
LAB_0c5d2eb0:
    FUN_0c9d8cfc(auStack_d8,1);
  }
  else {
    if (iVar2 == 0x430007) {
      FUN_0c9d8cc4(auStack_d8,&UNK_0c692d89);
      goto LAB_0c5d2eb0;
    }
    if (iVar2 != 0x430003) {
      iVar2 = piVar1[2];
      goto joined_r0x0c5d2eca;
    }
  }
  FUN_0c9d8dcc(auStack_d8,0xffffffff);
  iVar2 = piVar1[2];
joined_r0x0c5d2eca:
  if ((iVar2 == 4) && (iVar2 = FUN_0c4ba2a4(), iVar2 == 0)) {
    FUN_0c130d20(6,0x2cbf5670,0x2cbb23e4,0x2cd41ae0);
  }
  else {
    FUN_0c9d8e34(auStack_d8,1);
    iVar2 = FUN_0c9d8e7c(auStack_d8);
    if (iVar2 != 0) {
      return;
    }
    FUN_0c130d20(4,0x2cbf569c,0x2cbb23e4,0x2cd41ae0,*piVar1);
  }
  aod_alarm_cb(piVar1);
  return;
}


