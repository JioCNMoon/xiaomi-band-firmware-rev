// FUN_0c0c9dca @ 0xc0c9dca  (thumb)

void FUN_0c0c9dca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 == 0) {
      uVar1 = 0;
      uVar4 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(iVar3 + 0x4f8);
      uVar4 = *(undefined4 *)(iVar3 + 0x4fc);
    }
    FUN_0c0c81a4(param_1,0x200a5a4e,uVar1,uVar4,0x200a5a4e,param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = (int)cRam2ce47c6c;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a52de,iVar3,0x200a4ac2);
    *(undefined1 *)(param_1 + 0x10) = 1;
    (**(code **)(param_1 + 0x28))(2);
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined4 *)(param_1 + 0xec0) = 0;
    *(undefined4 *)(param_1 + 0xec4) = 0;
    *(undefined4 *)(param_1 + 0xec8) = 0;
    *(undefined4 *)(param_1 + 0xecc) = 0;
    *(undefined4 *)(param_1 + 0xed0) = 0;
    *(undefined4 *)(param_1 + 0xed4) = 0;
    *(undefined2 *)(param_1 + 0xed8) = 0;
    uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xe8c) + 0x138);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a527c,iVar3,0x200a4ac2,uVar5);
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))(2);
    }
    iVar6 = *(int *)(param_1 + 0xe88);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x68) = *(undefined4 *)(iVar6 + 0x60);
      *(undefined4 *)(iVar6 + 0x6c) = *(undefined4 *)(iVar6 + 100);
      FUN_0c0d3e68(*(undefined4 *)(param_1 + 0xe88));
      FUN_0c0d62a4(**(undefined4 **)(param_1 + 0xe88));
      **(undefined4 **)(param_1 + 0xe88) = 0;
      func_0x0c0eeacc(4,0x200a4ac2,0x200a529f,iVar3,0x200a4ac2,uVar5);
      iVar6 = *(int *)(param_1 + 0xe88);
      FUN_0c0d82a4(*(undefined4 *)(iVar6 + 0x17d0),iVar6 + 0xd70,iVar6 + 0xe34);
      *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138) = 2;
    }
    func_0x0c0eeacc(4,0x200a4ac2,0x200a52c0,iVar3,0x200a4ac2,uVar5,
                    *(undefined4 *)(*(int *)(param_1 + 0xe8c) + 0x130),
                    *(undefined4 *)(*(int *)(param_1 + 0xe8c) + 0x134));
    iVar3 = *(int *)(param_1 + 0xe8c);
    *(undefined4 *)(iVar3 + 0x130) = 0;
    *(undefined4 *)(iVar3 + 0x134) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x139) = 1;
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8c) + 300);
    if (0x12a < uVar5) {
      uVar5 = 299;
    }
    uVar2 = 0;
    do {
      *(undefined1 *)(*(int *)(param_1 + 0xe8c) + uVar2) = 0;
      uVar2 = uVar2 + 1;
    } while ((uVar2 & 0xffff) < (uVar5 + 1 & 0xffff));
    *(undefined2 *)(*(int *)(param_1 + 0xe8c) + 300) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138) = 2;
  }
  return;
}


