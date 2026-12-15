// FUN_0c1412d8 @ 0xc1412d8  (thumb)

/* WARNING: Possible PIC construction at 0x0c1412f0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1412f4) */
/* WARNING: Removing unreachable block (ram,0x0c1412f8) */
/* WARNING: Removing unreachable block (ram,0x0c1412fc) */

void FUN_0c1412d8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[7];
  if ((int)((uint)*(byte *)(param_1 + 0x1d) << 0x1c) < 0) {
    func_0x0c196174(*param_1,0xc,param_1);
    uVar1 = *param_1;
  }
  else {
    uVar1 = *param_1;
  }
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
  }
  (*(code *)0x2c6af1)(uVar1,0xd,uVar2);
  return;
}


