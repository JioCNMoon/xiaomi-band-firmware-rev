//  @ 0xc2d448c  (thumb)

void FUN_0c2d448c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c06b0e8(6,0x2c6e0739,0x2c6e4987,0x2c6e137d,param_1,param_2);
  puVar1 = (undefined4 *)FUN_0c2cd078(param_1,param_2);
  if (puVar1 != (undefined4 *)0x0) {
    uStack_20 = 0;
    uStack_1c = 0;
    func_0x0c06b470(&uStack_20);
    if (param_1 == 0) {
      *(undefined1 *)((int)puVar1 + 0x21) = 2;
      if (*(short *)(puVar1 + 0xc) != 0) {
        for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(puVar1 + 0xc); iVar4 = iVar4 + 1) {
          *(undefined1 *)(iVar4 * 0xc + puVar1[0xd] + 1) = 2;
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
      puVar2[10] = uStack_20;
      puVar2[0xb] = uStack_1c;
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
      if ((*(short *)(puVar1 + 0xc) != 0) && (param_3 == 0)) {
        for (iVar4 = 0; iVar4 < (int)(uint)*(ushort *)(puVar1 + 0xc); iVar4 = iVar4 + 1) {
          *(undefined1 *)(iVar4 * 0xc + puVar1[0xd] + 1) = 1;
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
      *(undefined1 *)((int)puVar2 + 0x22) = 1;
      puVar2[10] = uStack_20;
      puVar2[0xb] = uStack_1c;
    }
    FUN_0c2d3b58(0);
  }
  return;
}


