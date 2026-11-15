//  @ 0xc2bc7d8  (thumb)

void FUN_0c2bc7d8(int *param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iStack_74;
  undefined *puStack_70;
  uint uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_34;
  
  iVar1 = (int)(param_1 + -0x8033e1a) >> 2;
  iVar5 = *param_1;
  sVar2 = *(short *)(((uint)(param_1 + -0x8033e1a) & 0xfffffffc) + 0x2c6d9fe6);
  sVar3 = *(short *)(iVar1 * 4 + 0x2c6d9fe4);
  iVar9 = (int)sVar3;
  iVar6 = (int)param_2;
  iVar8 = (*(ushort *)(iVar5 + 0x18) + 1) - (uint)*(ushort *)(iVar5 + 0x14);
  func_0x0c1bafe2(iVar5,1,(int)(short)(param_2 -
                                      (short)((int)(short)iVar8 - (iVar8 * 0x10000 >> 0x1f) >> 1)),
                  (int)(short)(((*(short *)(iVar5 + 0x16) + -0xb) - *(short *)(iVar5 + 0x1a)) +
                              (short)((iVar6 * sVar2) / iVar9)));
  if (iVar9 <= iVar6) {
    iVar8 = *(int *)(iVar1 * 4 + 0x200cf840);
    sVar4 = (*(short *)(iVar8 + 0x18) + 1) - *(short *)(iVar8 + 0x14);
    uVar7 = (((sVar4 + iVar9) - iVar6) * 0xff) / (int)sVar4 & 0xff;
    func_0x0c1c2fca(*param_1,uVar7,0);
    func_0x0c1c2fca(iVar8,~uVar7 & 0xff,0);
    iVar6 = (*(ushort *)(iVar8 + 0x1a) + 1) - (uint)*(ushort *)(iVar8 + 0x16);
    iVar5 = (*(ushort *)(iVar8 + 0x18) + 1) - (uint)*(ushort *)(iVar8 + 0x14);
    func_0x0c1bafe2(iVar8,1,(int)(short)(sVar3 - (short)((int)(short)iVar5 -
                                                         (iVar5 * 0x10000 >> 0x1f) >> 1)),
                    (int)(short)(sVar2 - (short)((int)(short)iVar6 - (iVar6 * 0x10000 >> 0x1f) >> 1)
                                ));
    uStack_54 = (uint)*(byte *)(iVar1 + 0x200cf860);
    if (uStack_54 == 0) {
      *(undefined1 *)(iVar1 + 0x200cf860) = 1;
      func_0x0c1d9218(&iStack_74);
      uStack_4c = 0x168;
      uStack_48 = 2000;
      puStack_70 = &UNK_0c33c7c5;
      uStack_34 = 0xffff;
      iStack_74 = iVar8;
      uStack_50 = uStack_54;
      func_0x0c1dbb58(&iStack_74);
    }
  }
  return;
}


