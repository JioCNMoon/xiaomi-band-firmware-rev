// FUN_0c0c9c0c @ 0xc0c9c0c  (thumb)

undefined4
FUN_0c0c9c0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0x200a5233;
    FUN_0c0c81a4();
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar8 = 2;
    }
    else {
      iVar7 = (int)cRam2ce47c6c;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0);
      uVar2 = FUN_0c0d2a20(param_5,param_6);
      uVar3 = FUN_0c0d2a28(param_5,param_6);
      uVar8 = func_0x0c0eec04(param_3,param_4,1000000000,0,uVar8);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a5238,iVar7,0x200a4ac2,uVar1,param_6,param_5,uVar2,uVar3,
                      uVar8);
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined1 *)(param_1 + 0xed8) = 0;
      *(undefined4 *)(param_1 + 0xed0) = 0;
      *(undefined4 *)(param_1 + 0xed4) = 0;
      *(undefined4 *)(param_1 + 0xec8) = 0;
      *(undefined4 *)(param_1 + 0xecc) = 0;
      *(undefined4 *)(param_1 + 0xec0) = 0;
      *(undefined4 *)(param_1 + 0xec4) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
      *(undefined1 *)(param_1 + 0x12) = 0;
      *(undefined1 *)(param_1 + 0xed9) = 0;
      uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0xe8c) + 0x138);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a527c,iVar7,0x200a4ac2,uVar5);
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
        func_0x0c0eeacc(4,0x200a4ac2,0x200a529f,iVar7,0x200a4ac2,uVar5);
        iVar6 = *(int *)(param_1 + 0xe88);
        FUN_0c0d82a4(*(undefined4 *)(iVar6 + 0x17d0),iVar6 + 0xd70,iVar6 + 0xe34);
        *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138) = 2;
      }
      func_0x0c0eeacc(4,0x200a4ac2,0x200a52c0,iVar7,0x200a4ac2,uVar5,
                      *(undefined4 *)(*(int *)(param_1 + 0xe8c) + 0x130),
                      *(undefined4 *)(*(int *)(param_1 + 0xe8c) + 0x134),uVar2,uVar3,uVar8);
      iVar7 = *(int *)(param_1 + 0xe8c);
      *(undefined4 *)(iVar7 + 0x130) = 0;
      *(undefined4 *)(iVar7 + 0x134) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x139) = 1;
      uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xe8c) + 300);
      if (0x12a < uVar5) {
        uVar5 = 299;
      }
      uVar4 = 0;
      do {
        *(undefined1 *)(*(int *)(param_1 + 0xe8c) + uVar4) = 0;
        uVar4 = uVar4 + 1;
      } while ((uVar4 & 0xffff) < (uVar5 + 1 & 0xffff));
      uVar8 = 3;
      *(undefined2 *)(*(int *)(param_1 + 0xe8c) + 300) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0xe8c) + 0x138) = 2;
    }
  }
  return uVar8;
}


