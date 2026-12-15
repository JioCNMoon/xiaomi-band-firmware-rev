// FUN_0c6cd6cc @ 0xc6cd6cc  (thumb)

void FUN_0c6cd6cc(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = func_0x0c597818(param_2,0xc6cd6cd);
  iVar2 = func_0x0c597298(param_2);
  iVar7 = (int)param_1;
  puVar6 = *(undefined4 **)(iVar1 + 0x1c);
  iVar1 = func_0x0c596828(iVar7,0,100,*puVar6,puVar6[2]);
  iVar3 = func_0x0c596828(iVar7,0,100,puVar6[1],puVar6[3]);
  iVar4 = func_0x0c596828(iVar7,0,100,puVar6[4],puVar6[6]);
  iVar7 = func_0x0c596828(iVar7,0,100,puVar6[5],puVar6[7]);
  piVar5 = *(int **)(param_2 + 0x18);
  if ((((iVar1 == *piVar5) && (iVar3 == piVar5[1])) && (iVar4 == piVar5[2])) && (iVar7 == piVar5[3])
     ) {
    return;
  }
  func_0x0c597338(0);
  init_car_ctrl_data((float)(longlong)iVar1,param_2);
  vibration_switch_change((float)(longlong)iVar3,param_2);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x8c0) != 1)) {
    FUN_0c6d0040((float)(longlong)iVar4,param_2);
    FUN_0c6d0094((float)(longlong)iVar7,param_2);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x44);
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x44) = 1;
      iVar1 = 1;
    }
    iVar3 = (iVar4 * 0x100) / iVar1;
    if (iVar3 != 0x100) {
      iVar3 = (iVar4 * 0x100 + -0x500) / iVar1;
    }
    *(int *)(param_2 + 0x50) = iVar3;
    *(int *)(param_2 + 0x54) = iVar3;
    func_0x0c596248(param_2,iVar4,iVar4);
  }
  func_0x0c597338(1);
  func_0x0c596038(iVar2);
  (*(code *)0x1c02b969)(iVar2);
  return;
}


