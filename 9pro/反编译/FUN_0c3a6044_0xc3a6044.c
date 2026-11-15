//  @ 0xc3a6044  (thumb)

byte FUN_0c3a6044(int param_1,byte *param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  undefined4 uStack_28;
  byte bStack_24;
  undefined1 auStack_23 [3];
  uint uStack_20;
  undefined1 *puStack_1c;
  
  bVar1 = *(byte *)(param_1 + 0x24);
  bVar12 = *param_2;
  if ((bVar1 & 1) == 0) {
    uVar7 = (uint)(bVar1 >> 1);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x28);
  }
  if ((bVar12 & 1) == 0) {
    uVar9 = (uint)(bVar12 >> 1);
  }
  else {
    uVar9 = *(uint *)(param_2 + 4);
  }
  if (uVar9 == uVar7) {
    if ((bVar1 & 1) == 0) {
      pbVar2 = (byte *)(param_1 + 0x25);
    }
    else {
      pbVar2 = *(byte **)(param_1 + 0x2c);
    }
    if ((bVar12 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
    else {
      pbVar6 = *(byte **)(param_2 + 8);
    }
    if ((bVar1 & 1) == 0) {
      pbVar6 = pbVar6 + -1;
      pbVar8 = pbVar2 + uVar7;
      while( true ) {
        if (pbVar2 == pbVar8) {
          return 1;
        }
        pbVar6 = pbVar6 + 1;
        if (*pbVar2 != *pbVar6) break;
        pbVar2 = pbVar2 + 1;
      }
    }
    else {
      iVar10 = func_0x0c06ee02();
      if (iVar10 == 0) {
        return bVar1 & 1;
      }
    }
  }
  func_0x0c477d7a(param_1 + 0x24,param_2);
  func_0x0c07813e(&bStack_24,param_1 + 0x24);
  if ((int)((uint)bStack_24 << 0x1f) < 0) {
    puVar5 = puStack_1c;
    uVar7 = uStack_20;
    if (uStack_20 != 0) {
LAB_0c3a61f0:
      iVar10 = func_0x0c064ea8(puVar5,0x2c65c1cc);
      if (iVar10 == 0) {
        if (-1 < (int)((uint)bStack_24 << 0x1f)) {
          puStack_1c = auStack_23;
        }
        FUN_0c398e48(1,0x2c7464d9,0x2c77ed56,puStack_1c);
      }
      else {
        uStack_28 = 0;
        func_0x0c069f18(&uStack_28,1,4,iVar10);
        func_0x0c06a1e0(iVar10);
        uVar7 = uStack_28 & 0xff;
        if (uVar7 != 0xff) {
          if (uVar7 == 0x89) {
            if ((uStack_28._1_1_ != 'P') || (uStack_28._2_1_ != 'N')) goto LAB_0c3a6214;
            if (uStack_28._3_1_ == 'G') {
              uVar7 = 2;
            }
            else {
              uVar7 = 7;
            }
          }
          else {
            if ((uVar7 != 0x47) || (uStack_28._1_1_ != 'I')) goto LAB_0c3a6214;
            if (uStack_28._2_1_ == 'F') {
              uVar7 = 5;
            }
            else {
              uVar7 = 7;
            }
          }
          goto LAB_0c3a60de;
        }
        if (uStack_28._1_1_ == -0x28) {
          if (uStack_28._2_1_ == -1) {
            uVar7 = 1;
          }
          else {
            uVar7 = 7;
          }
          goto LAB_0c3a60de;
        }
      }
LAB_0c3a6214:
      uVar7 = 7;
    }
  }
  else {
    uVar7 = (uint)(bStack_24 >> 1);
    if (uVar7 != 0) {
      puVar5 = auStack_23;
      goto LAB_0c3a61f0;
    }
  }
LAB_0c3a60de:
  func_0x0c0761d8(&bStack_24);
  *param_3 = 0;
  if ((*(uint *)(param_1 + 0x20) != uVar7) &&
     (((uVar7 == 5 || (*(uint *)(param_1 + 0x20) == 5)) &&
      (*param_3 = 1, *(int *)(param_1 + 0x1c) != 0)))) {
    func_0x0c1c2784();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  iVar10 = *(int *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x20) = uVar7;
  if (uVar7 != 5) {
    if (iVar10 == 0) {
      uVar3 = func_0x0c1deba0(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
        iVar11 = *(int *)(param_1 + 0x2c);
      }
      else {
        iVar11 = param_1 + 0x25;
      }
      func_0x0c1e17d8(*(undefined4 *)(param_1 + 0x1c),iVar11);
    }
    goto LAB_0c3a618e;
  }
  if (iVar10 == 0) {
    uVar3 = func_0x0c1bef90(0x2c748924,*(undefined4 *)(param_1 + 0x18));
    func_0x0c1be908();
    *(undefined4 *)(param_1 + 0x1c) = uVar3;
  }
  iVar11 = *(int *)(param_1 + 0x1c);
  if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
    iVar13 = *(int *)(param_1 + 0x2c);
  }
  else {
    iVar13 = param_1 + 0x25;
  }
  if (*(int *)(iVar11 + 0x3c) != 0) {
    func_0x0c1c1c88(iVar11 + 0x44);
    iVar4 = *(int *)(iVar11 + 0x3c);
    if (*(char *)(iVar4 + 0x10) != '\0') {
      func_0x0c4744c8();
    }
    func_0x0c1d8498(iVar4);
    *(undefined4 *)(iVar11 + 0x3c) = 0;
    *(undefined4 *)(iVar11 + 0x4c) = 0;
  }
  iVar4 = func_0x0c1c1780(iVar13);
  if (iVar4 == 0) {
    uVar3 = func_0x0c1d2bae(*(undefined4 *)(iVar13 + 8));
LAB_0c3a6174:
    *(undefined4 *)(iVar11 + 0x3c) = uVar3;
  }
  else if (iVar4 == 1) {
    uVar3 = func_0x0c1d2b70(iVar13);
    goto LAB_0c3a6174;
  }
  iVar13 = *(int *)(iVar11 + 0x3c);
  if (iVar13 == 0) {
    func_0x0c1d97ec(2,0x2c7464e8,0x50,0x2c746ffc,0x2c746509);
  }
  else {
    *(undefined4 *)(iVar11 + 0x4c) = *(undefined4 *)(iVar13 + 0x654);
    *(undefined1 *)(iVar11 + 0x44) = 5;
    *(ushort *)(iVar11 + 0x46) =
         *(ushort *)(iVar11 + 0x46) & 0x1f | (ushort)((*(ushort *)(iVar13 + 0x1e) & 0x7ff) << 5);
    *(uint *)(iVar11 + 0x44) =
         *(uint *)(iVar11 + 0x44) & 0xffe003ff | (*(ushort *)(iVar13 + 0x1c) & 0x7ff) << 10;
    uVar3 = func_0x0c0e10b8();
    *(undefined4 *)(iVar11 + 0x50) = uVar3;
    func_0x0c1e17d8(iVar11,iVar11 + 0x44);
    *(byte *)(*(int *)(iVar11 + 0x40) + 0x14) = *(byte *)(*(int *)(iVar11 + 0x40) + 0x14) & 0xfe;
    func_0x0c1d86bc();
    func_0x0c1dbae8(*(undefined4 *)(iVar11 + 0x40));
    func_0x0c1d2bdc(*(undefined4 *)(iVar11 + 0x40));
  }
LAB_0c3a618e:
  iVar11 = *(int *)(param_1 + 0x1c);
  if (((*(short *)(iVar11 + 0x2c) == 0) || (*(short *)(iVar11 + 0x2e) == 0)) ||
     (*(int *)(param_1 + 0x20) == 0)) {
    func_0x0c1e17d8(iVar11,0x2c747018);
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
      iVar11 = *(int *)(param_1 + 0x2c);
    }
    else {
      iVar11 = param_1 + 0x25;
    }
    FUN_0c398e48(2,0x2c74654f,0x2c746521,iVar11);
    bVar12 = 0;
  }
  else {
    bVar12 = 1;
  }
  if (iVar10 == 0) {
    func_0x0c1bba44(*(undefined4 *)(param_1 + 0x1c),0x4000);
    func_0x0c37db40(*(undefined4 *)(param_1 + 0x1c));
    func_0x0c37db2e(*(undefined4 *)(param_1 + 0x1c));
  }
  return bVar12;
}


