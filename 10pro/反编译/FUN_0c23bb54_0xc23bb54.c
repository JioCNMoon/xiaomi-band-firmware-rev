// FUN_0c23bb54 @ 0xc23bb54  (thumb)

int FUN_0c23bb54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  puVar2 = (undefined1 *)(*pcRam200c9ae0)(0x10,1);
  if (puVar2 == (undefined1 *)0x0) {
    (*pcRam200c9aec)();
    return 0x1b;
  }
  *(undefined4 *)(puVar2 + 8) = param_5;
  *(undefined4 *)(puVar2 + 0xc) = param_4;
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 4) = param_3;
  iVar3 = FUN_0c2397f0(auStack_24,0x200c9a68,puVar2);
  uVar1 = auStack_24[0];
  if (iVar3 == 0) {
    (*pcRam200c9aec)();
    FUN_0c239854(param_1,uVar1);
    return 0;
  }
  (*pcRam200c9aec)(puVar2);
  return iVar3;
}


