// FUN_0c56e3ac @ 0xc56e3ac  (thumb)

void FUN_0c56e3ac(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  uint uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  int *piStack_68;
  byte bStack_61;
  uint auStack_60 [2];
  int aiStack_58 [4];
  undefined8 uStack_48;
  uint uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_4;
  
  if (param_2 == 0x2cdbc2ac) {
    if ((char)param_4[1] == '\x01') {
      piVar6 = *(int **)(param_1 + 0x44);
      if (piVar6 != (int *)0x0) {
        uVar2 = *param_4;
        *(uint *)(param_1 + 0x6c) = uVar2;
        *(ulonglong *)(param_1 + 0x48) = (ulonglong)uVar2 * 1000000;
        *(uint *)(param_1 + 0x70) = uVar2;
        *(uint *)(param_1 + 0x50) = *piVar6 + param_4[2];
        *(float *)(param_1 + 0x54) = (float)(piVar6[3] + (uint)*(ushort *)((int)param_4 + 0x16));
        *(float *)(param_1 + 0x58) = (float)(piVar6[1] + (uint)*(ushort *)((int)param_4 + 0xe));
        *(short *)(param_1 + 0x5c) = (short)piVar6[4];
        auStack_60[1] = 0;
        *(ushort *)(param_1 + 0x60) = (ushort)*(byte *)((int)param_4 + 0x27) + (short)piVar6[2];
        auStack_60[0] = *param_4;
        func_0x0c596e18((int)&uStack_48 + 4,0,0x2c);
        FUN_0c561948(auStack_60,(int)&uStack_48 + 4);
        bStack_61 = *(byte *)(*(int *)(param_1 + 0x44) + 0x12);
        aiStack_58[0] =
             CONCAT31(aiStack_58[0]._1_3_,
                      *(undefined1 *)(*(int *)(param_1 + 0x44) + iStack_3c + 0x134));
        FUN_0c917690((char)param_4[0xb],aiStack_58,&bStack_61);
        *(ushort *)(param_1 + 0x5e) = (ushort)bStack_61;
        *(short *)(*(int *)(param_1 + 0x44) + 0x1dc) = (short)param_4[2];
        *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x1de) = *(undefined2 *)((int)param_4 + 0xe);
        iVar4 = *(int *)(param_1 + 0x44);
        *(undefined1 *)(iVar4 + 0x1e0) = 0;
        *(undefined1 *)(iVar4 + 0x1e1) = 0;
        *(ushort *)(*(int *)(param_1 + 0x44) + 0x1e2) = (ushort)(byte)param_4[0xb];
        *(ushort *)(*(int *)(param_1 + 0x44) + 0x1e4) = (ushort)*(byte *)((int)param_4 + 0x27);
        *(undefined2 *)(*(int *)(param_1 + 0x44) + 0x1e6) = *(undefined2 *)((int)param_4 + 0x16);
        if (*(char *)(param_1 + 0x68) != '\x01') {
          if (*(char *)(param_1 + 0x68) == '\x02') {
            cVar5 = (char)iStack_3c * '\x02';
            if (0x1d < (int)uStack_40) {
              cVar5 = cVar5 + '\x01';
            }
            *(char *)(*(int *)(param_1 + 0x44) + 0x13) = cVar5 + '\x01';
            aiStack_58[0] = 0;
            aiStack_58[1] = 0;
            aiStack_58[2] = 0;
            aiStack_58[3] = 0;
            FUN_0ca61a5c(1,aiStack_58);
            if (300 < aiStack_58[0] - *param_4) {
              uStack_70 = *param_4;
              FUN_0ca4ef40(6,0,0x2cc31d80,0x2cc31c4c);
            }
            FUN_0c556500(param_1 + 0x20);
          }
          FUN_0c287554(*(undefined4 *)(param_1 + 0x14),param_1 + 0x48,uRam2ce06878);
          iVar4 = FUN_0c56cffc(param_1 + 0x78,param_1 + 0x48);
          if (iVar4 != 0) {
            FUN_0c56db40(param_1);
            FUN_0c56d140(param_1 + 0x78);
            return;
          }
        }
        return;
      }
      uVar13 = 0x2cc31d5c;
    }
    else {
      if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
        uStack_88 = *param_4;
        uStack_84 = 0;
        func_0x0c596e18(&uStack_78,0,0x2c);
        FUN_0c561948(&uStack_88,&uStack_78);
        uVar9 = (uint)(byte)param_4[0xb];
        puVar3 = *(undefined4 **)(param_1 + 0x44);
        uVar8 = (uint)*(byte *)((int)param_4 + 0x13);
        uVar10 = (uint)*(byte *)((int)puVar3 + 0x12);
        uVar11 = (uint)*(ushort *)(puVar3 + 4);
        uVar12 = (uint)*(ushort *)((int)param_4 + 0xe);
        uVar13 = puVar3[1];
        uVar2 = param_4[2];
        iVar4 = uStack_70 * 2;
        FUN_0ca4ef40(6,0,0x2cc31de4,0x2cc31c4c,uStack_70,*puVar3,uVar2,uVar13,uVar12,uVar11,uVar8,
                     uVar10,uVar9);
        uStack_80 = FUN_0ca4fa14(0);
        func_0x0c596e18(aiStack_58 + 3,0,0x2c);
        FUN_0c561948(&uStack_80,aiStack_58 + 3);
        if (0x1d < iStack_74) {
          iVar4 = iVar4 + 1;
        }
        if ((uStack_40 == iStack_6c) || (iStack_6c == *(int *)(param_1 + 0x1c))) {
          **(int **)(param_1 + 0x44) = **(int **)(param_1 + 0x44) + param_4[2];
          iVar7 = *(int *)(param_1 + 0x44) + iVar4 * 2;
          *(short *)(iVar7 + 0x14) = *(short *)(iVar7 + 0x14) + (short)param_4[2];
          *(uint *)(*(int *)(param_1 + 0x44) + 4) =
               *(int *)(*(int *)(param_1 + 0x44) + 4) + (uint)*(ushort *)((int)param_4 + 0xe);
          iVar7 = *(int *)(param_1 + 0x44) + iVar4 * 2;
          *(short *)(iVar7 + 0x74) = *(short *)(iVar7 + 0x74) + *(short *)((int)param_4 + 0xe);
          bVar1 = *(byte *)((int)param_4 + 0x13) - 3 < 4;
          *(ushort *)(*(int *)(param_1 + 0x44) + 0x10) =
               *(short *)(*(int *)(param_1 + 0x44) + 0x10) + (ushort)bVar1;
          iVar7 = *(int *)(param_1 + 0x44) + iVar4 * 2;
          *(ushort *)(iVar7 + 0xd4) = (ushort)bVar1 + *(short *)(iVar7 + 0xd4);
          FUN_0c917690((char)param_4[0xb],*(int *)(param_1 + 0x44) + 0x134 + uStack_70,
                       *(int *)(param_1 + 0x44) + 0x12);
          *(uint *)(*(int *)(param_1 + 0x44) + 8) =
               *(int *)(*(int *)(param_1 + 0x44) + 8) + (uint)*(byte *)((int)param_4 + 0x27);
          iVar7 = *(int *)(param_1 + 0x44) + iVar4;
          *(char *)(iVar7 + 0x14c) = *(char *)(iVar7 + 0x14c) + *(char *)((int)param_4 + 0x27);
          *(uint *)(*(int *)(param_1 + 0x44) + 0xc) =
               *(int *)(*(int *)(param_1 + 0x44) + 0xc) + (uint)*(ushort *)((int)param_4 + 0x16);
          iVar4 = *(int *)(param_1 + 0x44) + iVar4 * 2;
          *(short *)(iVar4 + 0x17c) = *(short *)(iVar4 + 0x17c) + *(short *)((int)param_4 + 0x16);
          if (*(int *)(param_1 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1dc) = 0;
            *(undefined1 *)(iVar4 + 0x1dd) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1de) = 0;
            *(undefined1 *)(iVar4 + 0x1df) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e0) = 0;
            *(undefined1 *)(iVar4 + 0x1e1) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e2) = 0;
            *(undefined1 *)(iVar4 + 0x1e3) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e4) = 0;
            *(undefined1 *)(iVar4 + 0x1e5) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e6) = 0;
            *(undefined1 *)(iVar4 + 0x1e7) = 0;
          }
          *(uint *)(*(int *)(param_1 + 0x40) + 8) = uStack_88;
          FUN_0c556db8(param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c),0x220);
          FUN_0c556500(param_1 + 0x20);
          FUN_0c56ddf0(param_1,extraout_r1,uStack_88,uStack_84,0);
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc31e18,0x2cc31c4c,uStack_78,*(int *)(param_1 + 0x1c),uVar2,uVar13,
                       uVar12,uVar11,uVar8,uVar10,uVar9);
          if (*(int *)(param_1 + 0x44) != 0) {
            *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1dc) = 0;
            *(undefined1 *)(iVar4 + 0x1dd) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1de) = 0;
            *(undefined1 *)(iVar4 + 0x1df) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e0) = 0;
            *(undefined1 *)(iVar4 + 0x1e1) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e2) = 0;
            *(undefined1 *)(iVar4 + 0x1e3) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e4) = 0;
            *(undefined1 *)(iVar4 + 0x1e5) = 0;
            iVar4 = *(int *)(param_1 + 0x44);
            *(undefined1 *)(iVar4 + 0x1e6) = 0;
            *(undefined1 *)(iVar4 + 0x1e7) = 0;
            return;
          }
        }
        return;
      }
      uVar13 = 0x2cc31dc0;
    }
    uStack_4 = 0x2cc31c4c;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(4,0,uVar13,&puStack_24);
    }
    return;
  }
  if (param_2 == 0x2ce0a7e0) {
    if ((char)param_4[2] == '\x04') {
      iVar7 = param_1 + 0x20;
      FUN_0c5567c4(iVar7);
      *(undefined8 *)(param_1 + 0x40) = 0;
      func_0x0c596e18(aiStack_58,0,0x40);
      FUN_0c9173cc(aiStack_58,0x40);
      iVar4 = FUN_0c556ae4(iVar7,aiStack_58,0x406,0x1b6);
      if (-1 < iVar4) {
        piStack_68 = aiStack_58;
        FUN_0ca4ef40(6,0,0x2cc31e60,0x2cc31c4c);
        FUN_0c56d858(param_1);
        FUN_0c556500(iVar7);
        func_0x0c596e18(param_1 + 0x48,0,0x20);
        FUN_0c56e228();
        FUN_0c56ca80(param_1 + 0x78);
        uVar14 = FUN_0ca4fa14(0);
        uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
        piStack_68 = (int *)0x0;
        FUN_0c56ddf0(param_1,uVar13,(int)uVar14,uVar13);
        uVar8 = (uint)uRam2ce0a79c;
        auStack_60[1] = 0;
        auStack_60[0] = 0xb;
        uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),auStack_60,uVar8);
        if (uVar2 != uVar8) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          piStack_68 = (int *)*puVar3;
          FUN_0ca4ef40(3,0,0x2cc31e34,0x2cc31c4c);
        }
        return;
      }
      puVar3 = (undefined4 *)FUN_0ca40254();
      piStack_68 = (int *)*puVar3;
      FUN_0ca4ef40(3,0,0x2cc31e4c,0x2cc31c4c);
      return;
    }
    if ((char)param_4[2] != '\x02') {
      return;
    }
    uVar2 = FUN_0ca9dd58(*param_4,param_4[1],1000000,0);
    if (0x3fb < *(ushort *)((int)param_4 + 10)) {
      if ((*(uint *)(param_1 + 0xa8) < *(uint *)(param_1 + 0xa0)) &&
         (((uint)(0.0 < *(float *)(param_1 + 0x58)) * (int)*(float *)(param_1 + 0x58) & 0xffff) <
          (uint)uRam201041b0)) {
        if (*(uint *)(param_1 + 0xa4) == 0) {
          FUN_0ca4846c(uVar2);
          iVar4 = FUN_0ca48458();
          uStack_48._0_4_ = uVar2 + iVar4 % 0x2a30;
          *(int *)(param_1 + 0xa4) = (int)uStack_48;
          FUN_0ca4ef40(6,0,0x2cc31bec,0x2cc31b7c);
        }
        else if (*(uint *)(param_1 + 0xa4) <= uVar2) {
          func_0x0c596e18(auStack_38,0,0x20);
          auStack_38[0] = 0xb;
          if (0 < *(int *)(param_1 + 0x78)) {
            FUN_0c287554(*(int *)(param_1 + 0x78),auStack_38,uRam2ce0a7c4);
          }
          *(uint *)(param_1 + 0xa8) = uVar2;
          FUN_0c54c84c(0x2cc31b68,uVar2);
          uStack_40 = (uint)uRam201041b0;
          uStack_48 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x58));
          FUN_0ca4ef40(6,0,0x2cc31c0c,0x2cc31b7c);
        }
      }
      return;
    }
    return;
  }
  if (param_2 != 0x2cdbc2ec) {
    if (param_2 != 0x2ce0a810) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc31cf0,0x2cc31c4c);
    *(char *)(param_1 + 0x68) = (char)param_4[2];
    return;
  }
  if ((int)((uint)(byte)param_4[3] << 0x1e) < 0) {
    if (*(char *)((int)param_4 + 0xd) != '\x03') goto LAB_0c56e162;
  }
  else if (*(char *)((int)param_4 + 0xd) != '\x03') {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0x13) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1dc) = 0;
    *(undefined1 *)(iVar4 + 0x1dd) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1de) = 0;
    *(undefined1 *)(iVar4 + 0x1df) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e0) = 0;
    *(undefined1 *)(iVar4 + 0x1e1) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e2) = 0;
    *(undefined1 *)(iVar4 + 0x1e3) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e4) = 0;
    *(undefined1 *)(iVar4 + 0x1e5) = 0;
    iVar4 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar4 + 0x1e6) = 0;
    *(undefined1 *)(iVar4 + 0x1e7) = 0;
  }
  func_0x0c596e18(param_1 + 0x48,0,0x20);
LAB_0c56e162:
  FUN_0c5567c4(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar4 = FUN_0c56d934(param_1);
  FUN_0c56ca80(param_1 + 0x78);
  if (iVar4 == 0) {
    uVar14 = FUN_0ca4fa14(0);
    uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iStack_28 = iVar4;
    FUN_0c56ddf0(param_1,uVar13,(int)uVar14,uVar13);
    uVar8 = (uint)uRam2ce0a79c;
    uStack_20 = 0xb;
    iStack_1c = iVar4;
    uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_20,uVar8);
    if (uVar2 != uVar8) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      iStack_28 = *puVar3;
      FUN_0ca4ef40(3,0,0x2cc31e34,0x2cc31c4c);
    }
  }
  return;
}


