// FUN_0c7f45d4 @ 0xc7f45d4  (thumb)

void FUN_0c7f45d4(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 unaff_r4;
  uint uVar5;
  int unaff_r5;
  uint unaff_r6;
  uint uVar6;
  undefined8 uVar7;
  
  if (unaff_r6 < 0xb) {
    iVar1 = unaff_r5 + 0xd;
    *(char *)(unaff_r5 + 0xc) = (char)(unaff_r6 << 1);
  }
  else {
    if (0xffffffef < unaff_r6) {
      uVar7 = heapcheck();
      puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      iVar1 = (int)uVar7;
      *(undefined1 *)puVar2 = unaff_r4;
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      *puVar2 = 0x2cda700c;
      uVar4 = *(undefined4 *)(iVar1 + 8);
      puVar2[1] = *(undefined4 *)(iVar1 + 4);
      puVar2[2] = uVar4;
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
        uVar4 = *(undefined4 *)(iVar1 + 0x10);
        uVar3 = *(undefined4 *)(iVar1 + 0x14);
        puVar2[3] = *(undefined4 *)(iVar1 + 0xc);
        puVar2[4] = uVar4;
        puVar2[5] = uVar3;
        return;
      }
      uVar5 = *(uint *)(iVar1 + 0x10);
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
      if (uVar5 < 0xb) {
        iVar1 = (int)puVar2 + 0xd;
        *(char *)(puVar2 + 3) = (char)(uVar5 << 1);
      }
      else {
        if (0xffffffef < uVar5) {
          uVar7 = heapcheck();
          iVar1 = (int)uVar7;
          *(undefined1 *)((ulonglong)uVar7 >> 0x20) = unaff_r4;
          if (-1 < (int)((uint)*(byte *)(iVar1 + 0xc) << 0x1f)) {
            return;
          }
          FUN_0c688864(*(undefined4 *)(iVar1 + 0x14),*(uint *)(iVar1 + 0xc) & 0xfffffffe);
          return;
        }
        uVar6 = uVar5 + 0x10 & 0xfffffff0;
        iVar1 = FUN_0c689664(uVar6);
        puVar2[3] = uVar6 | 1;
        puVar2[4] = uVar5;
        puVar2[5] = iVar1;
      }
      func_0x0c4c7d80(iVar1,uVar4,uVar5 + 1);
      return;
    }
    uVar5 = unaff_r6 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar5);
    *(uint *)(unaff_r5 + 0xc) = uVar5 | 1;
    *(uint *)(unaff_r5 + 0x10) = unaff_r6;
    *(int *)(unaff_r5 + 0x14) = iVar1;
  }
  func_0x0c4c7d80(iVar1);
  return;
}


