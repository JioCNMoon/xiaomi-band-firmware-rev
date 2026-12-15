// FUN_0c7ee270 @ 0xc7ee270  (thumb)

int FUN_0c7ee270(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_29;
  undefined4 uStack_28;
  int iStack_24;
  
  uStack_28 = 0;
  (**(code **)(param_4 + 0xd8))(param_4,*param_3,&uStack_28);
  iVar2 = FUN_0c7ee194(*param_3);
  if (iVar2 == 0) {
    iVar2 = FUN_0c7a0e3c(uStack_28,*param_3,9);
    iStack_24 = iVar2;
  }
  uStack_29 = 0;
  if (*param_3 < 0x200) {
    (**(code **)(param_4 + 0xe8))(param_4,uStack_28,&uStack_29);
  }
  else {
    iVar3 = FUN_0c79a110();
    uStack_29 = iVar3 == 1;
  }
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(param_2,0,iVar2,0,0,0,1);
    if (param_2 == 0) {
      FUN_0c5f7ad4(0,1);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7ee3e6);
      puRam00000018 = param_3;
      (*pcVar1)();
    }
    func_0x0c596670(param_2,0x200007d1);
    func_0x0c596730(param_2,0x70,0);
  }
  else {
    FUN_0c5f77bc(param_2,iVar2);
    iVar2 = FUN_0c5f7a38(param_2);
    if (iVar2 == 0) {
      iVar2 = param_2;
    }
    func_0x0c5964a8(iVar2,0xc7edf65);
  }
  FUN_0c5f7ad4(param_2,1);
  *(uint **)(param_2 + 0x18) = param_3;
  iVar2 = FUN_0c5f7a38(param_2);
  if (iVar2 == 0) {
    func_0x0c595e50(param_2,0xc7edf65,7,*param_3);
  }
  else {
    func_0x0c596cf0(iVar2,0x4000);
    func_0x0c5964b8(iVar2,2);
    func_0x0c595e50(iVar2,0xc7edf65,7,*param_3);
  }
  FUN_0c5f7a48(param_2,uStack_29);
  iVar2 = *(int *)(param_2 + 0x54);
  if ((iVar2 != 0) && (*(char *)(param_2 + 0x60) == '\x01')) {
    func_0x0c5975c0(iVar2,0xfffffffa,0x30000);
    func_0x0c595bc8(iVar2,0xfffffffa,0x30000);
    func_0x0c596568(iVar2,0xfffffffa,0x30000);
    func_0x0c595d88(iVar2,0xfffffffa,0x30000);
  }
  FUN_0c7edeb0(param_3,uStack_28,param_4);
  return param_2;
}


