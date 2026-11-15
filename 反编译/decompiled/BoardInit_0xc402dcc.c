/* BoardInit @ 0xc402dcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void BoardInit(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  undefined4 *puVar5;
  int *unaff_r5;
  undefined4 *unaff_r7;
  undefined8 in_d19;
  undefined8 in_d24;
  undefined4 uStack00000000;
  
  if (0xd0 < unaff_r4) {
    VectorAbsoluteDifference(in_d19,in_d24,1,1);
    uStack00000000 = uRam0c402aa0;
    func_0x0c130d74(3,uRam0c402aac,uRam0c402aa8,uRam0c402aa4);
    return;
  }
  uStack00000000 = uRam0c402dc8;
  func_0x0c130d74(3,uRam0c402dc0,uRam0c402d8c,0x2cd19a0c);
  uVar2 = uRam0c402d8c;
  uVar1 = uRam0c402d88;
  if (*(int *)(unaff_r4 + 0x30) == 200) {
    *puRam0c402dd0 = 0;
    func_0x0c130d74(6,0x2cb8882c,uVar2,uVar1);
    if (*pcRam0c402d9c != '\0') {
      iVar4 = *unaff_r5;
      *pcRam0c402d9c = '\0';
      func_0x0c40286c(iVar4);
      return;
    }
    return;
  }
  func_0x0c130d74(6,uRam0c402d98,uRam0c402d8c,uRam0c402d88);
  uVar1 = uRam0c402d94;
  if (*pcRam0c402d9c == '\0') {
    iVar3 = func_0x0c4c8864(uRam0c402d94,*unaff_r5);
    *unaff_r5 = iVar3;
    iVar4 = 0;
  }
  else {
    iVar4 = *unaff_r5;
    *pcRam0c402d9c = '\0';
    iVar3 = func_0x0c4c8864(uVar1,iVar4);
    *unaff_r5 = iVar3;
  }
  if (iVar3 != 0) {
    iVar3 = func_0x0c4c90a4(uRam0c402d94);
    uVar1 = uRam0c402d94;
    for (; iVar3 != 0; iVar3 = func_0x0c4c8864(uVar1,iVar3)) {
      if (*(uint *)(*unaff_r5 + 4) < *(uint *)(iVar3 + 4)) {
        uStack00000000 = *(undefined4 *)(iVar3 + 4);
        func_0x0c130d74(6,uRam0c402da0,uRam0c402d8c,uRam0c402d88);
        iVar3 = func_0x0c4c854c(uRam0c402d94,iVar3);
        goto code_r0x0c402b7c;
      }
    }
    iVar3 = func_0x0c4c8ca4(uRam0c402d94);
code_r0x0c402b7c:
    *unaff_r5 = iVar3;
    if (iVar3 != 0) {
      uStack00000000 = *(undefined4 *)(iVar3 + 4);
      func_0x0c130d74(6,uRam0c402da4,uRam0c402d8c,uRam0c402d88);
      puVar5 = (undefined4 *)*unaff_r5;
      if (puVar5 != (undefined4 *)0x0) {
        uStack00000000 = *puVar5;
        func_0x0c130d74(6,uRam0c402dac,uRam0c402d8c,uRam0c402da8);
        func_0x0c4c8984();
        uVar1 = uRam0c402db0;
        unaff_r7[9] = 0;
        uVar2 = uRam0c402db4;
        unaff_r7[10] = 0x80000000;
        unaff_r7[0xb] = 1000;
        unaff_r7[1] = uVar1;
        *unaff_r7 = puVar5;
        unaff_r7[0xc] = 1000;
        unaff_r7[4] = uVar2;
        func_0x0c4c7d34();
        goto code_r0x0c402bde;
      }
    }
  }
  uStack00000000 = uRam0c402dbc;
  func_0x0c130d74(3,uRam0c402dc0,uRam0c402d8c,uRam0c402da8);
code_r0x0c402bde:
  if (iVar4 != 0) {
    func_0x0c4027f4(iVar4);
    return;
  }
                    /* WARNING: Read-only address (ram,0x0c402dcc) is written */
                    /* WARNING: Read-only address (ram,0x0c402dd0) is written */
  return;
}

