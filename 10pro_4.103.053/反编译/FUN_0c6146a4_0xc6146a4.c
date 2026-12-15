// FUN_0c6146a4 @ 0xc6146a4  (thumb)

void FUN_0c6146a4(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c5f77ac();
  if (iVar2 != 0) {
    if (*(char *)(param_1 + 0x60) == '\0') {
      func_0x0c595b38(iVar2,1);
    }
    FUN_0c909364(iVar2,0x20119f8c,0xff,0);
    func_0x0c596ca0(iVar2,0);
    func_0x0c5964c0(iVar2,*(undefined4 *)(param_3 + param_2 * 0x1c + 0x24));
  }
  iVar2 = FUN_0c5f78a4(param_1);
  if (iVar2 != 0) {
    FUN_0c909364(iVar2,0x20119f5c,0xff,0);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(iVar2,uStack_1c,0);
    func_0x0c596ca0(iVar2,0);
    func_0x0c5964c0(iVar2,*(undefined4 *)(param_3 + param_2 * 0x1c + 0x24));
  }
  if ((param_2 == 1) && (iVar2 = FUN_0c5f78a4(param_1), iVar2 != 0)) {
    cVar1 = *(char *)(*(int *)(param_3 + 0x48) + 0x14);
    if (cVar1 == '\x01') {
      uVar3 = 0x2cc49b44;
    }
    else {
      if (cVar1 != '\x02') {
        return;
      }
      uVar3 = 0x2cc49adc;
    }
    uVar3 = FUN_0ca41974(uVar3);
    (*(code *)0x1c075625)(iVar2,uVar3);
    return;
  }
  return;
}


