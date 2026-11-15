//  @ 0xc0fdb3c  (thumb)

undefined4 FUN_0c0fdb3c(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r10;
  
  uVar7 = *(uint *)(param_1 + 0x70);
  puVar5 = *(undefined4 **)(param_1 + 0x14);
  if ((uVar7 & 0xc) == 0) {
    puVar5[5] = 0;
    return 0;
  }
  uVar6 = param_2 + 4;
  puVar5[4] = uVar6;
  iVar3 = *(int *)(param_1 + 0x6c) + -1;
  *(int *)(param_1 + 0x6c) = iVar3;
  if ((iVar3 == 0) && ((uVar7 & 8) != 0)) {
    bVar1 = true;
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x68);
  }
  else {
    if ((uVar7 & 4) == 0) {
      return 1;
    }
    bVar1 = false;
  }
  if ((int)((uint)*(ushort *)((int)puVar5 + 0x22) << 0x1a) < 0) {
    *(ushort *)((int)puVar5 + 0x22) = *(ushort *)((int)puVar5 + 0x22) & 0xffdf;
  }
  else {
    if ((-1 < (int)((uint)*(byte *)((*(uint *)(puVar5[4] + -4) & 0x7f) + 0x2c64afd0) << 0x1a)) ||
       ((*(uint *)(puVar5[4] + -4) & 0xff0000) != 0)) {
      *(undefined4 *)(param_1 + 0xc) = puVar5[1];
    }
    if (bVar1) {
      FUN_0c0fdaa4(param_1,3,0xffffffff,0,0);
    }
    if ((uVar7 & 4) == 0) goto LAB_0c0fdc1a;
    unaff_r10 = *(int *)(*(int *)*puVar5 + 0xc);
    uVar7 = ((int)(uVar6 - *(int *)(unaff_r10 + 0x34)) >> 2) - 1;
    if (uVar7 == 0) goto LAB_0c0fdc3e;
    if (uVar6 <= *(uint *)(param_1 + 0x18)) goto LAB_0c0fdc3e;
    iVar3 = ((int)(*(uint *)(param_1 + 0x18) - *(int *)(unaff_r10 + 0x34)) >> 2) + -1;
    do {
      iVar4 = iVar3 + 1;
      if ((int)uVar7 <= iVar3) goto LAB_0c0fdc18;
      iVar3 = iVar4;
    } while (*(char *)(*(int *)(unaff_r10 + 0x40) + iVar4) == '\0');
    iVar3 = func_0x0c0f7114(unaff_r10);
    iVar4 = func_0x0c0f7114(unaff_r10,uVar7);
    if (iVar3 != iVar4) goto LAB_0c0fdc3e;
LAB_0c0fdc18:
    while( true ) {
      *(uint *)(param_1 + 0x18) = uVar6;
LAB_0c0fdc1a:
      if (*(char *)(param_1 + 6) != '\x01') break;
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x6c) = 1;
      }
      puVar5[4] = puVar5[4] + -4;
      *(ushort *)((int)puVar5 + 0x22) = *(ushort *)((int)puVar5 + 0x22) | 0x20;
      func_0x0c0f896c(param_1,1);
LAB_0c0fdc3e:
      uVar2 = func_0x0c0f7114(unaff_r10,uVar7);
      FUN_0c0fdaa4(param_1,2,uVar2,0,0);
    }
  }
  return 1;
}


