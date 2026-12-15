// FUN_0cb909d0 @ 0xcb909d0  (thumb)

undefined4 FUN_0cb909d0(undefined4 *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)FUN_0cbb5f3c(0x18);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  if (((char *)*param_1 != (char *)0x0) && (*(char *)*param_1 != '\0')) {
    iVar5 = func_0x0cbbb1f8();
    uVar4 = FUN_0cbb5f3c(iVar5 + 1);
    *puVar2 = uVar4;
    func_0x0cbbb0c0(uVar4,*param_1);
  }
  if (((char *)param_1[1] != (char *)0x0) && (*(char *)param_1[1] != '\0')) {
    iVar5 = func_0x0cbbb1f8();
    uVar4 = FUN_0cbb5f3c(iVar5 + 1);
    puVar2[1] = uVar4;
    func_0x0cbbb0c0(uVar4,param_1[1]);
  }
  if (((char *)param_1[2] != (char *)0x0) && (*(char *)param_1[2] != '\0')) {
    iVar5 = func_0x0cbbb1f8();
    uVar4 = FUN_0cbb5f3c(iVar5 + 1);
    puVar2[2] = uVar4;
    func_0x0cbbb0c0(uVar4,param_1[2]);
  }
  puVar3 = (undefined4 *)FUN_0cbb5f3c(0x18);
  puVar2[3] = puVar3;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  *(undefined2 *)puVar2[3] = 0x18;
  *(undefined2 *)(puVar2[3] + 2) = 4;
  *(undefined2 *)(puVar2[3] + 8) = 0x103;
  *(undefined2 *)(puVar2[3] + 10) = *(undefined2 *)((int)param_1 + 0x12);
  *(undefined2 *)(puVar2[3] + 0xc) = *(undefined2 *)(param_1 + 5);
  *(undefined2 *)(puVar2[3] + 0x10) = 1;
  *(undefined2 *)(puVar2[3] + 0xe) = *(undefined2 *)((int)param_1 + 0x16);
  uVar4 = FUN_0cbb5f3c(*(ushort *)((int)param_1 + 0x1e) + 0x1c);
  puVar2[4] = uVar4;
  func_0x0cbbb510(uVar4,0,*(ushort *)((int)param_1 + 0x1e) + 0x1c);
  *(short *)puVar2[4] = *(short *)((int)param_1 + 0x1e) + 0x1c;
  *(short *)(puVar2[4] + 2) = (short)param_1[3];
  *(ushort *)(puVar2[4] + 2) = *(ushort *)(puVar2[4] + 2) & 0xfffb;
  *(undefined1 *)(puVar2[4] + 0xd) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)(puVar2[4] + 0xc) = *(undefined1 *)(param_1 + 4);
  *(undefined2 *)(puVar2[4] + 0xe) = *(undefined2 *)(param_1 + 6);
  *(undefined2 *)(puVar2[4] + 10) = 0x111;
  *(undefined2 *)(puVar2[4] + 0x12) = *(undefined2 *)((int)param_1 + 0x1a);
  *(undefined2 *)(puVar2[4] + 0x14) = *(undefined2 *)(param_1 + 7);
  sVar1 = *(short *)((int)param_1 + 0x1e);
  *(short *)(puVar2[4] + 0x16) = sVar1;
  if (sVar1 != 0) {
    func_0x0cbbb388(puVar2[4] + 0x18,param_1[8]);
  }
  *(undefined1 *)(puVar2 + 5) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)puVar2 + 0x15) = *(undefined1 *)((int)param_1 + 0x25);
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb90319,0xcb90319,puVar2,1);
    return 0;
  }
  FUN_0cb90318(0,1);
  return 0x101;
}


