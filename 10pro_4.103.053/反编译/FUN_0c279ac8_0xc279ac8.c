// FUN_0c279ac8 @ 0xc279ac8  (thumb)

int FUN_0c279ac8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0ca458ec();
  if (iVar1 == 0) {
    return 0;
  }
  uVar3 = 0xc279ae1;
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar1 * 2) = unaff_r4;
  iVar1 = FUN_0ca461b4((int)uVar4,0,iVar1,in_r3,&stack0xfffffff8,uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


