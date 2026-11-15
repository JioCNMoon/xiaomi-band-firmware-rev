//  @ 0xc0e5104  (thumb)

void FUN_0c0e5104(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr2;
  undefined4 in_cr3;
  int iVar9;
  
  coprocessor_function2(0xc,0,3,in_cr2,in_cr0,in_cr3);
  coprocessor_loadlong(0xc,in_cr2,unaff_r5 + -0x18c);
  coprocessor_function2(0xc,3,3,in_cr2,in_cr1,in_cr3);
  func_0x0c09986c();
  iVar5 = *param_1;
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c63fe63,0x2c7439c5,0x2c6415e2);
  }
  else {
    iVar1 = func_0x0c0ebd94(iVar5 + 6);
    if (iVar1 == -1) {
      func_0x0c06b0e8(3,0x2c63fe8e,0x2c7439c5,0x2c6415e2);
    }
    else {
      uVar3 = *(undefined4 *)(iVar5 + 0x1c);
      iVar9 = iVar1;
      func_0x0c06b0e8(6,0x2c63fece,0x2c7439c5,0x2c6415e2,param_1[0xb],uVar3,iVar1);
      iVar6 = param_1[0xb];
      if (iVar6 < 0) {
        uVar2 = func_0x0c090b8c(iVar6);
        func_0x0c06b0e8(3,0x2c63ff1a,0x2c7439c5,0x2c6415e2,uVar2,uVar3,iVar9);
        func_0x0c0e9974(iVar1);
        func_0x0c0e99b4(iVar1);
        iVar6 = -0xff;
      }
      else {
        *(int *)(iVar1 * 0x2f8 + 0x200ba774) = iVar6;
        if ((*(char *)(iVar5 + 4) == '\0') && (*(int *)(iVar1 * 0x2f8 + 0x200ba778) != 0)) {
          if (*(int *)(iVar5 + 0x20) != 0) {
            func_0x0c070790();
            *(undefined4 *)(iVar5 + 0x20) = 0;
          }
          uVar2 = *(undefined4 *)(iVar1 * 0x2f8 + 0x200ba774);
          uVar4 = *(undefined4 *)(iVar1 * 0x2f8 + 0x200ba778);
          pcVar7 = *(code **)(iVar5 + 0x28);
          uVar8 = *(undefined4 *)(iVar5 + 0x1c);
          uVar3 = FUN_0c0e0a30();
          (*pcVar7)(uVar8,uVar2,uVar4,0,0,uVar3);
          return;
        }
      }
      if (*(int *)(iVar5 + 0x20) != 0) {
        func_0x0c070790();
        *(undefined4 *)(iVar5 + 0x20) = 0;
      }
      uVar4 = *(undefined4 *)(iVar5 + 0x20);
      uVar2 = *(undefined4 *)(iVar1 * 0x2f8 + 0x200ba778);
      uVar8 = *(undefined4 *)(iVar5 + 0x1c);
      pcVar7 = *(code **)(iVar5 + 0x28);
      uVar3 = FUN_0c0e0a30();
      (*pcVar7)(uVar8,iVar6,uVar2,uVar4,0,uVar3);
    }
    func_0x0c070790(iVar5);
  }
  return;
}


