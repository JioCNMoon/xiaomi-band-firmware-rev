// FUN_0c4736dc @ 0xc4736dc  (thumb)

void FUN_0c4736dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar8 = param_1 + 0x80;
  FUN_0c4402b0();
  iVar1 = FUN_0c453cf8(iVar8);
  iVar2 = FUN_0c453d28(iVar8);
  iVar3 = FUN_0c453d58(iVar8);
  iVar4 = FUN_0c453d88(iVar8);
  uVar7 = (((param_4 - iVar1) - iVar2) - iVar3) - iVar4;
  iVar1 = FUN_0c453d10(iVar8);
  iVar2 = FUN_0c453d40(iVar8);
  iVar3 = FUN_0c453d70(iVar8);
  iVar4 = FUN_0c453da0(iVar8);
  uVar6 = (((param_5 - iVar1) - iVar2) - iVar3) - iVar4;
  uVar9 = *(undefined4 *)(param_1 + 0xc0);
  uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
  uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  if (*(char *)(param_1 + 0xb5) == '\x02') {
    if ((int)uVar6 <= (int)uVar7) {
      uVar7 = uVar6;
    }
    func_0x0c596248(uVar9,uVar7);
  }
  else if (*(char *)(param_1 + 0xb5) == '\x03') {
    if (*(short *)(param_1 + 0xb2) == 0x7fff) {
      if ((int)uVar7 <= (int)uVar6) {
        uVar6 = uVar7;
      }
    }
    else {
      uVar6 = (int)*(short *)(param_1 + 0xb2) << 1;
    }
    func_0x0c596248(uVar9,uVar6,uVar6);
    if ((*(short *)(param_1 + 0xae) != 0x7fff) && (*(short *)(param_1 + 0xb0) != 0x7fff)) {
      uVar5 = 1;
      iVar2 = (int)*(short *)(param_1 + 0xb0) - (int)uVar6 / 2;
      iVar1 = (int)*(short *)(param_1 + 0xae) - (int)uVar6 / 2;
      goto SUB_0c597290;
    }
  }
  else {
    func_0x0c5964c0(uVar9,uVar7);
  }
  iVar2 = 0;
  uVar5 = 9;
  iVar1 = 0;
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar9,uVar5,iVar1,iVar2);
  return;
}


