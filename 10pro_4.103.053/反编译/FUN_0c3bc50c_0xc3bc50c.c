// FUN_0c3bc50c @ 0xc3bc50c  (thumb)

undefined4 * FUN_0c3bc50c(int param_1,undefined1 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x58);
  if (puVar2 == (undefined4 *)0x0) goto LAB_0c3bc5ae;
  uVar1 = *(ushort *)(param_1 + 0xc);
  puVar2[1] = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  *puVar2 = 0x2cda4ba0;
  FUN_0c9b60cc(puVar2 + 2,param_1);
  uVar4 = *(undefined4 *)(param_1 + 8);
  puVar2[3] = *(undefined4 *)(param_1 + 4);
  puVar2[4] = uVar4;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  *(byte *)((int)puVar2 + 0x55) = (byte)uVar1 & 1;
  *(undefined1 *)(puVar2 + 0x15) = param_2;
  *(byte *)((int)puVar2 + 0x56) = (byte)(((uint)uVar1 << 0x1c) >> 0x1f);
  FUN_0c9b60cc(auStack_30,puVar2 + 2);
  FUN_0c9b6718(&uStack_2c,auStack_30);
  if ((int)(uStack_2c << 0x1f) < 0) {
    if (iStack_28 == 1) {
LAB_0c3bc5d2:
      iVar3 = FUN_0c9c2e88(&uStack_2c,0,0xffffffff,0x2cd296dc,1);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(char *)((int)puVar2 + 0x57) = (char)iVar3;
      if (-1 < (int)(uStack_2c << 0x1f)) goto LAB_0c3bc5ca;
    }
    else {
      *(undefined1 *)((int)puVar2 + 0x57) = 1;
    }
    FUN_0c9c1eac(uStack_24,uStack_2c & 0xfffffffe);
    FUN_0c9b60ec(auStack_30);
  }
  else {
    if ((byte)uStack_2c >> 1 == 1) goto LAB_0c3bc5d2;
    *(undefined1 *)((int)puVar2 + 0x57) = 1;
LAB_0c3bc5ca:
    FUN_0c9b60ec(auStack_30);
  }
LAB_0c3bc5ae:
  *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
  *(undefined4 **)(param_1 + 0x24) = puVar2;
  return puVar2;
}


