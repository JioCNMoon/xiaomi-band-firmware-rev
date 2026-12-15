// enqueue @ 0xc68a981  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  piVar1 = _DAT_0c68aa50;
  uVar2 = 0;
  if (*_DAT_0c68aa50 != 0) {
    if (4 < param_2) {
      return 0;
    }
    if (param_2 == 0) {
      uVar2 = func_0x0c597170();
      uVar3 = func_0x0c909348(_DAT_0c68aa58);
      func_0x0c595d58(uVar2,uVar3,0);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
      func_0x0c5966a0(uVar2,uStack_1c,0);
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c595c20(uVar2,*(undefined4 *)(*piVar1 + 0x28));
      func_0x0c595d88(uVar2,4,0);
      return uVar2;
    }
    uVar2 = func_0x0c5f6ed4();
    func_0x0c5f6f20(uVar2,0,*(undefined4 *)(*piVar1 + param_2 * 4),0,0,0,5);
    uVar3 = func_0x0c5f77ac(uVar2);
    func_0x0c5973b8(uVar3,*(undefined4 *)(*piVar1 + param_2 * 4),
                    *(undefined4 *)(*piVar1 + param_2 * 4 + 0x10));
    uVar3 = func_0x0c5f7a38(uVar2);
    func_0x0c88e544(*(undefined4 *)*piVar1,uVar3);
    func_0x0c595e50(uVar3,_DAT_0c68aa54,7,4);
    func_0x0c5964b8(uVar3,4);
  }
  return uVar2;
}


