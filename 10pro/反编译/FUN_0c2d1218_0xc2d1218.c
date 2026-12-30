// FUN_0c2d1218 @ 0xc2d1218  (thumb)

undefined4 FUN_0c2d1218(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c112a7c(*(undefined4 *)(param_1 + 8));
  if (iVar1 != -1) {
    if (-1 < *(int *)(param_1 + 0xc)) {
      iVar1 = FUN_0c0f9e48();
      if (iVar1 != 0) goto LAB_0c2d1240;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
    return 0;
  }
LAB_0c2d1240:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  return 0xfffffffe;
}


