// FUN_0c2f9818 @ 0xc2f9818  (thumb)

undefined4 FUN_0c2f9818(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  
  iVar3 = param_1;
  if (param_1 != 0) goto LAB_0c2f982e;
  uVar4 = 0x1e9;
  while( true ) {
    while( true ) {
      while( true ) {
        iVar3 = FUN_0c064b8a(0x2c6f0307,uVar4,0);
LAB_0c2f982e:
        if (*(char *)(iVar3 + 8) != '\0') break;
        uVar4 = 0x1eb;
      }
      if (*(char *)(iVar3 + 8) == '\x01') break;
      if ((*(int *)(iVar3 + 0x10) != 0) &&
         (pcVar5 = *(code **)(*(int *)(*(int *)(iVar3 + 0x10) + 4) + 0x1c), pcVar5 != (code *)0x0))
      {
        uVar4 = (*pcVar5)();
        return uVar4;
      }
      uVar4 = 0x24c;
    }
    uVar1 = *(ushort *)(iVar3 + 10);
    uVar6 = (uint)uVar1;
    if (uVar6 <= *(ushort *)(iVar3 + 0xc)) break;
    uVar4 = 0x1f6;
  }
  if (uVar6 != *(ushort *)(iVar3 + 0xc)) {
    if (uVar6 < 4) {
      iVar3 = *(int *)(uVar6 * 0xc + 0x2c6f0a80);
      *param_2 = *(undefined1 *)(uVar6 * 0xc + 0x2c6f0a7c);
LAB_0c2f986c:
      FUN_0c0669c8(param_2 + 1,iVar3,0x61);
      *(ushort *)(param_1 + 10) = uVar1 + 1;
      return 0;
    }
    cVar2 = *(char *)(iVar3 + 0x75);
    if (cVar2 == '\0') {
      cVar2 = '\x01';
    }
    iVar3 = FUN_0c2f84c4(cVar2);
    if (-1 < iVar3) {
      *(char *)(param_1 + 0x75) = (char)iVar3 + '\x01';
      iVar3 = FUN_0c2f78f0();
      if (iVar3 != 0) {
        *param_2 = 8;
        iVar3 = iVar3 + 4;
        goto LAB_0c2f986c;
      }
    }
  }
  return 0xfffffffe;
}


