// FUN_0c9bdb8c @ 0xc9bdb8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9bddcc) */
/* WARNING: Removing unreachable block (ram,0x0c9bde48) */
/* WARNING: Removing unreachable block (ram,0x0c9bdc6e) */
/* WARNING: Removing unreachable block (ram,0x0c9bdc72) */
/* WARNING: Removing unreachable block (ram,0x0c9bdd38) */
/* WARNING: Removing unreachable block (ram,0x0c9bdd44) */
/* WARNING: Removing unreachable block (ram,0x0c9bdd50) */
/* WARNING: Removing unreachable block (ram,0x0c9bdc7a) */
/* WARNING: Removing unreachable block (ram,0x0c9bde5a) */
/* WARNING: Removing unreachable block (ram,0x0c9bddd0) */
/* WARNING: Removing unreachable block (ram,0x0c9bde10) */
/* WARNING: Removing unreachable block (ram,0x0c9bde20) */
/* WARNING: Removing unreachable block (ram,0x0c9bde22) */
/* WARNING: Removing unreachable block (ram,0x0c9bde24) */
/* WARNING: Removing unreachable block (ram,0x0c9bde28) */
/* WARNING: Removing unreachable block (ram,0x0c9bddd8) */
/* WARNING: Removing unreachable block (ram,0x0c9bdece) */
/* WARNING: Removing unreachable block (ram,0x0c9bde6e) */
/* WARNING: Removing unreachable block (ram,0x0c9bde70) */
/* WARNING: Removing unreachable block (ram,0x0c9bde9c) */
/* WARNING: Removing unreachable block (ram,0x0c9bdea6) */
/* WARNING: Removing unreachable block (ram,0x0c9bdeaa) */

int * FUN_0c9bdb8c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                  int param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *extraout_r1;
  int *extraout_r1_00;
  uint *puVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int aiStack_64 [9];
  uint auStack_40 [3];
  int *piStack_34;
  int *piStack_30;
  undefined4 *puStack_2c;
  undefined4 **ppuStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piStack_34 = param_2;
  FUN_0c9b212c(&piStack_30,param_4);
  piVar1 = piStack_30;
  uStack_24 = 0x20120084;
  uStack_20 = 0xc9b4495;
  uStack_1c = 0;
  if (iRam20120084 != -1) {
    puStack_2c = &uStack_24;
    ppuStack_28 = &puStack_2c;
    FUN_0c9c1ddc(0x20120084,&ppuStack_28,0xc9b446d);
  }
  puVar4 = (uint *)piVar1[2];
  if ((iRam20120088 - 1U < (uint)(piVar1[3] - (int)puVar4 >> 2)) &&
     (uVar8 = puVar4[iRam20120088 - 1U], uVar8 != 0)) {
    iVar5 = piStack_30[1];
    piStack_30[1] = iVar5 + -1;
    if (iVar5 == 0) {
      pcVar6 = *(code **)(*piStack_30 + 8);
      if (pcVar6 == (code *)0xc9b37f9) {
        (**(code **)(*piStack_30 + 4))();
      }
      else {
        (*pcVar6)();
      }
    }
    auStack_40[0] = param_5;
    auStack_40[1] = uVar8;
    FUN_0c9bd8f0(param_1,param_6 + 0x14,&piStack_34,param_3);
    return piStack_34;
  }
  uVar11 = 0xc9bdc37;
  uVar12 = FUN_0ca47fd4();
  *(undefined4 *)((int)(aiStack_64 + 8) + (int)puVar4) = uVar11;
  *(undefined4 *)((int)(aiStack_64 + 7) + (int)puVar4) = unaff_r11;
  *(undefined4 *)((int)(aiStack_64 + 6) + (int)puVar4) = unaff_r10;
  *(undefined4 *)((int)(aiStack_64 + 5) + (int)puVar4) = unaff_r9;
  *(int **)((int)(aiStack_64 + 4) + (int)puVar4) = piVar1;
  *(undefined1 **)((int)(aiStack_64 + 3) + (int)puVar4) = &stack0x000000c1;
  *(undefined4 *)((int)(aiStack_64 + 2) + (int)puVar4) = param_3;
  *(int *)((int)(aiStack_64 + 1) + (int)puVar4) = param_1 + (int)auStack_40 + (int)puVar4;
  *(int *)((int)aiStack_64 + (int)puVar4) = (int)uVar12 << 2;
  piVar1 = (int *)*puVar4;
  puVar10 = *(uint **)((int)auStack_40 + (int)puVar4);
  if (piVar1 == (int *)0x0) goto LAB_0c9bdd58;
  pbVar7 = (byte *)piVar1[3];
  if (pbVar7 == (byte *)piVar1[4]) {
    iVar5 = (**(code **)(*piVar1 + 0x24))();
    piVar1 = (int *)(iVar5 + 1);
    if (piVar1 == (int *)0x0) {
      *puVar4 = 0;
LAB_0c9bdd58:
      *puVar10 = *puVar10 | 6;
      return piVar1;
    }
    if (*puVar4 == 0) goto LAB_0c9bdd58;
    piVar1 = (int *)*puVar4;
    pbVar7 = (byte *)piVar1[3];
    if (pbVar7 == (byte *)piVar1[4]) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x24))();
      piVar1 = (int *)((uint)piVar3 & 0xff);
      goto LAB_0c9bdc90;
    }
  }
  piVar3 = (int *)(uint)*pbVar7;
  piVar1 = piVar3;
