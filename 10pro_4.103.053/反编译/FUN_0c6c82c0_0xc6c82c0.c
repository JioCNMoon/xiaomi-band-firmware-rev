// FUN_0c6c82c0 @ 0xc6c82c0  (thumb)

int FUN_0c6c82c0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined1 uVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  ushort uStack_178;
  int iStack_174;
  undefined4 auStack_170 [2];
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  
  if (param_2 == 0) {
    return param_1;
  }
  uStack_20 = 0x2cdd1d38;
  iVar7 = FUN_0ca4ef40(6,0,0x2cc446f0,0x2cc6cf4c);
  if (*(int *)(param_1 + 0x118) == 0) {
    uStack_20 = 0x2cdd1d38;
    iVar7 = FUN_0ca4ef40(4,0,0x2cc44718,0x2cc6cf4c);
    return iVar7;
  }
  pcVar12 = *(char **)(param_1 + 0x114);
  if (*pcVar12 == '\x02') {
    switch(pcVar12[1]) {
    case '\x1d':
      uStack_20 = 0x2cdd1d38;
      FUN_0ca4ef40(6,0,0x2cc6cb9c,0x2cc6cf4c);
      func_0x0c596e18(auStack_188,0,0x160);
      param_2 = param_2 + 0x10;
      auStack_188[0] = 0x41d02;
      uStack_180 = 10;
      uStack_178 = func_0x0c595b18(param_2);
      iStack_174 = FUN_0ca58054((uint)uStack_178 << 4);
      if (iStack_174 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1d18);
LAB_0c6c8072:
        if (iStack_174 == 0) {
          return 0;
        }
      }
      else {
        iVar7 = func_0x0c597308(param_2);
        if (iVar7 != 0) {
          iVar3 = 0;
          do {
            iVar6 = (**(code **)(iRam200eb21c + 0xc))(iVar7);
            if (iVar6 == 0) {
              FUN_0ca4ef40(3,0,0x2cc6cab8,0x2cc6cf4c,0x2cdd1d18,iVar7);
              goto LAB_0c6c8072;
            }
            bVar1 = *(byte *)(iVar6 + 0x16);
            *(undefined4 *)(iStack_174 + iVar3) = *(undefined4 *)(iVar6 + 0xc);
            iVar13 = iStack_174 + iVar3;
            uVar5 = (**(code **)(iVar6 + 0x24))();
            *(undefined4 *)(iVar13 + 4) = uVar5;
            *(undefined1 *)(iStack_174 + iVar3 + 8) = 1;
            if ((bVar1 & 1) == 0) {
              bVar9 = *(byte *)(iVar7 + 0x80) & 1;
            }
            else {
              bVar9 = 0;
            }
            *(byte *)(iStack_174 + iVar3 + 9) = bVar9;
            *(undefined1 *)(iStack_174 + iVar3 + 10) = 1;
            *(byte *)(iStack_174 + iVar3 + 0xb) = (byte)(((uint)bVar1 << 0x1f) >> 0x1f);
            if ((int)((uint)*(byte *)(iVar7 + 0x80) << 0x1f) < 0) {
              uVar5 = 0x2cbf9550;
            }
            else {
              uVar5 = 0x2cc0915c;
            }
            FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1d18,iVar7,uVar5);
            iVar7 = func_0x0c597628(param_2,iVar7);
            iVar3 = iVar3 + 0x10;
          } while (iVar7 != 0);
        }
        FUN_0c8ee6ac(auStack_188,0);
        if (iStack_174 == 0) {
          return 0;
        }
      }
      iVar7 = FUN_0ca57f88();
      return iVar7;
    case '\x1e':
      uStack_20 = 0x2cdd1d38;
      FUN_0ca4ef40(6,0,0x2cc6cbd4,0x2cc6cf4c);
      FUN_0c6c80b8(param_2,pcVar12 + 0x10);
      iVar7 = func_0x0c5975d8(0x2cc6249c);
      if (cRam20106cc9 == '\0') {
        piRam20106cd0 = (int *)0x20106cd0;
        puRam20106cd4 = (undefined4 *)0x20106cd0;
        cRam20106cc9 = '\x01';
      }
      if (iVar7 == 0) {
        uStack_30 = 0x2cdcb93c;
        FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc58100);
      }
      else {
        iVar3 = FUN_0c6c7eb8(0x2cc6249c);
        if (iVar3 != 0) {
          puVar4 = (undefined4 *)FUN_0ca58054(0x14);
          puVar4[2] = iVar7;
          iVar3 = func_0x0c5975d8(0x2cc62478);
          uVar5 = FUN_0ca58054(iVar3 + 1);
          puVar4[4] = uVar5;
          FUN_0ca4ee20(uVar5,0x2cc62478,iVar3 + 1);
          uVar5 = FUN_0ca58054(iVar7);
          puVar4[3] = uVar5;
          func_0x0c595e30(uVar5,0x2cc6249c,iVar7);
          puVar2 = puRam20106cd4;
          iVar7 = 0;
          *puVar4 = 0x20106cd0;
          puVar4[1] = puVar2;
          *puRam20106cd4 = puVar4;
          piVar11 = piRam20106cd0;
          puRam20106cd4 = puVar4;
          if (piRam20106cd0 == (int *)0x20106cd0) {
            iStack_28 = 0;
            uStack_2c = puVar4[4];
            uStack_30 = 0x2cdcb93c;
            FUN_0ca4ef40(6,0,0x2cc581c0,0x2cc58100);
          }
          else {
            do {
              piVar11 = (int *)*piVar11;
              iVar7 = iVar7 + 1;
            } while (piVar11 != (int *)0x20106cd0);
            uStack_2c = puVar4[4];
            uStack_30 = 0x2cdcb93c;
            iStack_28 = iVar7;
            FUN_0ca4ef40(6,0,0x2cc581c0,0x2cc58100);
            if (iVar7 == 1) {
              FUN_0c8eea70(&UNK_0c65f1f9,puVar4,&UNK_0c65f239,puVar4);
              uStack_2c = puVar4[4];
              uStack_30 = 0x2cdcb93c;
              FUN_0ca4ef40(6,0,0x2cc5816c,0x2cc58100);
            }
          }
          return 0;
        }
        uStack_30 = 0x2cdcb93c;
        FUN_0ca4ef40(3,0,0x2cc581a8,0x2cc58100);
      }
      return -1;
    case '\x1f':
      uStack_20 = 0x2cdd1d38;
      FUN_0ca4ef40(6,0,0x2cc6cb34,0x2cc6cf4c);
      func_0x0c596e18(auStack_170,0,0x160);
      uStack_160 = 0x70100;
      auStack_170[0] = 0x41f02;
      uStack_168 = 0x12;
      iVar7 = FUN_0c6c6984(param_2);
      if (iVar7 != 1) {
        if (iVar7 == 2) {
          iVar7 = 4;
        }
        else {
          iVar7 = 2;
        }
      }
      uStack_160 = CONCAT31(uStack_160._1_3_,(char)iVar7);
      iVar7 = FUN_0c8ee6ac(auStack_170,0);
      return iVar7;
    case ')':
      uStack_20 = 0x2cdd1d38;
      FUN_0ca4ef40(6,0,0x2cc6cb68,0x2cc6cf4c);
      uVar8 = (uint)(byte)pcVar12[0x10];
      func_0x0c596e18(auStack_170,0,0x160);
      auStack_170[0] = 0x642902;
      if (uVar8 != 1) {
        uVar8 = (uint)(uVar8 == 4) << 1;
      }
      iVar7 = FUN_0c6c6994(param_2,uVar8);
      if (iVar7 == 0) {
        uVar10 = 3;
      }
      else {
        uVar10 = 0;
      }
      uStack_168 = CONCAT11(uStack_168._1_1_,uVar10);
      iVar7 = FUN_0c8ee6ac(auStack_170,0);
      return iVar7;
    }
  }
  else {
    uStack_20 = 0x2cdd1d38;
    iVar7 = FUN_0ca4ef40(3,0,0x2cc44740,0x2cc6cf4c);
  }
  return iVar7;
}


