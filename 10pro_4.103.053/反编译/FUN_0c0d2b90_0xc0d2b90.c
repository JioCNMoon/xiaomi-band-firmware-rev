// FUN_0c0d2b90 @ 0xc0d2b90  (thumb)

undefined2 * FUN_0c0d2b90(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  puVar1 = (undefined2 *)(*pcRam200ef494)(0x540);
  if (puVar1 == (undefined2 *)0x0) {
    func_0x0c0eeacc(4,0x200a6986,0x200a6960,(int)cRam2ce47c6c,0x200a6986,uVar4,param_3);
    return (undefined2 *)0x0;
  }
  func_0x0c0eea04(puVar1,0,0x540);
  *puVar1 = 0x101;
  *(undefined1 *)(puVar1 + 0x278) = 0;
  *(undefined1 *)(puVar1 + 1) = param_1;
  *(undefined4 *)(puVar1 + 0x280) = 0;
  *(undefined4 *)(puVar1 + 0x282) = 0;
  *(undefined4 *)(puVar1 + 0x27c) = 0;
  *(undefined4 *)(puVar1 + 0x27e) = 0;
  *(undefined4 *)(puVar1 + 0x288) = 0;
  *(undefined4 *)(puVar1 + 0x28a) = 0;
  *(char *)(puVar1 + 0x28e) = (char)param_2;
  *(undefined4 *)(puVar1 + 0x28c) = 0x811c9dc5;
  func_0x0c0eea94(puVar1 + 2);
  puVar2 = (undefined4 *)(*pcRam200ef494)(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c0eeacc(4,0x200a6986,0x200a698c,(int)cRam2ce47c6c,0x200a6986,uVar4,param_3);
  }
  else {
    *puVar2 = 0x200a9068;
    *(undefined1 *)(puVar2 + 2) = 0x37;
    iVar3 = (*pcRam200ef494)(0xdc);
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      FUN_0c0d2a34(puVar2);
      *(undefined4 **)(puVar1 + 0x14) = puVar2;
      goto LAB_0c0d2c68;
    }
    func_0x0c0eeacc(4,0x200a6986,0x200a69ac,(int)cRam2ce47c6c,0x200a6986);
    (*pcRam200ef48c)(puVar2);
  }
  *(undefined4 *)(puVar1 + 0x14) = 0;
  func_0x0c0eeacc(4,0x200a6986,0x200a69d4,(int)cRam2ce47c6c,0x200a6986);
LAB_0c0d2c68:
  FUN_0c0d2b28(puVar1);
  return puVar1;
}


