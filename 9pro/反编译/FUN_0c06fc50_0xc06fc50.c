//  @ 0xc06fc50  (thumb)

void FUN_0c06fc50(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  
  puVar6 = *(undefined1 **)(param_1 + 0xb0);
  iVar8 = *(int *)(param_1 + 0x8c);
  iVar3 = *(int *)(param_1 + 0x90);
  iVar5 = *(int *)(puVar6 + 0x28);
  uVar7 = *(uint *)(puVar6 + 0x20);
  iVar1 = redirect_url();
  if ((iVar1 == 0) && (iVar1 = redirect_url(param_1), iVar1 == 0)) {
    uVar2 = 0;
    if (iVar5 == 0) {
      FUN_0c064b8a(0x2c5d9db0,0x485,0);
      uVar2 = extraout_r1;
    }
    uVar4 = iVar3 + iVar8;
    func_0x0c4349c0(iVar5,uVar2,uVar7 & 0xffff);
    if (uVar4 <= (uVar7 & 0xffff)) {
      uVar2 = *(undefined4 *)(param_1 + 0x84);
      iVar1 = iVar5;
      uVar7 = uVar4;
      if (*(uint *)(param_1 + 0x8c) < uVar4) {
        func_0x0c4349f0(iVar5,uVar2);
        uVar2 = *(undefined4 *)(param_1 + 0x88);
        iVar1 = *(int *)(param_1 + 0x8c) + iVar5;
        uVar7 = uVar4 - *(int *)(param_1 + 0x8c);
      }
      func_0x0c4349f0(iVar1,uVar2,uVar7);
      *(uint *)(param_1 + 0x94) = uVar4;
      iVar1 = redirect_url(param_1);
      if (iVar1 == 0) {
        func_0x0c49884c(*puVar6,iVar5,uVar4);
        func_0x0c03c134(puVar6 + 0x30);
      }
      else {
        func_0x0c498848(iVar5,uVar4);
        func_0x0c046e58(param_1);
      }
    }
  }
  return;
}


