// get_weather_data_by_wcn @ 0xc190718  (thumb)

void get_weather_data_by_wcn(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = *(undefined4 *)(param_2 + 8);
  uStack_14 = *(undefined4 *)(param_2 + 0xc);
  on_signal(param_1 + 100,&uStack_18,8);
  iVar2 = *(int *)(param_1 + 0x50c) + 1;
  iVar1 = *(int *)(param_1 + 200) + 1;
  *(int *)(param_1 + 0x50c) = iVar2;
  *(int *)(param_1 + 200) = iVar1;
  uVar3 = func_0x0c486028(uStack_14);
  uVar4 = func_0x0c486028(uStack_18);
  uVar5 = func_0x0c486028(*(undefined4 *)(param_2 + 0xc));
  uVar6 = func_0x0c486028(*(undefined4 *)(param_2 + 8));
  func_0x0c06b0e8(6,0x2c673182,0x2c670e35,0x2c674d59,uVar6,uVar5,uVar4,uVar3,iVar2,iVar1);
  return;
}


