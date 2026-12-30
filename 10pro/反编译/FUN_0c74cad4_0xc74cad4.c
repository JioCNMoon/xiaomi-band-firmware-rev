// FUN_0c74cad4 @ 0xc74cad4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c74cad4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  switch(param_1) {
  case 0:
    puVar8 = (undefined4 *)ctrl_data_init(0x19);
    iVar9 = *(int *)(*piRam2013c118 + 8);
    if (iVar9 == 0) {
      iVar9 = 0;
    }
    else {
      do {
        iVar1 = FUN_0c73f378(param_2,iVar9);
        if (iVar1 != 0) {
          uVar2 = *param_2;
          puVar8[1] = param_2[1];
          *puVar8 = uVar2;
          *(undefined1 *)(puVar8 + 2) = 0;
          if (*(int *)(iVar9 + 0x10) != 0) {
            *(undefined1 *)(puVar8 + 2) = 0x10;
            puVar4 = *(undefined4 **)(iVar9 + 0x10);
            uVar2 = puVar4[1];
            uVar3 = puVar4[2];
            uVar6 = puVar4[3];
            *(undefined4 *)((int)puVar8 + 9) = *puVar4;
            *(undefined4 *)((int)puVar8 + 0xd) = uVar2;
            *(undefined4 *)((int)puVar8 + 0x11) = uVar3;
            *(undefined4 *)((int)puVar8 + 0x15) = uVar6;
            status_init(*(undefined4 *)(iVar9 + 0x10));
            *(undefined4 *)(iVar9 + 0x10) = 0;
            FUN_0c74b4d4(iVar9);
          }
          goto LAB_0c74cb66;
        }
        iVar9 = *(int *)(iVar9 + -8);
      } while (iVar9 != 0);
    }
    uVar2 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    *(char *)(puVar8 + 2) = (char)iVar9;
LAB_0c74cb66:
    FUN_0c779c14(puVar8);
    break;
  case 1:
    if (piRam2013c118 != (int *)0x0) {
      for (puVar8 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-2]) {
        if ((puVar8[1] == 0x201) || (puVar8[1] == -1)) {
          (*(code *)puVar8[2])(*puVar8,0x201,param_2,0xe);
        }
      }
    }
    break;
  case 2:
    if (piRam2013c118 != (int *)0x0) {
      for (puVar8 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-2]) {
LAB_0c74cbfa:
        if ((puVar8[1] == 0x202) || (puVar8[1] == -1)) {
          iVar9 = (*(code *)puVar8[2])(*puVar8,0x202,param_2,0xe);
          puVar8 = (undefined4 *)puVar8[-2];
          if (puVar8 != (undefined4 *)0x0) goto code_r0x0c74cde8;
          if (iVar9 != 0) goto LAB_0c74cdee;
          break;
        }
      }
    }
