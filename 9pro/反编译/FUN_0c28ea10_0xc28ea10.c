//  @ 0xc28ea10  (thumb)

void FUN_0c28ea10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  switch(param_2) {
  case 2:
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c1c2cf2();
      uVar1 = *(undefined4 *)(param_1 + 0x18);
      param_1 = param_1 + 0x20;
code_r0x0c28ea56:
      FUN_0c28e74c(uVar1,param_1);
      return;
    }
    break;
  default:
    goto LAB_0c28ea5a;
  case 4:
    if (*(int *)(param_1 + 0x70) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 0x70) = uVar1;
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      func_0x0c1c2cf2();
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      param_1 = param_1 + 0x78;
      goto code_r0x0c28ea56;
    }
    break;
  case 5:
    if (*(int *)(param_1 + 0x120) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 0x120) = uVar1;
    }
    if (*(int *)(param_1 + 0x120) != 0) {
      func_0x0c1c2cf2();
      for (iVar2 = *(int *)(*(int *)(param_1 + 0x128) + 4); *(int *)(param_1 + 0x128) != iVar2;
          iVar2 = *(int *)(iVar2 + 4)) {
        FUN_0c28e74c(*(undefined4 *)(param_1 + 0x120),iVar2);
      }
      return;
    }
    break;
  case 7:
    if (*(int *)(param_1 + 200) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(param_1 + 200) = uVar1;
    }
    iVar2 = func_0x0c1baf34(*(undefined4 *)(param_1 + 200),0);
    if (iVar2 == 1) {
      func_0x0c1c30aa(*(undefined4 *)(param_1 + 200),0);
    }
    if (*(int *)(param_1 + 200) == 0) break;
    if (*(int *)(param_1 + 0xcc) != 0) {
code_r0x0c28eaca:
      func_0x0c1c2cf2(*(undefined4 *)(param_1 + 200));
      func_0x0c1c2cf2(*(undefined4 *)(param_1 + 0xcc));
      for (iVar2 = *(int *)(*(int *)(param_1 + 0xd0) + 4); *(int *)(param_1 + 0xd0) != iVar2;
          iVar2 = *(int *)(iVar2 + 4)) {
        iVar3 = FUN_0c28a674(iVar2);
        if (iVar3 == 0) {
          uVar1 = *(undefined4 *)(param_1 + 0xcc);
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 200);
        }
        FUN_0c28e74c(uVar1,iVar2);
      }
      return;
    }
    iVar2 = FUN_0c28aa04(uRam200cea28);
    *(int *)(param_1 + 0xcc) = iVar2;
    if (iVar2 != 0) goto code_r0x0c28eaca;
    uVar1 = 0x2c6c4f7a;
    goto code_r0x0c28ea3c;
  }
  uVar1 = 0x2c6c4f6a;
code_r0x0c28ea3c:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5d57,uVar1);
LAB_0c28ea5a:
  return;
}


