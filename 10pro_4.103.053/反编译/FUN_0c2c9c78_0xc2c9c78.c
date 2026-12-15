// FUN_0c2c9c78 @ 0xc2c9c78  (thumb)

void FUN_0c2c9c78(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x858);
  if ((iVar4 != 0) &&
     ((*(int *)(param_1 + 0x80) == 0 || (-1 < *(int *)(*(int *)(param_1 + 0x80) + 4) << 0x1b)))) {
    uVar1 = *(uint *)(param_1 + 0x45c);
    if (uVar1 != 0) {
      uVar3 = 0;
      do {
        while( true ) {
          iVar5 = uVar3 * 0x5c;
          iVar2 = iVar4 + iVar5;
          if (*(int *)(iVar2 + 0xc) == 0) break;
          (**(code **)(iRam200d31b8 + 0x48))();
          *(undefined4 *)(iVar2 + 0xc) = 0;
          *(undefined4 *)(iVar2 + 0x14) = 0;
          FUN_0c2c9728(iVar2 + 0x20);
          (*pcRam200d3014)(*(undefined4 *)(iVar4 + iVar5));
          *(undefined4 *)(iVar4 + iVar5) = 0;
          (*pcRam200d3014)(*(undefined4 *)(iVar2 + 4));
          *(undefined4 *)(iVar2 + 4) = 0;
          uVar1 = *(uint *)(param_1 + 0x45c);
          uVar3 = uVar3 + 1;
          iVar4 = *(int *)(param_1 + 0x858);
          if (uVar1 <= uVar3) goto LAB_0c2c9cfa;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar1);
    }
LAB_0c2c9cfa:
    (*pcRam200d3014)(iVar4);
    *(undefined4 *)(param_1 + 0x858) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c2c9d1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam200d31b8 + 0x44))(param_1);
  return;
}


