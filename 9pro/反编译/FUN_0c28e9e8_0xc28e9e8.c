// FUN_0c28e9e8 @ 0xc28e9e8  (thumb)

void FUN_0c28e9e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *unaff_r10;
  undefined8 uVar5;
  
  uVar5 = (*unaff_r10)(param_1,*(undefined1 *)(param_2 * 2));
  iVar4 = (int)uVar5;
  switch((int)((ulonglong)uVar5 >> 0x20)) {
  case 2:
    if (*(int *)(iVar4 + 0x18) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(iVar4 + 0x18) = uVar1;
    }
    if (*(int *)(iVar4 + 0x18) != 0) {
      FUN_0c1c2cf2();
      uVar1 = *(undefined4 *)(iVar4 + 0x18);
      iVar4 = iVar4 + 0x20;
code_r0x0c28ea56:
      FUN_0c28e74c(uVar1,iVar4);
      return;
    }
    break;
  default:
    goto LAB_0c28ea5a;
  case 4:
    if (*(int *)(iVar4 + 0x70) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(iVar4 + 0x70) = uVar1;
    }
    if (*(int *)(iVar4 + 0x70) != 0) {
      FUN_0c1c2cf2();
      uVar1 = *(undefined4 *)(iVar4 + 0x70);
      iVar4 = iVar4 + 0x78;
      goto code_r0x0c28ea56;
    }
    break;
  case 5:
    if (*(int *)(iVar4 + 0x120) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(iVar4 + 0x120) = uVar1;
    }
    if (*(int *)(iVar4 + 0x120) != 0) {
      FUN_0c1c2cf2();
      for (iVar2 = *(int *)(*(int *)(iVar4 + 0x128) + 4); *(int *)(iVar4 + 0x128) != iVar2;
          iVar2 = *(int *)(iVar2 + 4)) {
        FUN_0c28e74c(*(undefined4 *)(iVar4 + 0x120),iVar2);
      }
      return;
    }
    break;
  case 7:
    if (*(int *)(iVar4 + 200) == 0) {
      uVar1 = FUN_0c28aa04(uRam200cea28);
      *(undefined4 *)(iVar4 + 200) = uVar1;
    }
    iVar2 = watch_stress(*(undefined4 *)(iVar4 + 200),0);
    if (iVar2 == 1) {
      FUN_0c1c30aa(*(undefined4 *)(iVar4 + 200),0);
    }
    if (*(int *)(iVar4 + 200) == 0) break;
    if (*(int *)(iVar4 + 0xcc) != 0) {
code_r0x0c28eaca:
      FUN_0c1c2cf2(*(undefined4 *)(iVar4 + 200));
      FUN_0c1c2cf2(*(undefined4 *)(iVar4 + 0xcc));
      for (iVar2 = *(int *)(*(int *)(iVar4 + 0xd0) + 4); *(int *)(iVar4 + 0xd0) != iVar2;
          iVar2 = *(int *)(iVar2 + 4)) {
        iVar3 = FUN_0c28a674(iVar2);
        if (iVar3 == 0) {
          uVar1 = *(undefined4 *)(iVar4 + 0xcc);
        }
        else {
          uVar1 = *(undefined4 *)(iVar4 + 200);
        }
        FUN_0c28e74c(uVar1,iVar2);
      }
      return;
    }
    iVar2 = FUN_0c28aa04(uRam200cea28);
    *(int *)(iVar4 + 0xcc) = iVar2;
    if (iVar2 != 0) goto code_r0x0c28eaca;
    uVar1 = 0x2c6c4f7a;
    goto FUN_0c28ea3c;
  }
  uVar1 = 0x2c6c4f6a;
FUN_0c28ea3c:
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5d57,uVar1);
LAB_0c28ea5a:
  return;
}


