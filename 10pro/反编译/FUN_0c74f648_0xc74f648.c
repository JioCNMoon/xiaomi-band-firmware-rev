// FUN_0c74f648 @ 0xc74f648  (thumb)

undefined4 FUN_0c74f648(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  short sStack_18;
  byte bStack_16;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
  }
  bVar1 = *(byte *)(param_1 + 1);
  pbVar5 = *(byte **)(*piRam2013c118 + 0x58);
  if (pbVar5 != (byte *)0x0) {
    if (bVar1 < 0xf0) {
      do {
        iVar2 = *(int *)(pbVar5 + 0xc);
        if (*pbVar5 == bVar1) goto LAB_0c74f68c;
        pbVar5 = *(byte **)(pbVar5 + -8);
        if (pbVar5 == (byte *)0x0) goto LAB_0c74f6ec;
      } while (iVar2 == 0);
      do {
        if (*pbVar5 == bVar1) goto LAB_0c74f68c;
        pbVar5 = *(byte **)(pbVar5 + -8);
      } while (pbVar5 != (byte *)0x0);
LAB_0c74f6ec:
      if (*param_1 == 0) {
        *param_1 = iVar2;
      }
LAB_0c74f6f0:
      uVar3 = 0x42;
      goto LAB_0c74f6f2;
    }
    if (*param_1 == 0) {
      *param_1 = *(int *)(pbVar5 + 0xc);
    }
    goto LAB_0c74f692;
  }
  if (bVar1 < 0xf0) goto LAB_0c74f6f0;
LAB_0c74f72a:
  uVar3 = 0;
LAB_0c74f6f2:
  FUN_0c74f4fc(param_1,uVar3,1);
  return 1;
LAB_0c74f68c:
  if (*param_1 == 0) {
    *param_1 = iVar2;
  }
LAB_0c74f692:
  iVar2 = FUN_0c737758(0xc);
  if (iVar2 != 0) {
    bVar1 = pbVar5[1];
    bStack_16 = *pbVar5;
    uVar6 = bVar1 & 2;
    uStack_14 = (undefined2)uVar6;
    iVar2 = (uint)bStack_16 + (uint)*(ushort *)(param_1 + 2) * 0x10000;
    if ((bVar1 & 2) == 0) {
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        iVar4 = param_1[3];
        *(undefined1 *)((int)param_1 + 6) = 6;
        sStack_18 = 0x100;
        if (iVar4 != 0) {
          uStack_14 = *(undefined2 *)(iVar4 + 0xc);
          uVar6 = (uint)*(byte *)(iVar4 + 0xe);
        }
        uStack_12 = (undefined1)uVar6;
        FUN_0c750f6c(iVar2,0x8966039,&sStack_18,8,&UNK_0c8103fd);
      }
      else {
        sStack_18 = CONCAT11(sStack_18._1_1_,bStack_16);
        *(undefined1 *)((int)param_1 + 6) = 10;
        FUN_0c750f6c(iVar2,0x887a03c,&sStack_18,1,&UNK_0c81053d);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 6) = 0xd;
      sStack_18 = (ushort)bStack_16 << 8;
      FUN_0c750f6c(iVar2,0x8af2040,&sStack_18,2,&UNK_0c8102d1);
    }
    return 0;
  }
  FUN_0c74af94(pbVar5,1);
  goto LAB_0c74f72a;
}


