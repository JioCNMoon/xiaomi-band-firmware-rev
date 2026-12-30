// FUN_0c239264 @ 0xc239264  (thumb)

int FUN_0c239264(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int in_r3;
  int in_stack_00000000;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  piVar1 = (int *)(*pcRam200c9ae0)(0x158,1);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0x1b;
  }
  else {
    func_0x0c4c8980(piVar1,0,0x158);
    *piVar1 = in_stack_00000000;
    piVar1[0x25] = -1;
    piVar1[1] = *(int *)(in_r3 + 4);
    if (in_stack_00000000 == 3) {
      piVar1[2] = 1;
      piVar1[3] = 6;
    }
    else if (in_stack_00000000 == 6) {
      piVar1[2] = 1;
    }
    else {
      piVar1[2] = 2;
      piVar1[3] = 0x11;
    }
    uVar3 = *(uint *)(in_r3 + 0x10);
    if (0x7f < uVar3) {
      uVar3 = 0x80;
    }
    piVar1[4] = uVar3;
    func_0x0c4c8db0(piVar1 + 5,*(undefined4 *)(in_r3 + 0x18));
    FUN_0c234f54(piVar1 + 0x26,0x10000,1);
    iVar2 = FUN_0c2397f0(auStack_24,0x200c99b4,piVar1);
    if (iVar2 == 0) {
      uRam0000000c = auStack_24[0];
      return 0;
    }
  }
  uRam0000000c = 0;
  (*pcRam200c9aec)(auStack_24[0]);
  auStack_24[0] = 0;
  (*pcRam200c9aec)(piVar1);
  return iVar2;
}


