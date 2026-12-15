// FUN_0c6cc698 @ 0xc6cc698  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cc6d0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cc6d4) */

void FUN_0c6cc698(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  
  iVar1 = (**(code **)(iRam200eade4 + 0x68))(1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x44) != 0)) {
    sVar3 = *(short *)(iVar1 + 0x14);
    if (sVar3 == 4) {
      sVar3 = 0;
    }
    *(short *)(*(int *)(iVar1 + 0x44) + 0x14) = sVar3;
  }
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar2,0x2cc6d758);
  (*(code *)0x1c02afdd)(uVar2,2,0);
  return;
}


