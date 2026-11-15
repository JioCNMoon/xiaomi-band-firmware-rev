//  @ 0xc398a70  (thumb)

undefined4 FUN_0c398a70(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar3 = func_0x0c38e47c();
    }
    else {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar3 = func_0x0c1bf09c(uVar3);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    func_0x0c37db40();
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x10);
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x14),0x4000);
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    sVar1 = func_0x0c38e5d0(param_1,100);
    sVar2 = func_0x0c38e5d0(param_1,100);
    func_0x0c1baf58(uVar3,(int)sVar1,(int)sVar2);
    FUN_0c395fd6(param_1,0x2c744a34);
    check_dfx_file_manager_file_index(param_1,0x2c744a3c);
    system_set_dnd_mode_all_day(param_1,0x2c744a44);
    uVar3 = func_0x0c382d38(param_1);
  }
  else {
    uVar3 = 3;
  }
  return uVar3;
}


