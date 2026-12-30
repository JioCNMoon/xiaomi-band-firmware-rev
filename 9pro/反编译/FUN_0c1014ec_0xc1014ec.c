// FUN_0c1014ec @ 0xc1014ec  (thumb)

undefined4 FUN_0c1014ec(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r6;
  
  iVar2 = FUN_0c0fe930(param_1,5,*(undefined4 *)(param_4 + 0xbc));
  if ((iVar2 != 0) ||
     (((iVar2 = *(int *)(*unaff_r4 + 0xc), iVar2 != 0 &&
       (-1 < (int)((uint)*(byte *)(iVar2 + 6) << 0x1a))) &&
      (iVar2 = FUN_0c0fe930(iVar2,5,*(undefined4 *)(*(int *)(unaff_r6 + 0x10) + 0xbc)), iVar2 != 0))
     )) {
    FUN_0c0fe38a();
    bVar1 = *(byte *)(*(int *)(unaff_r6 + 0xc) + 8);
    if ((bVar1 != 1) && ((bVar1 & 0xf) != 0)) {
      return 1;
    }
  }
  return 0;
}


