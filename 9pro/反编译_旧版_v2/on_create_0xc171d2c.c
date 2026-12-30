// on_create @ 0xc171d2c  (thumb)

undefined4 on_create(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  undefined1 auStack_40 [28];
  
  uVar7 = func_0x0c1567c8();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar2 == 6) {
LAB_0c171db2:
    uVar6 = 0;
  }
  else {
    func_0x0c14e910(param_1,auStack_40,7);
    func_0x0c14e63a(auStack_40,0x3c);
    uVar6 = *(undefined4 *)(in_stack_00000008 * 8 + 0x2c663a38);
    func_0x0c14e6e8(auStack_40,uVar6);
    iVar4 = *(int *)(in_stack_00000008 * 8 + 0x2c663a3c);
    if (iVar4 != 0) {
      func_0x0c14e63a(auStack_40,0x20);
      func_0x0c14e6e8(auStack_40,iVar4);
      func_0x0c14e6e8(auStack_40,0x2c7af214);
      uVar8 = func_0x0c1567c8(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1]);
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      iVar4 = (int)uVar8;
      if (iVar3 == 6) {
        func_0x0c14c0d0(param_1,6,(int)uVar7,iVar2);
        func_0x0c14b038(auStack_40);
        goto LAB_0c171db2;
      }
      iVar1 = iVar3;
      for (iVar5 = 0; iVar5 < (int)(*(uint *)(iVar4 + 4) & 0x7fffffff); iVar5 = iVar5 + 1) {
        iVar1 = func_0x0c14b04c(iVar4,iVar5);
        if (iVar1 == 0x22) {
          func_0x0c14e6e8(auStack_40,0x2c6636ba);
          iVar1 = extraout_r1_01;
        }
        else {
          func_0x0c14e5ce(auStack_40,iVar1);
          iVar1 = extraout_r1_02;
        }
      }
      func_0x0c14c0d0(param_1,iVar1,iVar4,iVar3);
      func_0x0c14e63a(auStack_40,0x22);
    }
    func_0x0c14e63a(auStack_40,0x3e);
    func_0x0c14e810(auStack_40,extraout_r1_00,(int)uVar7,iVar2);
    func_0x0c14e6e8(auStack_40,0x2c6636c1);
    func_0x0c14e6e8(auStack_40,uVar6);
    func_0x0c14e63a(auStack_40,0x3e);
    uVar6 = func_0x0c14efb0(auStack_40);
  }
  return uVar6;
}


