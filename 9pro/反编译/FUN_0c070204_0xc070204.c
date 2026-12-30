// FUN_0c070204 @ 0xc070204  (thumb)

undefined4 FUN_0c070204(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = iRam200b11d0;
  iVar5 = 0x200b11d0;
  if (*(int *)(iRam200b11d0 + 0x84) != 0) {
    do {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0xf0);
      }
      enableIRQinterrupts();
      (**(code **)(iVar2 + 0x84))(iVar2);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
    } while ((*(int *)(iVar2 + 0x58) != 0) && (-1 < (int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x16)))
    ;
    *(undefined4 *)(iVar2 + 0x84) = 0;
    software_interrupt(0);
    return 1;
  }
  FUN_0c064b8a(0x2c5e5b55,0x48);
  if ((extraout_r1 != 0) &&
     (piVar3 = (int *)0x200afb14, iVar5 = iRam200afb14, iRam200afb14 == extraout_r1))
  goto LAB_0c070274;
  uVar4 = 0x81;
  while( true ) {
    while( true ) {
      piVar3 = (int *)FUN_0c064b8a(0x2c5e5b6e,uVar4,0);
LAB_0c070274:
      if (*(int *)(iVar5 + 0x70) != 1) break;
      if (*(int *)(iVar5 + 0x74) != 0) {
        *piVar3 = *(int *)(iVar5 + 0x74);
        return 0;
      }
      uVar4 = 0xb4;
    }
    if (*(int *)(iVar5 + 0x70) != 2) {
      return 0;
    }
    if ((*(int **)(iVar5 + 0x74) != (int *)0x0) && (*(int *)(iVar5 + 0x78) != 0)) break;
    uVar4 = 0xcc;
  }
  **(int **)(iVar5 + 0x74) = iVar5;
  *piVar3 = *(int *)(iVar5 + 0x78);
  return 0;
}


