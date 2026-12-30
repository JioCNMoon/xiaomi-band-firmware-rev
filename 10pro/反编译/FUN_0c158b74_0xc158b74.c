// FUN_0c158b74 @ 0xc158b74  (thumb)

int * FUN_0c158b74(int param_1,int *param_2,int param_3,undefined4 param_4,uint *param_5,int param_6
                  )

{
  int *piVar1;
  int *piVar2;
  undefined4 *extraout_r1;
  int *piVar3;
  int *extraout_r1_00;
  int *extraout_r1_01;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  uint *puStack_40;
  int *piStack_3c;
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  piStack_34 = param_2;
  FUN_0c14bd84(&piStack_30,param_4);
  piVar8 = piStack_30;
  uVar9 = 0x200f7174;
  uStack_24 = 0x200f7174;
  puStack_20 = &UNK_0c20f601;
  uStack_1c = 0;
  if (iRam200f7174 != -1) {
    puStack_2c = &uStack_24;
    ppuStack_28 = &puStack_2c;
    FUN_0c15cbc0(0x200f7174,&ppuStack_28,&UNK_0c20f5dd);
  }
  puVar4 = (uint *)piVar8[2];
  piVar8 = (int *)(piVar8[3] - (int)puVar4);
  if ((iRam200f7178 - 1U < (uint)((int)piVar8 >> 2)) &&
     (uVar9 = puVar4[iRam200f7178 - 1U], uVar9 != 0)) {
    iVar5 = piStack_30[1];
    piStack_30[1] = iVar5 + -1;
    if (iVar5 == 0) {
      pcVar6 = *(code **)(*piStack_30 + 8);
      if (pcVar6 == (code *)&UNK_0c20e965) {
        (**(code **)(*piStack_30 + 4))();
      }
      else {
        (*pcVar6)();
      }
    }
    puStack_40 = param_5;
    piStack_3c = (int *)uVar9;
    FUN_0c1588d8(param_1,param_6 + 0x14,&piStack_34,param_3);
    return piStack_34;
  }
  heapcheck();
  *(char *)(param_3 + 5) = (char)uVar9;
  *(undefined4 *)(param_1 + -0x80) = 0xf;
  *(int *)(param_1 + -0x7c) = 0xa00000 - (int)&puStack_40;
  piVar1 = (int *)*puVar4;
  if (piVar1 == (int *)0x0) {
LAB_0c158d1e:
    if (piVar8 == (int *)0x0) goto LAB_0c158d40;
    bVar11 = true;
    bVar12 = true;
    if (piVar8[3] == piVar8[4]) {
LAB_0c158d2c:
      iVar5 = (**(code **)(*piVar8 + 0x24))(piVar8);
      piVar1 = (int *)(iVar5 + 1);
      bVar12 = bVar11;
      if (piVar1 == (int *)0x0) {
        bVar12 = true;
        piVar8 = (int *)0x0;
        goto LAB_0c158c64;
      }
    }
LAB_0c158c62:
    bVar11 = bVar12;
    bVar12 = false;
LAB_0c158c64:
    if (bVar11 == bVar12) {
LAB_0c158d40:
      *puStack_40 = *puStack_40 | 6;
      return piVar1;
    }
    piVar1 = (int *)*puVar4;
    pbVar7 = (byte *)piVar1[3];
    if (pbVar7 == (byte *)piVar1[4]) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x24))();
      piVar1 = (int *)((uint)piVar3 & 0xff);
      goto LAB_0c158c78;
    }
  }
  else {
    pbVar7 = (byte *)piVar1[3];
    if (pbVar7 == (byte *)piVar1[4]) {
      iVar5 = (**(code **)(*piVar1 + 0x24))();
      piVar1 = (int *)(iVar5 + 1);
      if (piVar1 == (int *)0x0) {
        *puVar4 = 0;
        goto LAB_0c158d1e;
      }
      bVar11 = *puVar4 == 0;
      if (piVar8 != (int *)0x0) goto LAB_0c158c5a;
      bVar12 = true;
      goto LAB_0c158c64;
    }
    if (piVar8 != (int *)0x0) {
      bVar11 = false;
LAB_0c158c5a:
      bVar12 = bVar11;
      if (piVar8[3] == piVar8[4]) goto LAB_0c158d2c;
      goto LAB_0c158c62;
    }
  }
  piVar3 = (int *)(uint)*pbVar7;
  piVar1 = piVar3;
