// FUN_0c6d8ce0 @ 0xc6d8ce0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d8d60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d8d64) */

void FUN_0c6d8ce0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 + 0x48;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x40) + 0x20))(iVar5,0x1e);
  *(int *)(param_1 + 0x3e28) = iVar2;
  if (0 < iVar2) {
    iVar4 = 0;
    iVar2 = iVar5;
    do {
      uVar1 = FUN_0c6db514(iVar2);
      *(undefined1 *)(iVar2 + 0x18e) = uVar1;
      iVar3 = FUN_0c6e0bf0(*(undefined4 *)(iVar2 + 0x188),iVar2 + 0x100);
      if (iVar3 == 0) {
        iVar3 = 0x2ccef414;
      }
      FUN_0ca4ecfc(iVar2 + 400,iVar3,0x80);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x210;
    } while (iVar4 < *(int *)(param_1 + 0x3e28));
  }
  (**(code **)(*(int *)(param_1 + 0x40) + 0x24))(param_1 + 0x3e2c);
  (*(code *)0x1c0658c5)(param_1 + 0x3e6c,iVar5);
  return;
}


