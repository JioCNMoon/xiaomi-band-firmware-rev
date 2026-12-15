// FUN_0c57ca54 @ 0xc57ca54  (thumb)

void FUN_0c57ca54(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (*(char *)(param_1 + 0x2f4) != '\0') {
    *(undefined1 *)(param_1 + 0x2f4) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x300),0,*(undefined4 *)(param_1 + 0x2f0))
    ;
  }
  *(undefined1 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  if (*(char *)(param_1 + 0x2fc) != '\0') {
    *(undefined1 *)(param_1 + 0x2fc) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x300),1,*(undefined4 *)(param_1 + 0x2f8))
    ;
  }
  iVar4 = *(int *)(param_1 + 0x26c);
  uVar1 = *(uint *)(param_1 + 0x270);
  uVar2 = *(uint *)(param_1 + 0x274);
  *(undefined1 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  if (uVar1 == 0xffffffff) {
    while (uVar2 != 0) {
      uVar2 = uVar2 + 1;
      *(uint *)(param_1 + 0x274) = uVar2;
    }
  }
  else {
    uVar5 = (uVar1 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar1 < uVar2) {
        bVar6 = uVar1 + 1 == uVar2;
        uVar2 = uVar2 + 1;
        if (bVar6) goto LAB_0c57cac2;
        *(uint *)(param_1 + 0x274) = uVar2;
      }
      iVar4 = *(int *)(param_1 + 0x280);
      uVar2 = *(uint *)(param_1 + 0x284);
      uVar1 = *(uint *)(param_1 + 0x288);
      *(uint *)(param_1 + 0x274) = uVar5;
      goto joined_r0x0c57cacc;
    }
    while ((uVar3 = uVar5, uVar2 + iVar4 <= uVar1 || (uVar3 = uVar2, uVar1 - uVar2 != -1))) {
      uVar2 = uVar3 + 1;
      *(uint *)(param_1 + 0x274) = uVar2;
    }
  }
LAB_0c57cac2:
  iVar4 = *(int *)(param_1 + 0x280);
  uVar2 = *(uint *)(param_1 + 0x284);
  uVar1 = *(uint *)(param_1 + 0x288);
joined_r0x0c57cacc:
  if (uVar2 == 0xffffffff) {
    while (uVar1 != 0) {
      uVar1 = uVar1 + 1;
      *(uint *)(param_1 + 0x288) = uVar1;
    }
  }
  else {
    uVar5 = (uVar2 + 1) - iVar4;
    if (iVar4 == 0) {
      while (uVar2 < uVar1) {
        bVar6 = uVar1 == uVar2 + 1;
        uVar1 = uVar1 + 1;
        if (bVar6) goto LAB_0c57cb26;
        *(uint *)(param_1 + 0x288) = uVar1;
      }
      *(uint *)(param_1 + 0x288) = uVar5;
    }
    else {
      while ((uVar3 = uVar5, iVar4 + uVar1 <= uVar2 || (uVar3 = uVar1, uVar2 - uVar1 != -1))) {
        uVar1 = uVar3 + 1;
        *(uint *)(param_1 + 0x288) = uVar1;
      }
    }
  }
LAB_0c57cb26:
  func_0x0c596e18(param_1 + 0x290,0,0x30);
  func_0x0c596e18(param_1 + 0x2c0,0,0x30);
  *(undefined4 *)(param_1 + 0x260) = 0;
  return;
}