LAB_0c158c78:
  if ((((uint)piVar3 & 0x80) != 0) || (-1 < *(int *)(piStack_3c[2] + (int)piVar1 * 4) << 0x19)) {
    *puStack_40 = *puStack_40 | 4;
    return piVar3;
  }
  if (*(code **)(*piStack_3c + 0x24) == (code *)&UNK_0c20ea01) {
    if ((int)piVar3 << 0x18 < 0) {
      piVar3 = (int *)0xffffffd0;
    }
    else {
      piVar3 = piVar1 + -0xc;
    }
  }
  else {
    uVar13 = (**(code **)(*piStack_3c + 0x24))(piStack_3c);
    piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
    piVar3 = (int *)((int)uVar13 + -0x30);
  }
  piVar2 = (int *)*puVar4;
  if (piVar2[3] == piVar2[4]) {
    (**(code **)(*piVar2 + 0x28))();
    piVar1 = extraout_r1_00;
  }
  else {
    piVar2[3] = piVar2[3] + 1;
  }
  iVar5 = 4;
  while (piVar2 = (int *)*puVar4, piVar2 == (int *)0x0) {
LAB_0c158dae:
    if (piVar8 == (int *)0x0) {
LAB_0c158e76:
      uVar9 = *puStack_40;
      goto LAB_0c158e7a;
    }
    piVar2 = (int *)0x0;
    bVar11 = true;
LAB_0c158db8:
    if (piVar8[3] == piVar8[4]) {
      iVar10 = (**(code **)(*piVar8 + 0x24))(piVar8);
      bVar12 = iVar10 == -1;
      if (bVar12) {
        piVar8 = (int *)0x0;
      }
      piVar2 = (int *)*puVar4;
    }
    else {
      bVar12 = false;
    }
LAB_0c158dc2:
    if ((bVar11 == bVar12) || (iVar5 == 1)) goto LAB_0c158e46;
    pbVar7 = (byte *)piVar2[3];
    if (pbVar7 != (byte *)piVar2[4]) goto LAB_0c158cd8;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x24))();
    piVar1 = (int *)((uint)piVar2 & 0xff);
LAB_0c158cde:
    iVar5 = iVar5 + -1;
    if ((((uint)piVar2 & 0x80) != 0) || (-1 < *(int *)(piStack_3c[2] + (int)piVar1 * 4) << 0x19))
    goto LAB_0c158d90;
    iVar10 = (int)piVar3 * 10;
    if (*(code **)(*piStack_3c + 0x24) == (code *)&UNK_0c20ea01) {
      if (-1 < (int)piVar2 << 0x18) {
        iVar10 = iVar10 + (int)piVar1;
      }
    }
    else {
      uVar13 = (**(code **)(*piStack_3c + 0x24))(piStack_3c,piVar1,0);
      piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
      iVar10 = iVar10 + (int)uVar13;
    }
    uVar9 = *puVar4;
    piVar3 = (int *)(iVar10 + -0x30);
    if (*(int *)(uVar9 + 0xc) == *(int *)(uVar9 + 0x10)) {
      FUN_0c14f7e8();
      piVar1 = extraout_r1_01;
    }
    else {
      *(int *)(uVar9 + 0xc) = *(int *)(uVar9 + 0xc) + 1;
    }
  }
  pbVar7 = (byte *)piVar2[3];
  if (pbVar7 == (byte *)piVar2[4]) {
    iVar10 = (**(code **)(*piVar2 + 0x24))(piVar2,piVar1);
    if (iVar10 == -1) {
      *puVar4 = 0;
      piVar2 = (int *)0x0;
      goto LAB_0c158dae;
    }
    piVar2 = (int *)*puVar4;
    bVar12 = true;
    bVar11 = piVar2 == (int *)0x0;
    if (piVar8 != (int *)0x0) goto LAB_0c158db8;
    goto LAB_0c158dc2;
  }
  if (piVar8 != (int *)0x0) {
    bVar11 = false;
    goto LAB_0c158db8;
  }
  if (iVar5 != 1) {
LAB_0c158cd8:
    piVar2 = (int *)(uint)*pbVar7;
    piVar1 = piVar2;
    goto LAB_0c158cde;
  }
LAB_0c158e46:
  if (piVar2 == (int *)0x0) {
LAB_0c158eb0:
    if (piVar8 == (int *)0x0) goto LAB_0c158e76;
    bVar11 = true;
LAB_0c158e58:
    if (piVar8[3] == piVar8[4]) {
      iVar5 = mCl(piVar8);
      piVar2 = (int *)(iVar5 + 1);
      if (piVar2 == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
    }
  }
  else {
    if (piVar2[3] != piVar2[4]) {
      if (piVar8 != (int *)0x0) {
        bVar11 = false;
        goto LAB_0c158e58;
      }
LAB_0c158d90:
      uVar9 = *puStack_40;
LAB_0c158d98:
      if ((uVar9 & 4) != 0) {
        return piVar2;
      }
      *extraout_r1 = piVar3 + -0x1db;
      return piVar2;
    }
    iVar5 = mCl();
    piVar2 = (int *)(iVar5 + 1);
    if (piVar2 == (int *)0x0) {
      *puVar4 = 0;
      goto LAB_0c158eb0;
    }
    bVar11 = *puVar4 == 0;
    if (piVar8 != (int *)0x0) goto LAB_0c158e58;
  }
  uVar9 = *puStack_40;
  if ((piVar8 == (int *)0x0) == bVar11) {
LAB_0c158e7a:
    *puStack_40 = uVar9 | 2;
  }
  goto LAB_0c158d98;
}


