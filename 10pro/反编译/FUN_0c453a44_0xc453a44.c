// FUN_0c453a44 @ 0xc453a44  (thumb)

void FUN_0c453a44(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar2 = (**(code **)(iRam200eb658 + 4))();
  iVar3 = FUN_0c453700();
  if (iVar3 == 0) {
    return;
  }
  FUN_0c457f04();
  uVar7 = *(undefined4 *)(iVar3 + 8);
  iVar4 = func_0x0c4c9050(0x200d0ca4);
  if (iVar4 != 0) {
    bVar1 = false;
    do {
      iVar5 = func_0x0c4c9518(iVar4,uVar7);
      if (iVar5 == 0) goto LAB_0c453aae;
      while( true ) {
        iVar4 = func_0x0c4c8810(0x200d0ca4,iVar4);
        if (iVar4 == 0) goto LAB_0c453aba;
        if (!bVar1) break;
        while( true ) {
          if ((int)((uint)*(byte *)(iVar4 + 0x80) << 0x1e) < 0) {
            iVar5 = func_0x0c4c9050(0x200d0cbc);
            goto joined_r0x0c453ade;
          }
          iVar5 = func_0x0c4c9518(iVar4,uVar7);
          bVar1 = true;
          if (iVar5 != 0) break;
LAB_0c453aae:
          iVar4 = func_0x0c4c8810(0x200d0ca4,iVar4);
          if (iVar4 == 0) goto LAB_0c453aba;
        }
      }
    } while( true );
  }
LAB_0c453aba:
  FUN_0c453440();
  FUN_0c130d20(6,0x2cb99f48,0x2cb999d0,0x2cd1fdec,*(undefined4 *)(iVar2 + 0xc));
  return;
joined_r0x0c453ade:
  if (iVar5 == 0) goto LAB_0c453b08;
  iVar6 = func_0x0c4c9518(*(undefined4 *)(iVar5 + 8),iVar4);
  if (iVar6 == 0) {
    func_0x0c4c8f20(0x200d0cbc,iVar3,iVar5);
    goto LAB_0c453b08;
  }
  iVar5 = func_0x0c4c8810(0x200d0cbc,iVar5);
  goto joined_r0x0c453ade;
LAB_0c453b08:
  FUN_0c458180(iVar3,iVar4);
  goto LAB_0c453aba;
}


