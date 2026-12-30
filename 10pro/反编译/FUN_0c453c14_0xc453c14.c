// FUN_0c453c14 @ 0xc453c14  (thumb)

void FUN_0c453c14(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  
  if (param_1 == 0) {
LAB_0c453c60:
    FUN_0c453440();
    return;
  }
  bVar1 = false;
  do {
    iVar2 = func_0x0c4c9518(unaff_r5);
    if (iVar2 == 0) goto LAB_0c453c54;
    while( true ) {
      unaff_r5 = func_0x0c4c8810(0x200d0ca4,unaff_r5);
      if (unaff_r5 == 0) goto LAB_0c453c60;
      if (!bVar1) break;
      while( true ) {
        if ((int)((uint)*(byte *)(unaff_r5 + 0x80) << 0x1e) < 0) {
          iVar2 = func_0x0c4c9050(0x200d0cbc);
          goto joined_r0x0c453c8a;
        }
        iVar2 = func_0x0c4c9518(unaff_r5);
        bVar1 = true;
        if (iVar2 != 0) break;
LAB_0c453c54:
        unaff_r5 = func_0x0c4c8810(0x200d0ca4,unaff_r5);
        if (unaff_r5 == 0) goto LAB_0c453c60;
      }
    }
  } while( true );
joined_r0x0c453c8a:
  if (iVar2 == 0) {
LAB_0c453cb4:
    FUN_0c458180();
    FUN_0c453440();
    return;
  }
  iVar3 = func_0x0c4c9518(*(undefined4 *)(iVar2 + 8),unaff_r5);
  if (iVar3 == 0) {
    func_0x0c4c8f20(0x200d0cbc);
    goto LAB_0c453cb4;
  }
  iVar2 = func_0x0c4c8810(0x200d0cbc,iVar2);
  goto joined_r0x0c453c8a;
}


