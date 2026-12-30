// FUN_0c453c28 @ 0xc453c28  (thumb)

void FUN_0c453c28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r9;
  
code_r0x0c453c28:
  if (param_1 == 0) goto LAB_0c453c54;
  do {
    iVar1 = func_0x0c4c8810();
    if (iVar1 == 0) {
LAB_0c453c60:
      FUN_0c453440();
      return;
    }
    if (unaff_r9 == 0) break;
    while( true ) {
      if ((int)((uint)*(byte *)(iVar1 + 0x80) << 0x1e) < 0) {
        iVar2 = func_0x0c4c9050(0x200d0cbc);
        goto joined_r0x0c453c8a;
      }
      iVar1 = func_0x0c4c9518(iVar1);
      unaff_r9 = 1;
      if (iVar1 != 0) break;
LAB_0c453c54:
      iVar1 = func_0x0c4c8810();
      if (iVar1 == 0) goto LAB_0c453c60;
    }
  } while( true );
  param_1 = func_0x0c4c9518(iVar1);
  goto code_r0x0c453c28;
joined_r0x0c453c8a:
  if (iVar2 == 0) {
LAB_0c453cb4:
    FUN_0c458180();
    FUN_0c453440();
    return;
  }
  iVar3 = func_0x0c4c9518(*(undefined4 *)(iVar2 + 8),iVar1);
  if (iVar3 == 0) {
    func_0x0c4c8f20(0x200d0cbc);
    goto LAB_0c453cb4;
  }
  iVar2 = func_0x0c4c8810(0x200d0cbc,iVar2);
  goto joined_r0x0c453c8a;
}


