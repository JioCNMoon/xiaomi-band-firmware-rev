// FUN_0c453bc0 @ 0xc453bc0  (thumb)

void FUN_0c453bc0(uint param_1)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  puVar2 = (ushort *)func_0x0c4c9050(0x200d0cbc);
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      FUN_0c130d20(6,0x2cb99f80,0x2cb999d0,0x2cd1fdb4,param_1);
      return;
    }
    if (*puVar2 == param_1) break;
    puVar2 = (ushort *)func_0x0c4c8810(0x200d0cbc,puVar2);
  }
  iVar3 = (**(code **)(iRam200eb658 + 4))(param_1);
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(iVar3 + 0xc);
  uVar4 = (**(code **)(iVar3 + 0x1c))();
  *(undefined4 *)(puVar2 + 2) = uVar4;
  FUN_0c457fc8(puVar2);
  uVar4 = *(undefined4 *)(puVar2 + 4);
  iVar3 = func_0x0c4c9050(0x200d0ca4);
  if (iVar3 != 0) {
    bVar1 = false;
    do {
      iVar5 = func_0x0c4c9518(iVar3,uVar4);
      if (iVar5 == 0) goto LAB_0c453c54;
      while( true ) {
        iVar3 = func_0x0c4c8810(0x200d0ca4,iVar3);
        if (iVar3 == 0) goto LAB_0c453c60;
        if (!bVar1) break;
        while( true ) {
          if ((int)((uint)*(byte *)(iVar3 + 0x80) << 0x1e) < 0) {
            iVar5 = func_0x0c4c9050(0x200d0cbc);
            goto joined_r0x0c453c8a;
          }
          iVar5 = func_0x0c4c9518(iVar3,uVar4);
          bVar1 = true;
          if (iVar5 != 0) break;
LAB_0c453c54:
          iVar3 = func_0x0c4c8810(0x200d0ca4,iVar3);
          if (iVar3 == 0) goto LAB_0c453c60;
        }
      }
    } while( true );
  }
LAB_0c453c60:
  FUN_0c453440();
  return;
joined_r0x0c453c8a:
  if (iVar5 == 0) {
LAB_0c453cb4:
    FUN_0c458180(puVar2,iVar3);
    FUN_0c453440();
    return;
  }
  iVar6 = func_0x0c4c9518(*(undefined4 *)(iVar5 + 8),iVar3);
  if (iVar6 == 0) {
    func_0x0c4c8f20(0x200d0cbc,puVar2,iVar5);
    goto LAB_0c453cb4;
  }
  iVar5 = func_0x0c4c8810(0x200d0cbc,iVar5);
  goto joined_r0x0c453c8a;
}


