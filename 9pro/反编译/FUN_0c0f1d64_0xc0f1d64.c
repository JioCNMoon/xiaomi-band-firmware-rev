//  @ 0xc0f1d64  (thumb)

undefined4 FUN_0c0f1d64(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_2c [2];
  
  iVar4 = *(int *)(param_1 + 0x2c) + 0x18;
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x2c) & 4) == 0) {
    func_0x0c06b0e8(6,0x2c647b5e,0x2c7439c5,0x2c64a085,iVar4);
    func_0x0c099a74(*(undefined4 *)(param_1 + 0x1c),&UNK_0c17020d,
                    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x48),
                    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x4c),0,0);
    for (iVar4 = 0; iVar3 = iRam200bad98, iVar2 = *(int *)(param_1 + 0x2c),
        iVar4 < (int)(uint)*(byte *)(iVar2 + 0x58); iVar4 = iVar4 + 1) {
      iVar5 = *(int *)(iVar2 + 0x5c);
      if (iRam200bad98 == 0) {
        func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a3a0,0x2c641b8f);
LAB_0c0f1dee:
        iVar3 = -1;
LAB_0c0f1df2:
        func_0x0c06b0e8(3,0x2c647b80,0x2c7439c5,0x2c64a085,iVar3);
      }
      else {
        iVar2 = FUN_0c0f1b90(iVar2,auStack_2c);
        if (iVar2 != 0) goto LAB_0c0f1dee;
        iVar3 = (**(code **)(iVar3 + 0xc))(auStack_2c[0],iVar4 * 0x18 + iVar5);
        if (iVar3 != 0) goto LAB_0c0f1df2;
      }
    }
    uVar1 = 0;
  }
  else {
    func_0x0c06b0e8(6,0x2c647b3f,0x2c7439c5,0x2c64a085,iVar4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


