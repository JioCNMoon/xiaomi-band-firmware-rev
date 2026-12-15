// FUN_0c9bd26c @ 0xc9bd26c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9bd350) */
/* WARNING: Removing unreachable block (ram,0x0c9bd354) */
/* WARNING: Removing unreachable block (ram,0x0c9bd47a) */
/* WARNING: Removing unreachable block (ram,0x0c9bd488) */
/* WARNING: Removing unreachable block (ram,0x0c9bd498) */
/* WARNING: Removing unreachable block (ram,0x0c9bd35e) */
/* WARNING: Removing unreachable block (ram,0x0c9bd5d8) */
/* WARNING: Removing unreachable block (ram,0x0c9bd502) */
/* WARNING: Removing unreachable block (ram,0x0c9bd508) */
/* WARNING: Removing unreachable block (ram,0x0c9bd57a) */
/* WARNING: Removing unreachable block (ram,0x0c9bd588) */
/* WARNING: Removing unreachable block (ram,0x0c9bd58a) */
/* WARNING: Removing unreachable block (ram,0x0c9bd58e) */
/* WARNING: Removing unreachable block (ram,0x0c9bd590) */
/* WARNING: Removing unreachable block (ram,0x0c9bd510) */
/* WARNING: Removing unreachable block (ram,0x0c9bd5c8) */
/* WARNING: Removing unreachable block (ram,0x0c9bd5d4) */
/* WARNING: Removing unreachable block (ram,0x0c9bd44e) */
/* WARNING: Removing unreachable block (ram,0x0c9bd5de) */
/* WARNING: Removing unreachable block (ram,0x0c9bd5e8) */
/* WARNING: Removing unreachable block (ram,0x0c9bd5ec) */
/* WARNING: Removing unreachable block (ram,0x0c9bd42e) */
/* WARNING: Removing unreachable block (ram,0x0c9bd534) */
/* WARNING: Removing unreachable block (ram,0x0c9bd542) */
/* WARNING: Removing unreachable block (ram,0x0c9bd546) */

