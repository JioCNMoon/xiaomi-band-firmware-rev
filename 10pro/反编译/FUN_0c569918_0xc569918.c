// FUN_0c569918 @ 0xc569918  (thumb)

undefined4 FUN_0c569918(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_stack_000003a0;
  undefined4 in_stack_ffffffd0;
  undefined1 uVar8;
  undefined4 uVar7;
  
  uVar8 = (undefined1)((uint)in_stack_ffffffd0 >> 0x18);
  if ((param_1 == 0) && (param_2 == 0)) {
    FUN_0c130d20(3,0x2cbd712c,0x2cbda5b4,0x2cd37b38);
  }
  else {
    iVar2 = func_0x0c4c9578(param_1,param_2,param_3,in_stack_000003a0);
    if (iVar2 != 0) {
      iVar3 = func_0x0c4c9448(param_1,0,0x5a);
      uVar1 = func_0x0c4c9448(param_1,0,0x59);
      iVar4 = func_0x0c4c9448(param_1,0,0x58);
      uVar7 = CONCAT13(uVar8,(int3)iVar4);
      uVar5 = func_0x0c4c9448(param_1,0,0x5c,(uint)(iVar4 << 8) >> 0x18,uVar7,iVar4);
      iVar4 = func_0x0c4c9448(param_2,0,0x5a);
      uVar6 = FUN_0c9a66bc(iVar2);
      func_0x0c4c7e08(0);
      func_0x0c4c8e78(uVar6,iVar3,0);
      func_0x0c4c8da0(uVar6,uVar1,0);
      func_0x0c4c8a70(uVar6,uVar7,0);
      func_0x0c4c9560(uVar6,uVar5,0);
      func_0x0c4c80e8(uVar6,*(undefined4 *)(iVar3 + 0xc));
      if (param_1 == param_2) {
        uVar5 = func_0x0c4c7bb0(param_1);
        func_0x0c4c9490(uVar6,uVar5);
        func_0x0c4c9188(uVar6,1,0);
      }
      else {
        func_0x0c4c9188(uVar6,1,0,*(int *)(iVar4 + 0xc) + 2);
      }
      func_0x0c4c7e08(1);
      func_0x0c4c8d90(uVar6);
      return uVar6;
    }
    FUN_0c130d20(3,0x2cbd9564,0x2cbda5b4,0x2cd37b38);
  }
  return 0;
}


