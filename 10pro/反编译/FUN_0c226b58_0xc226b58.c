// FUN_0c226b58 @ 0xc226b58  (FUN_0c3a2658)

undefined4 FUN_0c226b58(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    FUN_0c21ce7c(0x200c98a4,&UNK_0c2e67d9,param_3,param_4,param_4);
    iVar1 = report_screen_on_count_power_event(0xa0);
    *param_2 = iVar1;
    func_0x0c223994(param_1,iVar1 + 0x18);
    iVar1 = *param_2;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(iVar1 + 0x18) = iVar1;
    iVar1 = *param_2;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)(*param_2 + 0xc) = param_1;
    iVar1 = *param_2;
    uVar2 = func_0x0c256890();
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    func_0x0c256abc(*(undefined4 *)(*param_2 + 0x10),0xd,5);
    func_0x0c256abc(*(undefined4 *)(*param_2 + 0x10),6,5);
    return 0;
  }
  return 0xffffffea;
}


