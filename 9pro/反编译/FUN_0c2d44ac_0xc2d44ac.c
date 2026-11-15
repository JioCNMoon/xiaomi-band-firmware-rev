//  @ 0xc2d44ac  (thumb)

void FUN_0c2d44ac(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  int unaff_r6;
  int iVar5;
  undefined4 *unaff_r7;
  
  puVar1 = (undefined4 *)FUN_0c2cd078();
  if (puVar1 != (undefined4 *)0x0) {
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    func_0x0c06b470();
    if (unaff_r6 == 0) {
      *(undefined1 *)((int)puVar1 + 0x21) = 2;
      if (*(short *)(puVar1 + 0xc) != 0) {
        for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(puVar1 + 0xc); iVar5 = iVar5 + 1) {
          *(undefined1 *)(iVar5 * 0xc + puVar1[0xd] + 1) = 2;
        }
      }
      puVar2 = (undefined4 *)func_0x0c1d7e94(0x200a1e84);
      FUN_0c2cef50(puVar2 + 2,puVar1 + 2);
      *(undefined2 *)((int)puVar2 + 0x4a) = *(undefined2 *)((int)puVar1 + 0x4a);
      *(undefined1 *)(puVar2 + 0x13) = *(undefined1 *)(puVar1 + 0x13);
      *(undefined1 *)((int)puVar2 + 0x4d) = *(undefined1 *)((int)puVar1 + 0x4d);
      *(undefined1 *)((int)puVar2 + 0x4e) = *(undefined1 *)((int)puVar1 + 0x4e);
      *(undefined1 *)((int)puVar2 + 0x4f) = *(undefined1 *)((int)puVar1 + 0x4f);
      *(undefined1 *)((int)puVar2 + 0x51) = *(undefined1 *)((int)puVar1 + 0x51);
      *(undefined1 *)((int)puVar2 + 0x22) = 1;
      uVar3 = unaff_r7[1];
      puVar2[10] = *unaff_r7;
      puVar2[0xb] = uVar3;
      *puVar2 = *puVar1;
      uVar3 = puVar1[0x11];
      puVar2[0x10] = puVar1[0x10];
      puVar2[0x11] = uVar3;
      FUN_0c2cf8c8(puVar2);
      FUN_0c2cd0b4(puVar1);
      func_0x0c1d7ece(0x200a28ac,puVar1);
      if ((*(char *)(puVar2 + 5) != '\x0f') && (*(char *)(puVar2 + 5) != '\0')) {
        FUN_0c2cf600(puVar1);
        *(undefined2 *)(puVar2 + 5) = 0;
        *(undefined1 *)((int)puVar2 + 0x16) = 0;
      }
      FUN_0c2ccbee(puVar1);
    }
    else {
      *(undefined1 *)((int)puVar1 + 0x21) = 1;
      if ((*(short *)(puVar1 + 0xc) != 0) && (unaff_r5 == 0)) {
        for (iVar5 = 0; iVar5 < (int)(uint)*(ushort *)(puVar1 + 0xc); iVar5 = iVar5 + 1) {
          *(undefined1 *)(iVar5 * 0xc + puVar1[0xd] + 1) = 1;
        }
      }
      puVar2 = (undefined4 *)func_0x0c1d7e94(0x200a28ac);
      FUN_0c2cef50(puVar2 + 2,puVar1 + 2);
      *(undefined2 *)((int)puVar2 + 0x4a) = *(undefined2 *)((int)puVar1 + 0x4a);
      *(undefined1 *)(puVar2 + 0x13) = *(undefined1 *)(puVar1 + 0x13);
      *(undefined1 *)((int)puVar2 + 0x4d) = *(undefined1 *)((int)puVar1 + 0x4d);
      *(undefined1 *)((int)puVar2 + 0x4e) = *(undefined1 *)((int)puVar1 + 0x4e);
      *(undefined1 *)((int)puVar2 + 0x4f) = *(undefined1 *)((int)puVar1 + 0x4f);
      *(undefined1 *)((int)puVar2 + 0x51) = *(undefined1 *)((int)puVar1 + 0x51);
      uVar3 = puVar1[0x11];
      puVar2[0x10] = puVar1[0x10];
      puVar2[0x11] = uVar3;
      uVar3 = *puVar1;
      *(undefined1 *)(puVar2 + 0x12) = 1;
      *puVar2 = uVar3;
      FUN_0c2cf8c8(puVar2);
      func_0x0c46e9f0(puVar2);
      func_0x0c1d7ece(0x200a1e84,puVar1);
      FUN_0c2ccbee(puVar1);
      uVar3 = *unaff_r7;
      uVar4 = unaff_r7[1];
      *(undefined1 *)((int)puVar2 + 0x22) = 1;
      puVar2[10] = uVar3;
      puVar2[0xb] = uVar4;
    }
    FUN_0c2d3b58(0);
  }
  return;
}


