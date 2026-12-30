// FUN_0c4f89ca @ 0xc4f89ca  (thumb)

void FUN_0c4f89ca(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_1c;
  
  uStack_1c = *(uint *)(param_1 + 0x40);
  if (*(uint *)(param_1 + 0x40) < 0x38) {
    *(undefined1 *)(param_1 + uStack_1c) = 0x80;
    while (uStack_1c = uStack_1c + 1, uStack_1c < 0x38) {
      *(undefined1 *)(param_1 + uStack_1c) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + uStack_1c) = 0x80;
    while (uStack_1c = uStack_1c + 1, uStack_1c < 0x40) {
      *(undefined1 *)(param_1 + uStack_1c) = 0;
    }
    FUN_0c4f85d0(param_1,param_1);
    func_0x0c4349c0(param_1,0,0x38);
  }
  uVar2 = *(uint *)(param_1 + 0x48);
  uVar1 = *(int *)(param_1 + 0x40) * 8;
  *(uint *)(param_1 + 0x48) = uVar2 + uVar1;
  *(uint *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + (uint)CARRY4(uVar2,uVar1);
  *(char *)(param_1 + 0x3f) = (char)*(undefined4 *)(param_1 + 0x48);
  *(char *)(param_1 + 0x3e) = (char)((uint)*(undefined4 *)(param_1 + 0x48) >> 8);
  *(char *)(param_1 + 0x3d) = (char)((uint)*(undefined4 *)(param_1 + 0x48) >> 0x10);
  *(char *)(param_1 + 0x3c) = (char)((uint)*(undefined4 *)(param_1 + 0x48) >> 0x18);
  *(char *)(param_1 + 0x3b) = (char)*(undefined4 *)(param_1 + 0x4c);
  *(char *)(param_1 + 0x3a) = (char)((uint)*(undefined4 *)(param_1 + 0x4c) >> 8);
  *(char *)(param_1 + 0x39) = (char)((uint)*(undefined4 *)(param_1 + 0x4c) >> 0x10);
  *(char *)(param_1 + 0x38) = (char)((uint)*(undefined4 *)(param_1 + 0x4c) >> 0x18);
  FUN_0c4f85d0(param_1,param_1);
  for (uStack_1c = 0; uStack_1c < 4; uStack_1c = uStack_1c + 1) {
    *(char *)(uStack_1c + param_2) =
         (char)(*(uint *)(param_1 + 0x50) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 4 + param_2) =
         (char)(*(uint *)(param_1 + 0x54) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 8 + param_2) =
         (char)(*(uint *)(param_1 + 0x58) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 0xc + param_2) =
         (char)(*(uint *)(param_1 + 0x5c) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 0x10 + param_2) =
         (char)(*(uint *)(param_1 + 0x60) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 0x14 + param_2) =
         (char)(*(uint *)(param_1 + 100) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 0x18 + param_2) =
         (char)(*(uint *)(param_1 + 0x68) >> ((3 - uStack_1c) * 8 & 0xff));
    *(char *)(uStack_1c + 0x1c + param_2) =
         (char)(*(uint *)(param_1 + 0x6c) >> ((3 - uStack_1c) * 8 & 0xff));
  }
  return;
}


