// FUN_0c6ffe7c @ 0xc6ffe7c  (thumb)

void FUN_0c6ffe7c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined1 auStack_ac [4];
  ushort uStack_a8;
  ushort uStack_a6;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_74;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_50;
  undefined4 uStack_4c;
  byte bStack_44;
  
  iVar3 = func_0x0c5971f8(param_2);
  iVar4 = func_0x0c596998(param_2);
  uVar10 = *(uint *)(iVar3 + 0x34);
  if (1 < uVar10 - 1) {
    if (iVar4 != 0x19) {
      if ((iVar4 - 0x1aU & 0xffff) < 3) {
        iVar5 = func_0x0c596218(param_2);
        if (iVar4 == 0x1a) {
          iStack_90 = *(int *)(iVar3 + 0x1c);
          uStack_84 = *(undefined4 *)(iVar3 + 0x28);
          uStack_8c = *(undefined4 *)(iVar3 + 0x20);
          iStack_88 = *(int *)(iVar3 + 0x24);
          iVar4 = func_0x0c596de8(iVar3);
          uVar6 = func_0x0c596fa0(iVar3);
          iVar7 = *(int *)(iVar3 + 0x7c);
          if (iVar7 - 1U < 0x100) {
            iVar4 = func_0x0c596828(iVar7,0,0x100,iVar4,0xf0);
            uVar6 = func_0x0c596828(*(undefined4 *)(iVar3 + 0x7c),0,0x100,uVar6,0x40);
          }
          else if (iVar7 - 0x101U < 0x100) {
            iVar4 = func_0x0c596828(iVar7,0x100,0x200,0xf0,0x14);
            uVar6 = func_0x0c596828(*(undefined4 *)(iVar3 + 0x7c),0x100,0x200,0x40,0x14);
          }
          func_0x0c596350(&iStack_90,((iStack_88 - iStack_90) + 1) - iVar4 >> 1,0);
          func_0x0c596240(&iStack_90,uVar6);
          func_0x0c5976f8(&iStack_90,iVar4);
          bVar2 = *(byte *)(iVar5 + 0x5c);
          *(byte *)(iVar3 + 0x44) = bVar2;
          *(char *)(iVar5 + 0x5c) =
               (char)((uint)((int)(short)(ushort)*(byte *)(iVar3 + 0x45) * (int)(short)(ushort)bVar2
                            ) >> 8);
          *(undefined1 *)(iVar3 + 0x79) = 1;
          *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + 0x20);
          *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar3 + 0x24);
          *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x28);
          *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x1c);
          *(int *)(iVar3 + 0x60) = iStack_88;
          *(undefined4 *)(iVar3 + 100) = uStack_84;
          *(int *)(iVar3 + 0x58) = iStack_90;
          *(undefined4 *)(iVar3 + 0x5c) = uStack_8c;
          uVar6 = func_0x0c596828(*(undefined4 *)(iVar3 + 0x7c),0x80,0xc0,0xfffffff6,0);
          func_0x0c595d98(&iStack_90,uVar6);
          *(int *)(iVar3 + 0x24) = iStack_88;
          *(undefined4 *)(iVar3 + 0x28) = uStack_84;
          *(int *)(iVar3 + 0x1c) = iStack_90;
          *(undefined4 *)(iVar3 + 0x20) = uStack_8c;
          uVar6 = *(undefined4 *)(iVar5 + 0x1c);
          uVar8 = *(undefined4 *)(iVar5 + 0x20);
          uVar9 = *(undefined4 *)(iVar5 + 0x24);
          *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar5 + 0x18);
          *(undefined4 *)(iVar3 + 0x6c) = uVar6;
          *(undefined4 *)(iVar3 + 0x70) = uVar8;
          *(undefined4 *)(iVar3 + 0x74) = uVar9;
          iVar4 = func_0x0c595ef8(&iStack_90,(undefined4 *)(iVar3 + 0x68),iVar3 + 0x1c);
          if (iVar4 != 0) {
            if (*(byte *)(iVar5 + 0x5c) < 3) {
              iVar4 = 0;
            }
            else {
              iVar4 = 1;
            }
          }
          *(char *)(iVar3 + 0x78) = (char)iVar4;
          return;
        }
        if (iVar4 == 0x1b) {
          uVar1 = *(undefined1 *)(iVar5 + 0x5c);
          *(undefined1 *)(iVar5 + 0x5c) = *(undefined1 *)(iVar3 + 0x44);
          FUN_0c6ff454(iVar3,iVar3,iVar5);
          if (((uVar10 & 0x10000) != 0) && (*(int *)(iVar3 + 0x7c) < 0x100)) {
            func_0x0c595bc0(&iStack_90);
            iStack_80 = iVar5;
            func_0x0c596000(0x2cc78578,auStack_ac);
            func_0x0c597050(iVar3,0,&iStack_90);
            uStack_74 = 0x2cc78578;
            bStack_44 = (byte)((uint)((int)(short)(ushort)bStack_44 *
                                     (int)(short)(ushort)*(byte *)(iVar3 + 0x90)) >> 8);
            uStack_60 = func_0x0c596828(*(undefined4 *)(iVar3 + 0x7c),0,0x100,0x100,0);
            uStack_5c = func_0x0c596828(*(undefined4 *)(iVar3 + 0x7c),0,0x100,0x100,0);
            uStack_4c = 0;
            uStack_50 = (uint)(uStack_a8 >> 1);
            iStack_a0 = *(int *)(iVar3 + 0x58) +
                        ((int)(((*(int *)(iVar3 + 0x60) - *(int *)(iVar3 + 0x58)) + 1) -
                              (uint)uStack_a8) >> 1);
            iStack_98 = (uint)uStack_a8 + iStack_a0 + -1;
            iStack_9c = *(int *)(iVar3 + 100) + 1;
            iStack_94 = (uint)uStack_a6 + iStack_9c + -1;
            func_0x0c596a08(iVar5,&iStack_90,&iStack_a0);
          }
          *(undefined1 *)(iVar5 + 0x5c) = uVar1;
          return;
        }
        if (*(char *)(iVar3 + 0x79) == '\0') {
          return;
        }
        if (*(char *)(iVar3 + 0x78) != '\0') {
          return;
        }
      }
      else {
        if (iVar4 != 0x1f) goto LAB_0c595ce0;
        iVar5 = func_0x0c596218(param_2);
        if (*(char *)(iVar3 + 0x79) == '\0') {
          return;
        }
      }
      *(undefined1 *)(iVar5 + 0x5c) = *(undefined1 *)(iVar3 + 0x44);
      *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x4c);
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x50);
      *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x54);
      *(undefined1 *)(iVar3 + 0x79) = 0;
      return;
    }
    if ((uVar10 & 0x10000) != 0) {
      func_0x0c596ec0(param_2,0x1e);
    }
  }
LAB_0c595ce0:
  (*(code *)0x2c6bd5)(0x2cdd530c,param_2);
  return;
}


