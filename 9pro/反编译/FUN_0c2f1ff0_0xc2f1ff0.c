//  @ 0xc2f1ff0  (thumb)

uint FUN_0c2f1ff0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *extraout_r1;
  ushort uVar3;
  undefined4 *puVar4;
  int unaff_r4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  int iStack_44;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  byte *pbStack_30;
  undefined2 uStack_2c;
  short sStack_2a;
  
  puVar4 = (undefined4 *)param_2[2];
  pbVar7 = (byte *)*puVar4;
  iVar8 = *param_2;
  if (param_2[3] != 1) {
    return 0xffffff76;
  }
  if (iVar8 == 0) {
    return 0xffffffa7;
  }
  if (((param_1 == 0) || (unaff_r4 = *(int *)(param_1 + 4), unaff_r4 == 0)) ||
     (pbVar7 == (byte *)0x0)) {
    func_0x0c064b8a(0x2c6edf11,0x125,0);
    param_2 = extraout_r1;
  }
  uVar5 = puVar4[1];
  if ((uVar5 < 8) || ((uint)param_2[1] < 0x10)) {
LAB_0c2f2034:
    uVar6 = 0xffffffea;
  }
  else {
    if (*(char *)(unaff_r4 + 0x1c) == '\0') {
      iVar1 = func_0x0c2f7964(0,*(undefined4 *)(iVar8 + 4));
    }
    else {
      iVar1 = func_0x0c2f78f0();
    }
    if (iVar1 == 0) {
LAB_0c2f2104:
      uVar6 = 0xffffff9b;
    }
    else {
      if ((uint)*(ushort *)(iVar1 + 0x1c) - (*(byte *)(iVar1 + 0x19) + 0x14) < uVar5)
      goto LAB_0c2f2034;
      if ((*(char *)(param_1 + 1) != '\x03') &&
         (((*pbVar7 != 8 || (*(short *)(pbVar7 + 4) != *(short *)(unaff_r4 + 0x20))) ||
          (*(int *)(unaff_r4 + 0x24) != iVar1)))) {
        *(undefined2 *)(unaff_r4 + 0x20) = 0;
        *(undefined4 *)(unaff_r4 + 0x24) = 0;
        func_0x0c072194(unaff_r4 + 0x28);
      }
      if ((*(int *)(iVar8 + 4) != -1) && (iVar2 = func_0x0c2fd5e0(), iVar2 < 0)) goto LAB_0c2f2104;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      uStack_3e = 0;
      sStack_2a = -0xc;
      uStack_34 = *(uint *)(iVar8 + 4);
      uStack_2c = (undefined2)uVar5;
      pbStack_30 = pbVar7;
      func_0x0c46a920();
      iStack_44 = func_0x0c2f7a88(iVar1,unaff_r4 + 8,unaff_r4 + 0xc);
      if (iStack_44 != 0) {
        *(undefined2 *)(iStack_44 + 0x14) = 0x5000;
        *(int **)(iStack_44 + 0x10) = &iStack_44;
        *(undefined **)(iStack_44 + 0xc) = &UNK_0c372335;
        if (*(char *)(param_1 + 1) != '\x03') {
          uVar3 = (ushort)*pbVar7;
          bVar9 = uVar3 == 8;
          if (bVar9) {
            uVar3 = *(ushort *)(pbVar7 + 4);
          }
          if (bVar9) {
            *(ushort *)(unaff_r4 + 0x20) = uVar3;
          }
        }
        *(int *)(unaff_r4 + 0x24) = iVar1;
        func_0x0c2f7000(iVar1);
        if (*(ushort *)(unaff_r4 + 0x1a) == 0) {
          iVar8 = -1;
        }
        else {
          iVar8 = (uint)*(ushort *)(unaff_r4 + 0x1a) * 100;
        }
        iVar8 = func_0x0c2fd564(&uStack_40,1,iVar8);
        if (iVar8 < 0) {
          if (iVar8 == -0x6e) {
            if (((uStack_34 ^ *(uint *)(iVar1 + 0x24)) & *(uint *)(iVar1 + 0x2c)) == 0) {
              iVar8 = -0xb;
            }
            else {
              iVar8 = -0x65;
            }
          }
          sStack_2a = (short)iVar8;
        }
        func_0x0c2f95c8(iVar1,iStack_44,unaff_r4 + 8,unaff_r4 + 0xc);
      }
      func_0x0c03bfe0(&uStack_40);
      func_0x0c2f76e4();
      uVar6 = (uint)sStack_2a;
      if (-1 < (int)uVar6) {
        return uVar5;
      }
    }
    *(undefined2 *)(unaff_r4 + 0x20) = 0;
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
    func_0x0c072194(unaff_r4 + 0x28);
  }
  return uVar6;
}


