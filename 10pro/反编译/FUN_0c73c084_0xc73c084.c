// FUN_0c73c084 @ 0xc73c084  (thumb)

void FUN_0c73c084(int param_1,ushort *param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_24 [4];
  
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar1 = (int *)ctrl_data_init(4);
    *piVar1 = param_1;
    uVar2 = FUN_0c72b410(*(undefined4 *)(param_1 + 0x20),uRam2013bdb4,1000,1,&UNK_0c7fab1d,piVar1,
                         0x2cc2d830,2);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1d) < 0) {
    puVar3 = (undefined4 *)FUN_0c72acfc(param_1 + 0x14);
    *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) & 0xfb;
    if (param_3 != 1) {
      status_init(*puVar3);
      status_init(puVar3 + -2);
      goto joined_r0x0c73c14e;
    }
    puVar5 = (ushort *)*puVar3;
    uVar8 = (uint)*puVar5;
    uVar12 = (uint)puVar5[1];
    uVar9 = uVar8 - uVar12;
    if (param_2 == (ushort *)0x0) {
      uVar11 = uVar9;
      if (3 < uVar9) {
LAB_0c73c27a:
        iVar4 = FUN_0c745ce4((int)puVar5 + uVar12 + 4,uVar11);
        goto LAB_0c73c25e;
      }
      iVar4 = 2;
      uVar6 = (uint)uRam00000000;
      uVar10 = (uint)uRam00000002;
    }
    else {
      uVar6 = (uint)*param_2;
      uVar10 = (uint)param_2[1];
      uVar11 = (uVar6 - uVar10) + uVar9;
      if (3 < uVar9) goto LAB_0c73c27a;
      if (uVar11 < 4) {
        iVar4 = 2;
        goto LAB_0c73c170;
      }
      func_0x0c4c8db0(auStack_24,(int)puVar5 + uVar12 + 4,uVar9);
      func_0x0c4c8db0(auStack_24 + uVar9,(int)param_2 + uVar10 + 4,4 - uVar9);
      iVar4 = FUN_0c745ce4(auStack_24,uVar11);
LAB_0c73c25e:
      if (iVar4 == 1) {
        status_init(param_2);
        status_init(*puVar3);
        status_init(puVar3 + -2);
        return;
      }
      uVar6 = (uint)*param_2;
      uVar8 = (uint)*(ushort *)*puVar3;
      uVar12 = (uint)((ushort *)*puVar3)[1];
      uVar10 = (uint)param_2[1];
    }
LAB_0c73c170:
    puVar5 = (ushort *)FUN_0c72afbc(((uVar8 + uVar6) - uVar10) - uVar12 & 0xffff,0);
    puVar7 = (ushort *)*puVar3;
    func_0x0c4c8db0((int)puVar5 + puVar5[1] + 4,(int)puVar7 + puVar7[1] + 4,
                    (uint)*puVar7 - (uint)puVar7[1]);
    func_0x0c4c8db0((int)puVar5 +
                    ((uint)*(ushort *)*puVar3 - (uint)((ushort *)*puVar3)[1]) + (uint)puVar5[1] + 4,
                    (int)param_2 + param_2[1] + 4,(uint)*param_2 - (uint)param_2[1]);
    status_init(param_2);
    status_init(*puVar3);
    status_init(puVar3 + -2);
  }
  else {
    if (param_3 == 1) goto LAB_0c73c116;
joined_r0x0c73c14e:
    if (param_2 == (ushort *)0x0) {
      return;
    }
    puVar5 = param_2;
    if ((uint)*param_2 - (uint)param_2[1] < 4) goto LAB_0c73c0e0;
    iVar4 = FUN_0c745ce4((int)param_2 + param_2[1] + 4);
    if (iVar4 == 1) {
LAB_0c73c116:
      status_init(param_2);
      return;
    }
  }
  if (iVar4 == 0) {
    *(uint *)(puVar5 + 2) = (uint)*(ushort *)(param_1 + 8) << 0x10;
    if (-1 < *(char *)(param_1 + 0x29)) {
      puVar3 = (undefined4 *)FUN_0c72ac14(4);
      FUN_0c72ac34(param_1 + 0x14);
      *puVar3 = puVar5;
      return;
    }
    if (*(char *)(param_1 + 0xc) == '\x01') {
      uVar2 = 0x6b;
    }
    else {
      uVar2 = 0x6d;
    }
    item_add_content(0,0,puVar5,uVar2);
    return;
  }
LAB_0c73c0e0:
  puVar3 = (undefined4 *)FUN_0c72ac14(4);
  FUN_0c72ac34(param_1 + 0x14,puVar3);
  *puVar3 = puVar5;
  *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) | 4;
  return;
}


