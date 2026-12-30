// FUN_0c158254 @ 0xc158254  (thumb)

int * FUN_0c158254(int param_1,int *param_2,int param_3,undefined4 param_4,uint *param_5,int param_6
                  )

{
  int *piVar1;
  int iVar2;
  undefined4 *extraout_r1;
  uint *puVar3;
  int iVar4;
  code *pcVar5;
  byte *pbVar6;
  int *piVar7;
  bool bVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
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
  piVar7 = piStack_30;
  uVar9 = 0x200f7174;
  uStack_24 = 0x200f7174;
  puStack_20 = &UNK_0c20f601;
  uStack_1c = 0;
  if (iRam200f7174 != -1) {
    puStack_2c = &uStack_24;
    ppuStack_28 = &puStack_2c;
    FUN_0c15cbc0(0x200f7174,&ppuStack_28,&UNK_0c20f5dd);
  }
  puVar3 = (uint *)piVar7[2];
  piVar7 = (int *)(piVar7[3] - (int)puVar3);
  if ((iRam200f7178 - 1U < (uint)((int)piVar7 >> 2)) &&
     (uVar9 = puVar3[iRam200f7178 - 1U], uVar9 != 0)) {
    iVar4 = piStack_30[1];
    piStack_30[1] = iVar4 + -1;
    if (iVar4 == 0) {
      pcVar5 = *(code **)(*piStack_30 + 8);
      if (pcVar5 == (code *)&UNK_0c20e965) {
        (**(code **)(*piStack_30 + 4))();
      }
      else {
        (*pcVar5)();
      }
    }
    puStack_40 = param_5;
    piStack_3c = (int *)uVar9;
    FUN_0c157f2c(param_1,param_6 + 0x10,&piStack_34,param_3);
    return piStack_34;
  }
  heapcheck();
  *(char *)(param_3 + 5) = (char)uVar9;
  *(undefined4 *)(param_1 + -0x80) = 0xf;
  *(int *)(param_1 + -0x7c) = 0xa00000 - (int)&puStack_40;
  piVar1 = (int *)*puVar3;
  if (piVar1 == (int *)0x0) {
LAB_0c15845c:
    if (piVar7 != (int *)0x0) {
      bVar8 = true;
      bVar12 = true;
      if (piVar7[3] == piVar7[4]) {
LAB_0c158470:
        iVar4 = (**(code **)(*piVar7 + 0x24))(piVar7);
        piVar1 = (int *)(iVar4 + 1);
        bVar12 = bVar8;
        if (piVar1 == (int *)0x0) {
          bVar12 = true;
          piVar7 = (int *)0x0;
          goto LAB_0c158348;
        }
      }
LAB_0c158346:
      bVar8 = bVar12;
      bVar12 = false;
LAB_0c158348:
      if (bVar8 != bVar12) {
        piVar1 = (int *)*puVar3;
        pbVar6 = (byte *)piVar1[3];
        if (pbVar6 != (byte *)piVar1[4]) goto LAB_0c15835a;
        piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
        piVar10 = (int *)((uint)piVar1 & 0xff);
        goto LAB_0c15835e;
      }
    }
    uVar9 = *puStack_40 | 6;
    goto LAB_0c15848e;
  }
  pbVar6 = (byte *)piVar1[3];
  if (pbVar6 == (byte *)piVar1[4]) {
    iVar4 = (**(code **)(*piVar1 + 0x24))();
    piVar1 = (int *)(iVar4 + 1);
    if (piVar1 == (int *)0x0) {
      *puVar3 = 0;
      goto LAB_0c15845c;
    }
    bVar8 = *puVar3 == 0;
    if (piVar7 != (int *)0x0) goto LAB_0c15833c;
    bVar12 = true;
    goto LAB_0c158348;
  }
  if (piVar7 != (int *)0x0) {
    bVar8 = false;
LAB_0c15833c:
    bVar12 = bVar8;
    if (piVar7[3] == piVar7[4]) goto LAB_0c158470;
    goto LAB_0c158346;
  }
LAB_0c15835a:
  piVar1 = (int *)(uint)*pbVar6;
  piVar10 = piVar1;
LAB_0c15835e:
  if ((((uint)piVar1 & 0x80) != 0) || (-1 < *(int *)(piStack_3c[2] + (int)piVar10 * 4) << 0x19)) {
    uVar9 = *puStack_40 | 4;
    goto LAB_0c15848e;
  }
  if (*(code **)(*piStack_3c + 0x24) == (code *)&UNK_0c20ea01) {
    if ((int)piVar1 << 0x18 < 0) {
      piVar10 = (int *)0xffffffd0;
    }
    else {
      piVar10 = piVar10 + -0xc;
    }
  }
  else {
    iVar4 = (**(code **)(*piStack_3c + 0x24))(piStack_3c);
    piVar10 = (int *)(iVar4 + -0x30);
  }
  piVar1 = (int *)*puVar3;
  if (piVar1[3] == piVar1[4]) {
    (**(code **)(*piVar1 + 0x28))();
  }
  else {
    piVar1[3] = piVar1[3] + 1;
  }
  piVar1 = (int *)*puVar3;
  if (piVar1 == (int *)0x0) {
LAB_0c1584e4:
    if (piVar7 != (int *)0x0) {
      piVar1 = (int *)0x0;
      bVar8 = true;
LAB_0c1584f0:
      if (piVar7[4] == piVar7[3]) {
        iVar4 = (**(code **)(*piVar7 + 0x24))(piVar7);
        bVar12 = iVar4 == -1;
        if (bVar12) {
          piVar7 = (int *)0x0;
        }
        piVar1 = (int *)*puVar3;
      }
      else {
        bVar12 = false;
      }
LAB_0c1584fa:
      if (bVar12 != bVar8) {
        pbVar6 = (byte *)piVar1[3];
        if ((byte *)piVar1[4] != pbVar6) goto LAB_0c1583b8;
        piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
        piVar11 = (int *)((uint)piVar1 & 0xff);
        goto LAB_0c1583be;
      }
      goto LAB_0c15841e;
    }
LAB_0c15858a:
    uVar9 = *puStack_40;
LAB_0c158450:
    uVar9 = uVar9 | 2;
    *puStack_40 = uVar9;
  }
  else {
    pbVar6 = (byte *)piVar1[3];
    if ((byte *)piVar1[4] == pbVar6) {
      iVar4 = (**(code **)(*piVar1 + 0x24))();
      if (iVar4 == -1) {
        *puVar3 = 0;
        piVar1 = (int *)0x0;
        goto LAB_0c1584e4;
      }
      piVar1 = (int *)*puVar3;
      bVar8 = piVar1 == (int *)0x0;
      if (piVar7 != (int *)0x0) goto LAB_0c1584f0;
      bVar12 = true;
      goto LAB_0c1584fa;
    }
    if (piVar7 != (int *)0x0) {
      bVar8 = false;
      goto LAB_0c1584f0;
    }
LAB_0c1583b8:
    piVar1 = (int *)(uint)*pbVar6;
    piVar11 = piVar1;
LAB_0c1583be:
    if ((((uint)piVar1 & 0x80) == 0) && (*(int *)(piStack_3c[2] + (int)piVar11 * 4) << 0x19 < 0)) {
      iVar4 = (int)piVar10 * 10;
      if (*(code **)(*piStack_3c + 0x24) == (code *)&UNK_0c20ea01) {
        if (-1 < (int)piVar1 << 0x18) {
          iVar4 = iVar4 + (int)piVar11;
        }
      }
      else {
        iVar2 = (**(code **)(*piStack_3c + 0x24))(piStack_3c,piVar11);
        iVar4 = iVar4 + iVar2;
      }
      uVar9 = *puVar3;
      piVar10 = (int *)(iVar4 + -0x30);
      if (*(int *)(uVar9 + 0x10) == *(int *)(uVar9 + 0xc)) {
        FUN_0c14f7e8();
      }
      else {
        *(int *)(uVar9 + 0xc) = *(int *)(uVar9 + 0xc) + 1;
      }
      piVar1 = (int *)*puVar3;
      if (piVar1 == (int *)0x0) {
LAB_0c158580:
        piVar1 = (int *)0x0;
        if (piVar7 == (int *)0x0) goto LAB_0c15858a;
      }
      else if (piVar1[3] == piVar1[4]) {
        iVar4 = (**(code **)(*piVar1 + 0x24))();
        if (iVar4 == -1) {
          *puVar3 = 0;
          goto LAB_0c158580;
        }
        piVar1 = (int *)*puVar3;
        if (piVar7 == (int *)0x0) goto LAB_0c15841e;
      }
      else if (piVar7 == (int *)0x0) goto LAB_0c1584bc;
      if (piVar7[3] == piVar7[4]) {
        iVar4 = (**(code **)(*piVar7 + 0x24))(piVar7);
        if (iVar4 == -1) {
          piVar7 = (int *)0x0;
        }
        piVar1 = (int *)*puVar3;
      }
LAB_0c15841e:
      if (piVar1 == (int *)0x0) {
LAB_0c1585b6:
        if (piVar7 == (int *)0x0) goto LAB_0c15858a;
        bVar8 = true;
LAB_0c158436:
        if (piVar7[3] == piVar7[4]) {
          iVar4 = mCl(piVar7);
          piVar1 = (int *)(iVar4 + 1);
          if (piVar1 == (int *)0x0) {
            piVar7 = (int *)0x0;
          }
        }
      }
      else {
        if (piVar1[3] != piVar1[4]) {
          bVar8 = false;
          if (piVar7 == (int *)0x0) goto LAB_0c1584bc;
          goto LAB_0c158436;
        }
        iVar4 = mCl();
        piVar1 = (int *)(iVar4 + 1);
        if (piVar1 == (int *)0x0) {
          *puVar3 = 0;
          goto LAB_0c1585b6;
        }
        bVar8 = *puVar3 == 0;
        if (piVar7 != (int *)0x0) goto LAB_0c158436;
      }
      uVar9 = *puStack_40;
      if ((piVar7 == (int *)0x0) == bVar8) goto LAB_0c158450;
    }
    else {
LAB_0c1584bc:
      uVar9 = *puStack_40;
    }
  }
  if ((-1 < (int)(uVar9 << 0x1d)) && ((int)piVar10 - 1U < 0x1f)) {
    *extraout_r1 = piVar10;
    return piVar1;
  }
  uVar9 = uVar9 | 4;
LAB_0c15848e:
  *puStack_40 = uVar9;
  return piVar1;
}


