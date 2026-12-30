// FUN_0c5d503c @ 0xc5d503c  (thumb)

int FUN_0c5d503c(undefined4 param_1,int param_2,uint param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c4c8dc0();
  if (*param_4 == '\0') {
    iVar5 = FUN_0c5d4eec(param_4);
    if (param_3 + 1 == iVar5) {
      FUN_0c4ce154();
      iVar5 = FUN_0c125c38();
      puStack_30 = &UNK_0c69501d;
      uStack_2c = 0x2cbf5b38;
LAB_0c5d5172:
      if (iVar5 != 0) {
        uVar2 = 0;
        uVar4 = 0;
        goto LAB_0c5d509c;
      }
    }
    else if (*(int *)(param_4 + 0xc) != 0) {
      if (param_3 == 0) {
        iVar5 = FUN_0c125c38(0x2cbf5778);
        puStack_30 = &UNK_0c694ff1;
        uStack_2c = 0x2cbf5b0c;
        goto LAB_0c5d5172;
      }
      param_3 = param_3 - 1;
    }
  }
  uVar2 = FUN_0c4ce44c(param_4[1],param_3 & 0xffff,3);
  uVar3 = FUN_0c4cdf94(uVar2,0);
  uVar4 = FUN_0c4cdf94(uVar2,1);
  uVar2 = FUN_0c4cdf94(uVar2,2);
  iVar5 = FUN_0c125c38(uVar3);
  uStack_2c = FUN_0c4ce424(uVar4,0x40);
  puStack_30 = &UNK_0c694f81;
LAB_0c5d509c:
  iVar6 = func_0x0c4c8dc0();
  FUN_0c130d20(6,0x2cbf5b68,0x2cbb23e4,0x2cd41d00,iVar6 - iVar1);
  FUN_0c130d20(6,0x2cbf5b84,0x2cbb23e4,0x2cd41d00,uVar4,iVar5,uVar2);
  if (param_2 == 0) {
    param_2 = FUN_0c408514(param_1);
    FUN_0c408560(param_2,uStack_2c,iVar5,0,0,0,0);
  }
  else {
    FUN_0c408904(param_2,uStack_2c,iVar5,0,0,0);
    func_0x0c4c9570(param_2,&UNK_0c694f81);
    func_0x0c4c9570(param_2,&UNK_0c694ff1);
    func_0x0c4c9570(param_2,&UNK_0c69501d);
  }
  FUN_0c408ce0(param_2,1);
  func_0x0c4c83f0(param_2,puStack_30,4,uVar2);
  iVar1 = func_0x0c4c8dc0();
  FUN_0c130d20(6,0x2cbf5b9c,0x2cbb23e4,0x2cd41d00,iVar1 - iVar6);
  return param_2;
}


