// FUN_0c21bf58 @ 0xc21bf58  (thumb)

int FUN_0c21bf58(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r5;
  
  if (param_1 < 3) {
    FUN_0c124180(0x2cb3dcc4,0x27f,0);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c1245bc();
    unaff_r5 = *puVar1;
    iVar2 = FUN_0c0f9e48(param_1);
    if (iVar2 != -1) {
      return iVar2;
    }
    piVar3 = (int *)FUN_0c1245bc();
    iVar2 = *piVar3;
    if ((iVar2 != 4) && (iVar2 != 0x73)) {
      iVar2 = -iVar2;
      goto LAB_0c21bf8a;
    }
  }
  iVar2 = 0;
LAB_0c21bf8a:
  puVar1 = (undefined4 *)FUN_0c1245bc();
  *puVar1 = unaff_r5;
  return iVar2;
}


