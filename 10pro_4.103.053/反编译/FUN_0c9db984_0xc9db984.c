// FUN_0c9db984 @ 0xc9db984  (thumb)

void FUN_0c9db984(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint auStack_24 [3];
  
  puVar5 = auStack_24;
  for (uVar1 = FUN_0c9d8a64(puVar5,3); uVar1 < 3; uVar1 = uVar1 + 1) {
    uVar2 = *(uint *)(uVar1 * 4 + 0x2ce24360);
    if (uVar2 != 0) {
      uVar2 = *(uint *)(uVar2 + 0x44);
    }
    puVar5[uVar1] = uVar2;
  }
  iVar6 = 0;
  piVar7 = (int *)0x2ce24360;
  do {
    if (*piVar7 != 0) {
      *(uint *)(*piVar7 + 0x4c) = *puVar5;
      while (*puVar5 != 0) {
        uVar1 = FUN_0c9d0740();
        if (*(byte *)(iVar6 + 0x2ce2435b) <= uVar1) {
          func_0x0cbbadf0(0,0x2ce17fa2,0x2ce24260,iVar6,uVar1,(uint)*(byte *)(iVar6 + 0x2ce2435b));
          FUN_0ca3dfe4(0x2ce24244,0xa3,0x2ce17fcd);
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        if (iVar6 == 0) {
          iVar3 = 0;
        }
        else if (iVar6 == 2) {
          iVar3 = 0x40;
        }
        else {
          iVar3 = 0x20;
        }
        pcVar4 = *(code **)((iVar3 + uVar1 & 0xff) * 4 + 0x201274b0);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)();
        }
        *puVar5 = *puVar5 & ~(1 << (uVar1 & 0xff));
      }
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar6 != 3);
  return;
}


