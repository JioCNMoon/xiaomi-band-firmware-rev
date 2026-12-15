// FUN_0c27cc54 @ 0xc27cc54  (thumb)

int FUN_0c27cc54(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_0c27bb18();
  iVar2 = FUN_0ca458ec(iVar2 + 0x2ac,0xc27c129);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0xc279ae1;
  uVar4 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  *(undefined4 *)(iVar2 * 2) = unaff_r4;
  iVar2 = FUN_0ca461b4((int)uVar4,0,iVar2,in_r3,&stack0xfffffff8,uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_0ca40254();
  return -*piVar1;
}


