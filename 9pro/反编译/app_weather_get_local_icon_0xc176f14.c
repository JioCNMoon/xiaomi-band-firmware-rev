// app_weather_get_local_icon @ 0xc176f14  (thumb)

undefined8 app_weather_get_local_icon(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined8 uStack_30;
  
  puVar5 = *(undefined4 **)(param_3 + 0x28);
  if (puVar5 == (undefined4 *)0x0) {
    return 0x300000000;
  }
  iVar1 = puVar5[2];
  if (*(int *)(iVar1 + 4) != 0) {
    return 0x300000000;
  }
  *(undefined4 *)(iVar1 + 4) = 1;
  iVar6 = *(ushort *)(param_3 + 6) - 0x2b;
  if (in_stack_00000008 < 1) {
    iVar4 = 3;
    uVar3 = 0;
LAB_0c176fcc:
    show_morning_repot(param_1,iVar1,*puVar5,puVar5[1],uVar3,iVar4,iVar6);
    return 0x300000000;
  }
  uVar3 = *in_stack_0000000c;
  iVar4 = in_stack_0000000c[1];
  uVar2 = puVar5[1];
  if ((iVar6 != 0) || (iVar4 != -1)) goto LAB_0c176fcc;
  uVar7 = func_0x0c152ce0(param_1,iVar1,uVar3,0xffffffff,*puVar5,uVar2);
  if ((int)uVar7 == 0) {
    uVar7 = func_0x0c14ec14(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,0xffffffff,0x81,uVar2,
                            uVar3,0xffffffff,0);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 != 6) {
      uVar8 = func_0x0c152312(param_1,iVar1,(int)uVar7,iVar1);
      if ((int)uVar8 == 0) {
        func_0x0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar7,iVar1);
        iVar1 = extraout_r1_00;
        goto LAB_0c176fcc;
      }
      uStack_40 = *puVar5;
      uStack_3c = puVar5[1];
      uStack_38 = uVar3;
      iStack_34 = iVar4;
      uStack_30 = uVar7;
      func_0x0c14dac4(param_1,&UNK_0c1f75e9,3,&uStack_40);
      uVar3 = extraout_r1_01;
      goto LAB_0c176f90;
    }
  }
  else {
    func_0x0c14d222(param_1,0x2c66398d);
  }
  uVar7 = func_0x0c4751f4(*(undefined4 *)(param_1 + 0x18));
  show_morning_repot(param_1,(int)((ulonglong)uVar7 >> 0x20),*puVar5,puVar5[1],uVar7,1);
  uVar3 = extraout_r1;
LAB_0c176f90:
  func_0x0c14c0d0(param_1,uVar3,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  return 0x300000000;
}


