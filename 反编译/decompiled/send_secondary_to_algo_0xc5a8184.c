/* send_secondary_to_algo @ 0xc5a8184 */

void send_secondary_to_algo(void)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar8;
  
  pcVar2 = (char *)func_0x0c59e754();
  iVar3 = func_0x0c59e768();
  uVar4 = uRam0c5a81a0;
  unaff_r7[5] = 0;
  unaff_r7[6] = 0;
  unaff_r7[7] = 0;
  unaff_r7[8] = 0;
  unaff_r7[9] = 0;
  unaff_r7[10] = 0;
  unaff_r7[0xb] = 0;
  unaff_r7[0xc] = 0;
  unaff_r7[0xd] = 0;
  uVar4 = func_0x0c125c8c(uVar4);
  *unaff_r7 = uVar4;
  uVar4 = func_0x0c125c8c(uRam0c5a81a4);
  unaff_r7[1] = uVar4;
  uVar4 = func_0x0c125c8c(uRam0c5a81a8);
  unaff_r7[2] = uVar4;
  uVar4 = func_0x0c125c8c(uRam0c5a81ac);
  unaff_r7[3] = uVar4;
  uVar4 = func_0x0c125c8c(uRam0c5a81b0);
  iVar5 = *unaff_r5;
  unaff_r7[4] = uVar4;
  uVar4 = uRam0c5a81b4;
  *(undefined4 *)(*(int *)(iVar5 + 4) + 0xc) = unaff_r7[iVar3];
  puVar8 = *(undefined4 **)(iVar5 + 4);
  uVar4 = func_0x0c125c8c(uVar4);
  iVar3 = *unaff_r5;
  *puVar8 = uVar4;
  uVar1 = uRam0c5a81d4;
  *(undefined4 *)(*(int *)(iVar3 + 4) + 0x24) = 0;
  uVar4 = uRam0c5a81b8;
  *(undefined4 *)(*(int *)(iVar3 + 4) + 0x18) = uVar1;
  *(undefined4 *)(*(int *)(iVar3 + 4) + 0x20) = 8;
  *(undefined1 *)(*(int *)(iVar3 + 4) + 0x15) = 0;
  iVar3 = *(int *)(iVar3 + 4);
  uVar4 = func_0x0c125c8c(uVar4);
  *(undefined4 *)(iVar3 + 0x2c) = uVar4;
  if (pcVar2[5] == '\x01') {
    iVar3 = *(int *)(*unaff_r5 + 4);
    uVar4 = func_0x0c125c8c(uRam0c5a81bc);
    puVar8 = (undefined4 *)*unaff_r5;
    *(undefined4 *)(iVar3 + 0x38) = uVar4;
    *(undefined1 *)(puVar8[1] + 0x54) = 1;
  }
  else {
    iVar3 = *(int *)(*unaff_r5 + 4);
    uVar4 = func_0x0c125c8c(uRam0c5a81a0);
    puVar8 = (undefined4 *)*unaff_r5;
    *(undefined4 *)(iVar3 + 0x38) = uVar4;
  }
  *(undefined4 *)(puVar8[1] + 0x50) = 0;
  *(undefined4 *)(puVar8[1] + 0x44) = uVar1;
  *(undefined4 *)(puVar8[1] + 0x4c) = 9;
  *(undefined1 *)(puVar8[1] + 0x41) = 0;
  if ((*pcVar2 == '\x01') && ((byte)pcVar2[1] - 1 < 3)) {
    uVar4 = func_0x0c125c8c(uRam0c5a81a0);
    iVar3 = 100;
    piVar7 = unaff_r7 + 7;
    *unaff_r7 = uVar4;
    puVar8 = unaff_r7;
    do {
      piVar7 = piVar7 + 1;
      *piVar7 = iVar3;
      uVar4 = func_0x0c59e9e4(iVar3);
      iVar3 = iVar3 + 10;
      puVar8 = puVar8 + 1;
      *puVar8 = uVar4;
    } while (iVar3 != 0xa0);
    iVar3 = func_0x0c59e794();
    iVar5 = *(int *)(*unaff_r5 + 4);
    uVar4 = func_0x0c125c8c(uRam0c5a81c0);
    *(undefined4 *)(iVar5 + 0x58) = uVar4;
    iVar5 = *unaff_r5;
    uVar6 = unaff_r7[iVar3 + 7];
    *(undefined4 *)(*(int *)(iVar5 + 4) + 100) = unaff_r7[iVar3];
    uVar4 = uRam0c5a81a0;
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x68) = uVar6;
    *(undefined1 *)(*(int *)(iVar5 + 4) + 0x6c) = 1;
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x7c) = 0;
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x70) = uVar1;
    *(undefined4 *)(*(int *)(iVar5 + 4) + 0x78) = 10;
    *(undefined1 *)(*(int *)(iVar5 + 4) + 0x6d) = 0;
    uVar4 = func_0x0c125c8c(uVar4);
    *unaff_r7 = uVar4;
    unaff_r7[8] = 0x28;
    uVar4 = func_0x0c59e9e4(0x28);
    unaff_r7[1] = uVar4;
    unaff_r7[9] = 0x2d;
    uVar4 = func_0x0c59e9e4();
    unaff_r7[2] = uVar4;
    unaff_r7[10] = 0x32;
    uVar4 = func_0x0c59e9e4();
    unaff_r7[3] = uVar4;
    iVar3 = func_0x0c59e7c0();
    iVar5 = *(int *)(*unaff_r5 + 4);
    uVar4 = func_0x0c125c8c(uRam0c5a81c4);
    puVar8 = (undefined4 *)*unaff_r5;
    *(undefined4 *)(iVar5 + 0x84) = uVar4;
    *(undefined4 *)(puVar8[1] + 0x94) = unaff_r7[iVar3 + 7];
    uVar4 = unaff_r7[iVar3];
    *(undefined1 *)(puVar8[1] + 0x98) = 1;
    *(undefined4 *)(puVar8[1] + 0x90) = uVar4;
    *(undefined4 *)(puVar8[1] + 0xa8) = 0;
    *(undefined4 *)(puVar8[1] + 0x9c) = uVar1;
    uVar4 = 4;
    *(undefined4 *)(puVar8[1] + 0xa4) = 0xb;
    *(undefined1 *)(puVar8[1] + 0x99) = 0;
  }
  else {
    uVar4 = 2;
  }
  *puVar8 = uVar4;
  *(undefined4 **)(unaff_r6 + 0x18) = puVar8;
  return;
}