LAB_0c74cc10:
    puVar8 = (undefined4 *)ctrl_data_init(0x19);
    uVar2 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    *(undefined1 *)(puVar8 + 2) = 0;
    FUN_0c779c14();
    break;
  case 3:
    if (piRam2013c118 != (int *)0x0) {
      for (puVar8 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-2]) {
        if ((puVar8[1] == 0x203) || (puVar8[1] == -1)) {
          (*(code *)puVar8[2])(*puVar8,0x203,param_2,0xe);
        }
      }
    }
    break;
  case 4:
    piVar5 = (int *)*piRam2013c118;
    iVar9 = *piVar5;
    if (iVar9 != 0) {
      do {
        iVar1 = FUN_0c73f378(iVar9 + 4,param_2);
        if (iVar1 != 0) {
          uVar2 = param_2[1];
          *(undefined4 *)(iVar9 + 4) = *param_2;
          *(undefined4 *)(iVar9 + 8) = uVar2;
          break;
        }
        iVar9 = *(int *)(iVar9 + -4);
      } while (iVar9 != 0);
      if (piRam2013c118 == (int *)0x0) break;
      piVar5 = (int *)*piRam2013c118;
    }
    for (puVar8 = (undefined4 *)piVar5[6]; puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[-2]) {
      if ((puVar8[1] == 0x204) || (puVar8[1] == -1)) {
        (*(code *)puVar8[2])(*puVar8,0x204,param_2,0x46);
      }
    }
    break;
  case 5:
    uStack_24 = *param_2;
    uStack_20 = param_2[1];
    uStack_1c = 6;
    uStack_1a = 1;
    if (piRam2013c118 != (int *)0x0) {
      for (puVar8 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-2]) {
        if ((puVar8[1] == 5) || (puVar8[1] == -1)) {
          (*(code *)puVar8[2])(*puVar8,5,&uStack_24,0xc);
        }
      }
    }
    break;
  case 6:
    if (piRam2013c118 != (int *)0x0) {
      for (puVar8 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-2]) {
LAB_0c74cd18:
        if ((puVar8[1] == 0x206) || (puVar8[1] == -1)) {
          iVar9 = (*(code *)puVar8[2])(*puVar8,0x206,param_2,0xe);
          puVar8 = (undefined4 *)puVar8[-2];
          if (puVar8 != (undefined4 *)0x0) goto code_r0x0c74cdb2;
          if (iVar9 != 0) goto LAB_0c74cdb6;
          break;
        }
      }
    }
    uVar7 = 1;
LAB_0c74cdbe:
    puVar8 = (undefined4 *)ctrl_data_init(9);
    uVar2 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    *(undefined1 *)(puVar8 + 2) = uVar7;
    FUN_0c779c8c();
    break;
  case 8:
    iVar9 = *(int *)(*piRam2013c118 + 8);
    do {
      if (iVar9 == 0) {
LAB_0c74cd88:
        FUN_0c779c64(param_2);
        status_init(0);
        return;
      }
      iVar1 = FUN_0c73f378(param_2,iVar9);
      if (iVar1 != 0) {
        puVar8 = *(undefined4 **)(iVar9 + 0x14);
        if (puVar8 != (undefined4 *)0x0) {
          uVar2 = puVar8[1];
          uVar3 = puVar8[2];
          uVar6 = puVar8[3];
          param_2[2] = *puVar8;
          param_2[3] = uVar2;
          param_2[4] = uVar3;
          param_2[5] = uVar6;
          iVar1 = *(int *)(iVar9 + 0x14);
          uVar2 = *(undefined4 *)(iVar1 + 0x14);
          uVar3 = *(undefined4 *)(iVar1 + 0x18);
          uVar6 = *(undefined4 *)(iVar1 + 0x1c);
          param_2[6] = *(undefined4 *)(iVar1 + 0x10);
          param_2[9] = uVar6;
          param_2[7] = uVar2;
          param_2[8] = uVar3;
          status_init(*(undefined4 *)(iVar9 + 0x14));
          *(undefined4 *)(iVar9 + 0x14) = 0;
          FUN_0c74b4d4(iVar9);
        }
        goto LAB_0c74cd88;
      }
      iVar9 = *(int *)(iVar9 + -8);
    } while( true );
  case 9:
    if (piRam2013c118 != (int *)0x0) {
      for (puVar8 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)puVar8[-2]) {
        if ((puVar8[1] == 0x209) || (puVar8[1] == -1)) {
          (*(code *)puVar8[2])(*puVar8,0x209,param_2,0x28);
        }
      }
    }
  }
LAB_0c74cb6c:
  status_init(param_2);
  return;
code_r0x0c74cdb2:
  if (iVar9 != 0) {
LAB_0c74cdb6:
    if (iVar9 != 3) goto LAB_0c74cb6c;
    uVar7 = 0;
    goto LAB_0c74cdbe;
  }
  goto LAB_0c74cd18;
code_r0x0c74cde8:
  if (iVar9 != 0) {
LAB_0c74cdee:
    if (iVar9 == 3) goto LAB_0c74cc10;
    goto LAB_0c74cb6c;
  }
  goto LAB_0c74cbfa;
}


