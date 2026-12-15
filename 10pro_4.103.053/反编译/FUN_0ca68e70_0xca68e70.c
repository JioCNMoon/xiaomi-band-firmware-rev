// FUN_0ca68e70 @ 0xca68e70  (thumb)

void FUN_0ca68e70(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar1 = *(undefined2 *)(param_1 + 0x52);
  uVar8 = *puVar2;
  puVar9 = (uint *)(param_1 + 0x4c);
  while( true ) {
    uVar6 = 0;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      uVar6 = getBasePriority();
    }
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(0x80);
    }
    if ((*puVar9 & 0x8100) != 0) break;
    if (((int)(*puVar9 << 0x19) < 0) || (piVar7 = *(int **)(param_1 + 0x94), piVar7 == (int *)0x0))
    {
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(uVar6 & 0xff);
      }
LAB_0ca68fc4:
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = uVar8;
      *(undefined2 *)(param_1 + 0x52) = uVar1;
      return;
    }
    iVar4 = *piVar7;
    *(int *)(param_1 + 0x94) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
    *piVar7 = 0;
    *puVar9 = *puVar9 | 0x40;
    *piVar7 = 0;
    if (*(int *)(param_1 + 0x9c) == 0) {
      *(int **)(param_1 + 0x9c) = piVar7;
    }
    else {
      **(undefined4 **)(param_1 + 0xa0) = piVar7;
    }
    *(int **)(param_1 + 0xa0) = piVar7;
    puVar2 = (undefined4 *)(param_1 + 0x80);
    uStack_48 = *puVar2;
    uStack_44 = *(undefined4 *)(param_1 + 0x84);
    FUN_0ca4658c(&uStack_40,&uStack_48,piVar7 + 2);
    FUN_0ca4643c(&uStack_40,piVar7[4]);
    *puVar2 = uStack_40;
    *(undefined4 *)(param_1 + 0x84) = uStack_3c;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(uVar6 & 0xff);
    }
    (*(code *)piVar7[1])(piVar7[4],piVar7 + 4,0);
    uVar6 = 0;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      uVar6 = getBasePriority();
    }
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(0x80);
    }
    *puVar9 = *puVar9 & 0xffffffbf;
    FUN_0ca465cc(auStack_38,puVar2,&uStack_40);
    FUN_0ca464a4(auStack_30,puVar2,auStack_38);
    FUN_0ca46568(auStack_38,&uStack_48);
    FUN_0ca4658c(puVar2,auStack_38,auStack_30);
    piVar3 = *(int **)(param_1 + 0x9c);
    if (piVar3 != (int *)0x0) {
      if (piVar3 != piVar7) {
        piVar5 = (int *)*piVar3;
        do {
          if (piVar5 == piVar7) {
            if (*(int *)(param_1 + 0x9c) != 0) {
              bVar10 = piVar7 == *(int **)(param_1 + 0xa0);
              if (bVar10) {
                iVar4 = 0;
              }
              else {
                iVar4 = *piVar7;
              }
              if (bVar10) {
                *(int **)(param_1 + 0xa0) = piVar3;
              }
              *piVar3 = iVar4;
              *piVar5 = 0;
              piVar5 = (int *)*piVar3;
              goto joined_r0x0ca6900a;
            }
          }
          else {
joined_r0x0ca6900a:
            if (piVar5 == (int *)0x0) goto LAB_0ca68fa8;
          }
          piVar3 = piVar5;
          piVar5 = (int *)*piVar5;
        } while( true );
      }
      *(int *)(param_1 + 0x9c) = *piVar7;
      if (*(int **)(param_1 + 0xa0) == piVar7) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
      }
      else {
        *piVar7 = 0;
      }
    }
LAB_0ca68fa8:
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(uVar6 & 0xff);
    }
    FUN_0ca693cc();
    FUN_0ca69260(piVar7);
  }
  piVar7 = *(int **)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  bVar10 = (bool)isCurrentModePrivileged();
  if (bVar10) {
    setBasePriority(uVar6 & 0xff);
  }
  while (piVar7 != (int *)0x0) {
    iVar4 = *piVar7;
    FUN_0ca69260(piVar7);
    piVar7 = (int *)iVar4;
  }
  goto LAB_0ca68fc4;
}


