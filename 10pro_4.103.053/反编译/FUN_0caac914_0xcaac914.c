// FUN_0caac914 @ 0xcaac914  (thumb)

void FUN_0caac914(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0caaf2b4(0x2cd062ec);
  if (uVar1 < 5) {
    if (*(int *)(param_1 + 0x10) == 0) goto LAB_0caac926;
LAB_0caac944:
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar1) {
      FUN_0c1e8080(0x2cc3c42c,uVar3);
    }
    uVar1 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar1 < 5) goto LAB_0caac926;
    FUN_0c1e805c(0x2cd063f0);
    iVar2 = *(int *)(param_1 + 0x18);
  }
  else {
    FUN_0c1e805c(0x2cd063d8,*(undefined1 *)(param_1 + 8));
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_0caac944;
LAB_0caac926:
    iVar2 = *(int *)(param_1 + 0x18);
  }
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar1 = FUN_0caaf2b4(0x2cd062ec);
    if (4 < uVar1) {
      FUN_0c1e8080(0x2cbefca4,uVar3);
      uVar1 = FUN_0caaf2b4(0x2cd062ec);
      goto joined_r0x0caac984;
    }
  }
  uVar1 = FUN_0caaf2b4(0x2cd062ec);
joined_r0x0caac984:
  if (uVar1 < 5) {
    return;
  }
  FUN_0ca4ef74(6,0x2cd06400);
  return;
}


