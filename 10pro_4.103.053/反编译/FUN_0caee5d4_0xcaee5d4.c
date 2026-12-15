// FUN_0caee5d4 @ 0xcaee5d4  (thumb)

undefined4 FUN_0caee5d4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_1 == param_2) {
    iVar2 = param_1;
    for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
      iVar5 = 0;
      do {
        puVar3 = (undefined8 *)(*(int *)(param_3 + iVar4 * 4) + iVar5 * 8);
        if (iVar5 == iVar4) {
          iVar2 = 0;
        }
        if (iVar5 == iVar4) {
          uVar1 = 0x3ff00000;
        }
        else {
          iVar2 = 0;
          uVar1 = 0;
        }
        uVar6 = FUN_0ca9d09c(iVar2,uVar1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
        iVar2 = (int)uVar6;
        iVar5 = iVar5 + 1;
        *puVar3 = uVar6;
      } while (iVar5 < param_2);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffd;
  }
  return uVar1;
}


