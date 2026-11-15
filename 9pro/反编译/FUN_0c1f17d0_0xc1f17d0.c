//  @ 0xc1f17d0  (thumb)

void FUN_0c1f17d0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 auStack_20 [2];
  short sStack_1e;
  short sStack_1a;
  
  puVar5 = (undefined4 *)param_1[3];
  if ((char)param_1[2] == '\n') {
    if ((puVar5[1] == 0) || (iVar7 = puVar5[2], iVar7 == 0)) {
      uVar1 = FUN_0c1ef680(*puVar5);
      func_0x0c06b0e8(4,0x2c68a14d,0x2c68a0fa,0x2c68ccaa,uVar1);
      return;
    }
    func_0x0c1ba580(auStack_20,iVar7 + 0x14);
    iVar7 = func_0x0c1bb278(iVar7,auStack_20);
    uVar6 = (undefined1)iVar7;
    if (iVar7 == 0) {
      return;
    }
    iVar7 = (int)*(short *)(puVar5 + 4);
    iVar3 = (int)(short)((*(short *)(puVar5[2] + 0x1a) + 1) - *(short *)(puVar5[2] + 0x16));
    iVar4 = (int)(short)((sStack_1a + 1) - sStack_1e);
    if (iVar7 == iVar3 * 2 || iVar7 + iVar3 * -2 < 0 != SBORROW4(iVar7,iVar3 * 2)) {
      if (iVar7 == iVar4 * 2 || iVar7 + iVar4 * -2 < 0 != SBORROW4(iVar7,iVar4 * 2))
      goto LAB_0c1f1840;
LAB_0c1f185e:
      if ((*(char *)(puVar5 + 7) == '\0') ||
         (iVar7 = FUN_0c1f15e4(*puVar5,puVar5[5],puVar5[6],puVar5[3]), iVar7 != 0)) {
        uVar6 = 0;
LAB_0c1f1872:
        *(undefined1 *)(puVar5 + 7) = uVar6;
        goto LAB_0c1f1874;
      }
      uVar1 = 0x2c68a112;
    }
    else {
      if (iVar4 != iVar3) goto LAB_0c1f185e;
LAB_0c1f1840:
      if ((*(char *)(puVar5 + 7) != '\0') || (iVar7 = FUN_0c1f1558(*puVar5), iVar7 != 0))
      goto LAB_0c1f1872;
      uVar1 = 0x2c68a179;
    }
    func_0x0c06b0e8(4,uVar1,0x2c68a0fa,0x2c68ccaa);
  }
  else {
LAB_0c1f1874:
    if (((char)param_1[2] == '#') && ((puVar5[1] != 0 || (puVar5[2] != 0)))) {
      uVar1 = 0x2c68a134;
      if (puVar5[1] != *param_1) {
        uVar1 = 0x2c68a141;
      }
      uVar2 = FUN_0c1ef680(*puVar5);
      func_0x0c06b0e8(4,0x2c68a19c,0x2c68a0fa,0x2c68ccaa,uVar1,uVar2);
      if ((*(char *)(puVar5 + 7) != '\0') &&
         (iVar7 = FUN_0c1f15e4(*puVar5,puVar5[5],puVar5[6],puVar5[3]), iVar7 == 0)) {
        func_0x0c06b0e8(4,0x2c68a112,0x2c68a0fa,0x2c68ccaa,uVar1,uVar2);
      }
      if (puVar5[1] != 0) {
        func_0x0c47465c(puVar5[1],&UNK_0c2717d1,puVar5);
        func_0x0c47465c(puVar5[1],&UNK_0c2717d1,puVar5);
        puVar5[1] = 0;
      }
      if (puVar5[2] != 0) {
        func_0x0c47465c(puVar5[2],&UNK_0c2717d1,puVar5);
        puVar5[2] = 0;
      }
    }
  }
  return;
}


