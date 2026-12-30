// FUN_0c30194c @ 0xc30194c  (thumb)

undefined4 FUN_0c30194c(undefined1 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  
  iVar1 = FUN_0c071140(0x48);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6f05fc,0x2c6f1cdb);
    uVar2 = 0xfffffff4;
  }
  else {
    *(undefined1 *)(iVar1 + 4) = param_1;
    *(int *)(unaff_r6 + 0x14) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


