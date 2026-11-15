//  @ 0xc2bd908  (thumb)

int FUN_0c2bd908(void)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if ((uint)uRam200cfe70 == 0 && uRam200cfe70._4_4_ == 0) {
    uVar3 = func_0x0c06b470(0);
  }
  else {
    uVar3 = func_0x0c06b470(0);
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    uRam200cfe70._4_4_ = uRam200cfe70._4_4_ + (uint)(0xfffffffe < (uint)uRam200cfe70);
    bVar2 = (uint)uRam200cfe70 + 1 < (uint)uVar3;
    if ((int)((uRam200cfe70._4_4_ - iVar1) - (uint)bVar2) < 0 ==
        (SBORROW4(uRam200cfe70._4_4_,iVar1) != SBORROW4(uRam200cfe70._4_4_ - iVar1,(uint)bVar2)))
    goto LAB_0c2bd956;
  }
  uRam200cfe70 = uVar3;
  if (iRam200cf8dc != 0) {
    func_0x0c07bbb2();
    iRam200cf8dc = 0;
    uRam200ab83c = 0xffffffff;
  }
  uRam200ab83c = func_0x0c453ac0();
  uVar3 = uRam200cfe70;
LAB_0c2bd956:
  uRam200cfe70._4_4_ = (int)((ulonglong)uVar3 >> 0x20);
  uRam200cfe70._0_4_ = (uint)uVar3;
  return iRam200cf8dc;
}


