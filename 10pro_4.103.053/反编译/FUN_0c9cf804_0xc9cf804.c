// FUN_0c9cf804 @ 0xc9cf804  (thumb)

undefined4 FUN_0c9cf804(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  ulonglong uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int iStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  puVar5 = (undefined2 *)FUN_0c9cf0f4();
  iVar6 = param_2;
  func_0x0cbbadf0(0x43,0x2ce15475,0x2ce1da4b,param_1,param_2);
  FUN_0c9cf390();
  if (*(char *)(puVar5 + 1) != '\x03') {
    func_0x0cbbadf0(0x42,0x2ce1548f,0x2ce1da4b,*(char *)(puVar5 + 1),iVar6);
    uVar10 = 1;
    goto LAB_0c9cf838;
  }
  *puVar5 = 0;
  cVar1 = *(char *)((int)puVar5 + 3);
  uVar10 = func_0x0cbbb250();
  uVar7 = 1;
  *(undefined4 *)(puVar5 + 4) = uVar10;
  *(undefined1 *)(puVar5 + 6) = 1;
  if ((*(char *)((int)puVar5 + 0x2d) == '\0') ||
     (uVar11 = (uint)*(byte *)(puVar5 + 0x12), uVar11 < 2)) {
    iVar6 = FUN_0c9da9a0(puVar5 + 0x1e,puVar5 + 0x3e);
  }
  else {
    if (param_2 == 0) {
      piVar9 = (int *)0x0;
      if (uVar11 == 2) {
        if (*(char *)(puVar5 + 0x41) != '\0') {
          func_0x0cbbadf0(0,0x2ce15918,*(char *)(puVar5 + 0x41),*(char *)((int)puVar5 + 0x2d),iVar6)
          ;
          FUN_0ca3dfe4(0x2ce1da3b,0xa21,0x2ce1593c);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        piVar8 = &iStack_28;
        goto LAB_0c9cf8d4;
      }
      piVar8 = (int *)0x0;
    }
    else {
      cVar2 = *(char *)(puVar5 + 0x41);
      cVar3 = *(char *)((int)puVar5 + 0x83);
      if (cVar2 != cVar3) {
        func_0x0cbbadf0(0,0x2ce15967,cVar2,cVar3,iVar6);
        FUN_0ca3dfe4(0x2ce1da3b,0xa28,0x2ce15993);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      if (cVar2 == '\x01') {
        uVar7 = 4;
      }
      else {
        if (cVar2 != '\x02') {
          if (cVar2 != '\0') {
            func_0x0cbbadf0(0,0x2ce159c6,cVar2,cVar3,iVar6);
            FUN_0ca3dfe4(0x2ce1da3b,0xa31,0x2ce146ec);
            do {
                    /* WARNING: Do nothing block with infinite loop */
            } while( true );
          }
          piVar9 = &iStack_28;
          piVar8 = (int *)0x0;
          goto LAB_0c9cf8d4;
        }
        uVar7 = 8;
      }
      piVar8 = (int *)0x0;
      piVar9 = &iStack_28;
LAB_0c9cf8d4:
      uVar4 = ((ulonglong)(ushort)puVar5[0x3f] << 2) / (ulonglong)uVar11;
      iStack_20 = (int)uVar4;
      iStack_28 = iStack_20 - uVar7;
      uStack_1c = (undefined4)(uVar4 / uVar7);
      iStack_20 = (1 - uVar11) * iStack_20;
      uStack_24 = uVar11;
    }
    iVar6 = FUN_0c9da684(puVar5 + 0x1e,puVar5 + 0x3e,piVar8,piVar9);
  }
  if (iVar6 != 0) {
    func_0x0cbbadf0(0,0x2ce159e9,0x2ce1da4b,param_2,iVar6);
    FUN_0ca3dfe4(0x2ce1da3b,0xa52,0x2ce1545f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (cVar1 == '\x02') {
    FUN_0c9d782c(param_2);
  }
  else {
    if (cVar1 != '\x0f') {
      func_0x0cbbadf0(0,0x2ce15629,0x2ce1da4b,cVar1);
      FUN_0ca3dfe4(0x2ce1da3b,0xaa2,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_0c9da278(0,param_2);
  }
  iVar6 = FUN_0c9cf0f4(param_1,param_2);
  *(byte *)(iVar6 + 2) = *(byte *)(iVar6 + 2) | 4;
  uVar10 = 0;
LAB_0c9cf838:
  FUN_0c9cf3a0();
  return uVar10;
}


