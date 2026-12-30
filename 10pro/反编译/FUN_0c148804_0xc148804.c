// FUN_0c148804 @ 0xc148804  (thumb)

void FUN_0c148804(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar10;
  bool bVar11;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  undefined4 uVar9;
  
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar1 = *(undefined2 *)(param_1 + 0x46);
  uVar7 = *puVar2;
  uVar10 = 0;
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    uVar10 = getBasePriority();
  }
  bVar8 = (byte)uVar10;
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    setBasePriority(0x80);
  }
  if ((*(uint *)(param_1 + 0x40) & 0x40) == 0) {
    puVar2 = (undefined4 *)(param_1 + 0x70);
    do {
      bVar8 = (byte)uVar10;
      piVar6 = *(int **)(param_1 + 0x80);
      if (piVar6 == (int *)0x0) break;
      iVar4 = *piVar6;
      *(int *)(param_1 + 0x80) = iVar4;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      *piVar6 = 0;
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x40;
      *piVar6 = 0;
      if (*(int *)(param_1 + 0x88) == 0) {
        *(int **)(param_1 + 0x88) = piVar6;
      }
      else {
        **(undefined4 **)(param_1 + 0x8c) = piVar6;
      }
      *(int **)(param_1 + 0x8c) = piVar6;
      uStack_48 = *puVar2;
      uStack_44 = *(undefined4 *)(param_1 + 0x74);
      FUN_0c12a524(&uStack_40,&uStack_48,piVar6 + 2);
      FUN_0c12a418(&uStack_40,(char)piVar6[4]);
      *puVar2 = uStack_40;
      *(undefined4 *)(param_1 + 0x74) = uStack_3c;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(uVar10 & 0xff);
      }
      (*(code *)piVar6[1])((char)piVar6[4],piVar6 + 4,0);
      bVar8 = 0;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        uVar9 = getBasePriority();
        bVar8 = (byte)uVar9;
      }
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(0x80);
      }
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffffbf;
      FUN_0c12a544(auStack_38,puVar2,&uStack_40);
      FUN_0c12a504(auStack_30,puVar2,auStack_38);
      FUN_0c12a4e0(auStack_38,&uStack_48);
      FUN_0c12a524(puVar2,auStack_38,auStack_30);
      piVar3 = *(int **)(param_1 + 0x88);
      if (piVar3 != (int *)0x0) {
        if (piVar3 != piVar6) {
          piVar5 = (int *)*piVar3;
          do {
            if (piVar5 == piVar6) {
              if (*(int *)(param_1 + 0x88) != 0) {
                bVar11 = piVar6 == *(int **)(param_1 + 0x8c);
                if (bVar11) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = *piVar6;
                }
                if (bVar11) {
                  *(int **)(param_1 + 0x8c) = piVar3;
                }
                *piVar3 = iVar4;
                *piVar5 = 0;
                piVar5 = (int *)*piVar3;
                goto joined_r0x0c1489ae;
              }
            }
            else {
joined_r0x0c1489ae:
              if (piVar5 == (int *)0x0) goto LAB_0c14892c;
            }
            piVar3 = piVar5;
            piVar5 = (int *)*piVar5;
          } while( true );
        }
        *(int *)(param_1 + 0x88) = *piVar6;
        if (*(int **)(param_1 + 0x8c) == piVar6) {
          *(undefined4 *)(param_1 + 0x8c) = 0;
        }
        else {
          *piVar6 = 0;
        }
      }
LAB_0c14892c:
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority((uint)bVar8);
      }
      FUN_0c148038();
      FUN_0c147fc8(piVar6);
      uVar10 = 0;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        uVar10 = getBasePriority();
      }
      bVar8 = (byte)uVar10;
      bVar11 = (bool)isCurrentModePrivileged();
      if (bVar11) {
        setBasePriority(0x80);
      }
    } while (-1 < *(int *)(param_1 + 0x40) << 0x19);
  }
  bVar11 = (bool)isCurrentModePrivileged();
  if (bVar11) {
    setBasePriority((uint)bVar8);
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar7;
  *(undefined2 *)(param_1 + 0x46) = uVar1;
  return;
}