LAB_0c9bdc90:
  if ((((uint)piVar3 & 0x80) != 0) ||
     (-1 < *(int *)(*(int *)(*(int *)((int)(auStack_40 + 1) + (int)puVar4) + 8) + (int)piVar1 * 4)
           << 0x19)) {
    *puVar10 = *puVar10 | 4;
    return piVar3;
  }
  pcVar6 = *(code **)(**(int **)((int)(auStack_40 + 1) + (int)puVar4) + 0x24);
  if (pcVar6 == (code *)0xc9b3899) {
    if ((int)piVar3 << 0x18 < 0) {
      piVar3 = (int *)0xffffffd0;
    }
    else {
      piVar3 = piVar1 + -0xc;
    }
  }
  else {
    uVar13 = (*pcVar6)(*(undefined4 *)((int)(auStack_40 + 1) + (int)puVar4));
    piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
    piVar3 = (int *)((int)uVar13 + -0x30);
  }
  piVar2 = (int *)*puVar4;
  if (piVar2[3] == piVar2[4]) {
    (**(code **)(*piVar2 + 0x28))();
    piVar1 = extraout_r1;
  }
  else {
    piVar2[3] = piVar2[3] + 1;
  }
  iVar5 = 4;
  do {
    piVar2 = (int *)*puVar4;
    if (piVar2 == (int *)0x0) {
LAB_0c9bde8e:
      uVar8 = *puVar10;
LAB_0c9bde92:
      *puVar10 = uVar8 | 2;
LAB_0c9bddb0:
      if ((uVar8 & 4) != 0) {
        return piVar2;
      }
      *(undefined4 *)((ulonglong)uVar12 >> 0x20) = piVar3 + -0x1db;
      return piVar2;
    }
    pbVar7 = (byte *)piVar2[3];
    if (pbVar7 != (byte *)piVar2[4]) {
      if (iVar5 != 1) {
LAB_0c9bdcf0:
        piVar2 = (int *)(uint)*pbVar7;
        piVar1 = piVar2;
        goto LAB_0c9bdcf6;
      }
LAB_0c9bde5e:
      if (piVar2 != (int *)0x0) {
        if (piVar2[3] != piVar2[4]) {
LAB_0c9bdda8:
          uVar8 = *puVar10;
          goto LAB_0c9bddb0;
        }
        iVar5 = FUN_0c9b4670();
        piVar2 = (int *)(iVar5 + 1);
        if (piVar2 != (int *)0x0) {
          uVar8 = *puVar10;
          if (*puVar4 == 0) goto LAB_0c9bde92;
          goto LAB_0c9bddb0;
        }
        *puVar4 = 0;
      }
      goto LAB_0c9bde8e;
    }
    iVar9 = (**(code **)(*piVar2 + 0x24))(piVar2,piVar1);
    if (iVar9 == -1) {
      *puVar4 = 0;
      piVar2 = (int *)0x0;
      goto LAB_0c9bde8e;
    }
    piVar2 = (int *)*puVar4;
    if ((piVar2 == (int *)0x0) || (iVar5 == 1)) goto LAB_0c9bde5e;
    pbVar7 = (byte *)piVar2[3];
    if (pbVar7 != (byte *)piVar2[4]) goto LAB_0c9bdcf0;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x24))();
    piVar1 = (int *)((uint)piVar2 & 0xff);
LAB_0c9bdcf6:
    iVar5 = iVar5 + -1;
    if ((((uint)piVar2 & 0x80) != 0) ||
       (-1 < *(int *)(*(int *)(*(int *)((int)(auStack_40 + 1) + (int)puVar4) + 8) + (int)piVar1 * 4)
             << 0x19)) goto LAB_0c9bdda8;
    iVar9 = (int)piVar3 * 10;
    pcVar6 = *(code **)(**(int **)((int)(auStack_40 + 1) + (int)puVar4) + 0x24);
    if (pcVar6 == (code *)0xc9b3899) {
      if (-1 < (int)piVar2 << 0x18) {
        iVar9 = iVar9 + (int)piVar1;
      }
    }
    else {
      uVar13 = (*pcVar6)(*(undefined4 *)((int)(auStack_40 + 1) + (int)puVar4),piVar1,0);
      piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
      iVar9 = iVar9 + (int)uVar13;
    }
    uVar8 = *puVar4;
    piVar3 = (int *)(iVar9 + -0x30);
    if (*(int *)(uVar8 + 0xc) == *(int *)(uVar8 + 0x10)) {
      FUN_0c9b4680();
      piVar1 = extraout_r1_00;
    }
    else {
      *(int *)(uVar8 + 0xc) = *(int *)(uVar8 + 0xc) + 1;
    }
  } while( true );
}


