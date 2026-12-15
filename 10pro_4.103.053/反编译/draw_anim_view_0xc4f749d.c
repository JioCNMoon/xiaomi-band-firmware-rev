// draw_anim_view @ 0xc4f749d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 draw_anim_view(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x20);
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = func_0x0c4c1004(uVar1,param_2,uVar2,uVar3);
  if ((int)uVar6 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c4f752c,_DAT_0c4f7524,0xe2);
  }
  else {
    uStack_28 = uVar4;
    uStack_24 = uVar5;
    uVar6 = func_0x0c4c19b0(uVar1,(int)((ulonglong)uVar6 >> 0x20),uVar2,uVar3,uVar4,uVar5,1,
                            &uStack_28);
    uVar7 = func_0x0c4c0edc();
    if ((int)uVar7 == 0) {
      func_0x0c4c1044(uVar1,(int)((ulonglong)uVar7 >> 0x20),(int)uVar6,
                      (int)((ulonglong)uVar6 >> 0x20));
      return 1;
    }
    func_0x0ca4ef40(3,0,_DAT_0c4f7528,_DAT_0c4f7524,0xea);
    func_0x0c4c1d40(uVar1);
  }
  return 0;
}


