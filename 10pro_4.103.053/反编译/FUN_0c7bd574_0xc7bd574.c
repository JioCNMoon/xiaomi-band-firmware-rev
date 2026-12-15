// FUN_0c7bd574 @ 0xc7bd574  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bd5f6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bd5fa) */

void FUN_0c7bd574(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != 0) && (param_3 != 0)) {
    func_0x0c597290(param_1,2,0);
    uVar1 = func_0x0c596100(param_3,0,0x27);
    if ((uVar1 & 0xff) == 1) {
      func_0x0c595b38(param_1,3,0);
      func_0x0c595b38(param_2,3,0);
    }
    else {
      func_0x0c595b38(param_1,1,0);
      func_0x0c595b38(param_2,1,0);
    }
    uVar2 = FUN_0c909348(0x20119f44);
    func_0x0c595d58(param_2,uVar2,0);
    uStack_1c = CONCAT13((char)(uVar1 >> 0x18),0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(param_2,uStack_1c,0);
    uVar2 = FUN_0c909348(0x2011a148);
    func_0x0c595d58(param_1,uVar2,0);
    (*(code *)0x1c075755)(param_1,3);
    return;
  }
  return;
}