int * FUN_0c9bd26c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                  int param_6)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  code *pcVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 unaff_r9;
  int *piVar9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int *piVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int aiStack_68 [10];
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
  puVar3 = (uint *)piVar1[2];
  if ((iRam20120088 - 1U < (uint)(piVar1[3] - (int)puVar3 >> 2)) &&
     (uVar7 = puVar3[iRam20120088 - 1U], uVar7 != 0)) {
    iVar4 = piStack_30[1];
    piStack_30[1] = iVar4 + -1;
    if (iVar4 == 0) {
      pcVar5 = *(code **)(*piStack_30 + 8);
      if (pcVar5 == (code *)0xc9b37f9) {
        (**(code **)(*piStack_30 + 4))();
      }
      else {
        (*pcVar5)();
      }
    }
    auStack_40[0] = param_5;
    auStack_40[1] = uVar7;
    FUN_0c9bcf44(param_1,param_6 + 0x10,&piStack_34,param_3);
    return piStack_34;
  }
  uVar11 = 0xc9bd317;
  uVar12 = FUN_0ca47fd4();
  *(undefined4 *)((int)(aiStack_68 + 9) + (int)puVar3) = uVar11;
  *(undefined4 *)((int)(aiStack_68 + 8) + (int)puVar3) = unaff_r11;
  *(undefined4 *)((int)(aiStack_68 + 7) + (int)puVar3) = unaff_r10;
  *(undefined4 *)((int)(aiStack_68 + 6) + (int)puVar3) = unaff_r9;
  *(int **)((int)(aiStack_68 + 5) + (int)puVar3) = piVar1;
  *(undefined1 **)((int)(aiStack_68 + 4) + (int)puVar3) = &stack0x000000c1;
  *(undefined4 *)((int)(aiStack_68 + 3) + (int)puVar3) = param_3;
  *(int *)((int)(aiStack_68 + 2) + (int)puVar3) = param_1 + (int)auStack_40 + (int)puVar3;
  *(int *)((int)(aiStack_68 + 1) + (int)puVar3) = (int)uVar12 << 2;
  *(undefined4 *)((int)aiStack_68 + (int)puVar3) = 0;
  piVar1 = (int *)*puVar3;
  puVar8 = *(uint **)((int)auStack_40 + (int)puVar3);
  if (piVar1 != (int *)0x0) {
    pbVar6 = (byte *)piVar1[3];
    if (pbVar6 != (byte *)piVar1[4]) {
LAB_0c9bd372:
      piVar1 = (int *)(uint)*pbVar6;
      piVar9 = piVar1;
LAB_0c9bd376:
      if ((((uint)piVar1 & 0x80) != 0) ||
         (-1 < *(int *)(*(int *)(*(int *)((int)(auStack_40 + 1) + (int)puVar3) + 8) +
                       (int)piVar9 * 4) << 0x19)) {
        uVar7 = *puVar8 | 4;
        goto LAB_0c9bd4a6;
      }
      pcVar5 = *(code **)(**(int **)((int)(auStack_40 + 1) + (int)puVar3) + 0x24);
      if (pcVar5 == (code *)0xc9b3899) {
        if ((int)piVar1 << 0x18 < 0) {
          piVar9 = (int *)0xffffffd0;
        }
        else {
          piVar9 = piVar9 + -0xc;
        }
      }
      else {
        iVar4 = (*pcVar5)(*(undefined4 *)((int)(auStack_40 + 1) + (int)puVar3));
        piVar9 = (int *)(iVar4 + -0x30);
      }
      piVar1 = (int *)*puVar3;
      if (piVar1[3] == piVar1[4]) {
        (**(code **)(*piVar1 + 0x28))();
      }
      else {
        piVar1[3] = piVar1[3] + 1;
      }
      piVar1 = (int *)*puVar3;
      if (piVar1 == (int *)0x0) goto LAB_0c9bd5a2;
      pbVar6 = (byte *)piVar1[3];
      if ((byte *)piVar1[4] == pbVar6) {
        iVar4 = (**(code **)(*piVar1 + 0x24))();
        if (iVar4 == -1) {
          *puVar3 = 0;
          piVar1 = (int *)0x0;
LAB_0c9bd5a2:
          uVar7 = *puVar8;
        }
        else {
          piVar1 = (int *)*puVar3;
          if (piVar1 != (int *)0x0) {
            pbVar6 = (byte *)piVar1[3];
            if ((byte *)piVar1[4] != pbVar6) goto LAB_0c9bd3d0;
            piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
            piVar10 = (int *)((uint)piVar1 & 0xff);
            goto LAB_0c9bd3d6;
          }
LAB_0c9bd436:
          if (piVar1 == (int *)0x0) goto LAB_0c9bd5a2;
          if (piVar1[3] != piVar1[4]) goto LAB_0c9bd4d4;
          iVar4 = FUN_0c9b4670();
          piVar1 = (int *)(iVar4 + 1);
          if (piVar1 == (int *)0x0) {
            *puVar3 = 0;
            goto LAB_0c9bd5a2;
          }
          uVar7 = *puVar8;
          if (*puVar3 != 0) goto LAB_0c9bd4d6;
        }
        uVar7 = uVar7 | 2;
        *puVar8 = uVar7;
      }
      else {
LAB_0c9bd3d0:
        piVar1 = (int *)(uint)*pbVar6;
        piVar10 = piVar1;
LAB_0c9bd3d6:
        if ((((uint)piVar1 & 0x80) == 0) &&
           (*(int *)(*(int *)(*(int *)((int)(auStack_40 + 1) + (int)puVar3) + 8) + (int)piVar10 * 4)
            << 0x19 < 0)) {
          iVar4 = (int)piVar9 * 10;
          pcVar5 = *(code **)(**(int **)((int)(auStack_40 + 1) + (int)puVar3) + 0x24);
          if (pcVar5 == (code *)0xc9b3899) {
            if (-1 < (int)piVar1 << 0x18) {
              iVar4 = iVar4 + (int)piVar10;
            }
          }
          else {
            iVar2 = (*pcVar5)(*(undefined4 *)((int)(auStack_40 + 1) + (int)puVar3),piVar10);
            iVar4 = iVar4 + iVar2;
          }
          uVar7 = *puVar3;
          piVar9 = (int *)(iVar4 + -0x30);
          if (*(int *)(uVar7 + 0x10) == *(int *)(uVar7 + 0xc)) {
            FUN_0c9b4680();
          }
          else {
            *(int *)(uVar7 + 0xc) = *(int *)(uVar7 + 0xc) + 1;
          }
          piVar1 = (int *)*puVar3;
          if (piVar1 != (int *)0x0) {
            if (piVar1[3] != piVar1[4]) goto LAB_0c9bd4d4;
            iVar4 = (**(code **)(*piVar1 + 0x24))();
            if (iVar4 != -1) {
              piVar1 = (int *)*puVar3;
              goto LAB_0c9bd436;
            }
            *puVar3 = 0;
          }
          piVar1 = (int *)0x0;
          goto LAB_0c9bd5a2;
        }
LAB_0c9bd4d4:
        uVar7 = *puVar8;
      }
LAB_0c9bd4d6:
      if ((-1 < (int)(uVar7 << 0x1d)) && ((int)piVar9 - 1U < 0x1f)) {
        *(undefined4 *)((ulonglong)uVar12 >> 0x20) = piVar9;
        return piVar1;
      }
      uVar7 = uVar7 | 4;
      goto LAB_0c9bd4a6;
    }
    iVar4 = (**(code **)(*piVar1 + 0x24))();
    piVar1 = (int *)(iVar4 + 1);
    if (piVar1 == (int *)0x0) {
      *puVar3 = 0;
    }
    else if (*puVar3 != 0) {
      piVar1 = (int *)*puVar3;
      pbVar6 = (byte *)piVar1[3];
      if (pbVar6 != (byte *)piVar1[4]) goto LAB_0c9bd372;
      piVar1 = (int *)(**(code **)(*piVar1 + 0x24))();
      piVar9 = (int *)((uint)piVar1 & 0xff);
      goto LAB_0c9bd376;
    }
  }
  uVar7 = *puVar8 | 6;
LAB_0c9bd4a6:
  *puVar8 = uVar7;
  return piVar1;
}


