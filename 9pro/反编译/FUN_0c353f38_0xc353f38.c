//  @ 0xc353f38  (thumb)

undefined4 FUN_0c353f38(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int in_stack_00000000;
  int in_stack_00000004;
  undefined4 uVar6;
  
  if (((1 < in_stack_00000000) && (*(int *)(in_stack_00000004 + 4) == -7)) &&
     (uVar2 = *(undefined4 *)(in_stack_00000004 + 8), *(int *)(in_stack_00000004 + 0xc) == -1)) {
    uVar6 = 0x2c709ca2;
    uVar3 = func_0x0c35f55e();
    if ((int)uVar3 != 0) {
      uVar6 = 0x2c709ca9;
      uVar3 = func_0x0c35f55e(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,0xffffffff,0x2c709ca9);
      if ((int)uVar3 != 0) {
        uVar3 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar3 >> 0x20),uVar2,0xffffffff,0x2c709ca2)
        ;
        iVar1 = (int)((ulonglong)uVar3 >> 0x20);
        uVar6 = (undefined4)uVar3;
        uVar3 = func_0x0c1520f8(param_1,iVar1,uVar2,0xffffffff,0x2c709ca9);
        uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
        if (iVar1 == 3) {
          func_0x0c35e5e0(3,0x2c709cc8,0x2c709d80,0x452,0x2c709d80);
          lVar5 = (ulonglong)extraout_r1_00 << 0x20;
        }
        else {
          uVar4 = func_0x0c15235c(param_1,uVar2,uVar6,iVar1,1);
          lVar5 = func_0x0c3646c8(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar6,iVar1,(int)uVar4);
        }
        func_0x0c35baf8(param_1,(int)((ulonglong)lVar5 >> 0x20),uVar6,iVar1);
        func_0x0c35baf8(param_1,extraout_r1,(int)uVar3,uVar2);
        if ((int)lVar5 == 0) {
          return 0;
        }
        uVar2 = func_0x0c426040(*(undefined4 *)((int)lVar5 + 4));
        return uVar2;
      }
    }
    func_0x0c35e5e0(3,0x2c709daa,0x2c709d98,0x295,uVar6);
  }
  return 0;
}


