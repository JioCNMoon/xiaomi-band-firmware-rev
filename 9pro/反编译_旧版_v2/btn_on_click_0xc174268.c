// btn_on_click @ 0xc174268  (thumb)

undefined8
btn_on_click(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uStack_30;
  
  puVar8 = &uStack_30;
  uVar5 = confirm_btn_cb(param_1,param_2,0,3,param_5,param_6);
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar2 == 6) {
    iVar4 = 3;
    uVar1 = 0x600000000;
  }
  else {
    uStack_30 = uVar5;
    uVar6 = func_0x0c150154(param_1,&UNK_0c1f4117,0,0,1,puVar8);
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    uVar1 = uVar6;
    if (iVar4 != 6) {
      uVar7 = func_0x0c14dd80(param_1);
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      uVar1 = CONCAT44(iVar3,(int)uVar6);
      if (iVar3 != 6) {
        func_0x0c156150(param_1,7,(int)uVar7,iVar3,0x85,puVar8,uVar5,7);
        func_0x0c156150(param_1,7,(int)uVar7,iVar3,0x86,puVar8,uVar6,7);
        return uVar7;
      }
    }
  }
  func_0x0c14c0d0(param_1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar5,iVar2);
  func_0x0c14c0d0(param_1,extraout_r1,(int)uVar1,iVar4);
  return 0x600000000;
}


