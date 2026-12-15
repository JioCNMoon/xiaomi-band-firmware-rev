// FUN_0c1ba0f8 @ 0xc1ba0f8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff36) */
/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */

undefined4 FUN_0c1ba0f8(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined8 uVar5;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cbbdfac);
  if (puVar2[1] == 0) {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  uVar4 = *puVar2;
  iVar3 = FUN_0c1a011c(param_1,2,0x2cbbc778,0x2cd76618);
  uVar5 = FUN_0c1a03b4(param_1,3,0,0);
  if ((int)((ulonglong)uVar5 >> 0x20) != (int)uVar5 >> 0x1f) {
    FUN_0c19fc20(param_1,3,0x2cbbe09c);
  }
  iVar3 = FUN_0ca47358(uVar4,(int)uVar5,*(undefined4 *)(iVar3 * 4 + 0x2cd7660c));
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_0ca40254();
    iVar3 = *piVar1;
    FUN_0c19e0bc(param_1);
    uVar4 = FUN_0ca4e8c0(iVar3);
    FUN_0c19e154(param_1,uVar4);
    FUN_0c19e0f0(param_1,extraout_r1,iVar3,iVar3 >> 0x1f);
    return 3;
  }
  uVar5 = FUN_0ca473f0(uVar4);
  FUN_0c19e0f0(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
  return 1;
}


