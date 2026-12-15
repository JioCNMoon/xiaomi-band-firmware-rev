// FUN_0c335f28 @ 0xc335f28  (thumb)

int FUN_0c335f28(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = *(int **)(param_1 + 4);
  piVar6 = *(int **)(param_1 + 8);
  if (piVar6 == (int *)0x0) {
LAB_0c335f88:
    iVar2 = *(int *)(param_2 + 4);
    if ((*piVar8 != 0) && (piVar8[6] != 0)) {
      (**(code **)(*piVar8 + 0x10))();
    }
    puVar1 = (undefined4 *)FUN_0c32e4c0(piVar8,iVar2);
    if ((*piVar8 == 0) || (piVar8[6] == 0)) {
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c336154;
LAB_0c335fca:
      piVar6 = (int *)FUN_0c32e4c0(piVar8,0x40);
      if ((*piVar8 != 0) && (piVar8[6] != 0)) {
        (**(code **)(*piVar8 + 0x18))();
      }
      if (piVar6 != (int *)0x0) {
        puVar5 = (undefined4 *)((int)puVar1 + iVar2);
        *piVar6 = 0;
        *(undefined1 *)(piVar6 + 1) = 0;
        *(undefined1 *)((int)piVar6 + 5) = 0;
        *(undefined1 *)((int)piVar6 + 6) = 0;
        *(undefined2 *)((int)piVar6 + 7) = 0;
        *(undefined1 *)((int)piVar6 + 9) = 0;
        *(undefined1 *)((int)piVar6 + 10) = 0;
        *(undefined2 *)((int)piVar6 + 0xb) = 0;
        *(undefined1 *)((int)piVar6 + 0xd) = 0;
        *(undefined1 *)((int)piVar6 + 0xe) = 0;
        *(undefined2 *)((int)piVar6 + 0xf) = 0;
        *(undefined1 *)((int)piVar6 + 0x11) = 0;
        *(undefined1 *)((int)piVar6 + 0x12) = 0;
        *(undefined2 *)((int)piVar6 + 0x13) = 0;
        *(undefined1 *)((int)piVar6 + 0x15) = 0;
        *(undefined1 *)((int)piVar6 + 0x16) = 0;
        *(undefined2 *)((int)piVar6 + 0x17) = 0;
        *(undefined1 *)((int)piVar6 + 0x19) = 0;
        *(undefined1 *)((int)piVar6 + 0x1a) = 0;
        *(undefined2 *)((int)piVar6 + 0x1b) = 0;
        *(undefined1 *)((int)piVar6 + 0x1d) = 0;
        *(undefined1 *)((int)piVar6 + 0x1e) = 0;
        *(undefined2 *)((int)piVar6 + 0x1f) = 0;
        *(undefined1 *)((int)piVar6 + 0x21) = 0;
        *(undefined1 *)((int)piVar6 + 0x22) = 0;
        *(undefined2 *)((int)piVar6 + 0x23) = 0;
        *(undefined1 *)((int)piVar6 + 0x25) = 0;
        *(undefined1 *)((int)piVar6 + 0x26) = 0;
        *(undefined2 *)((int)piVar6 + 0x27) = 0;
        *(undefined1 *)((int)piVar6 + 0x29) = 0;
        *(undefined1 *)((int)piVar6 + 0x2a) = 0;
        *(undefined1 *)((int)piVar6 + 0x2b) = 0;
        if (puVar1 < puVar5) {
          *(undefined1 *)puVar1 = 0;
          if ((undefined4 *)((int)puVar1 + 1) < puVar5) {
            *(undefined1 *)((int)puVar1 + 1) = 0;
            if ((undefined4 *)((int)puVar1 + 2) < puVar5) {
              *(undefined1 *)((int)puVar1 + 2) = 0;
              if ((undefined4 *)((int)puVar1 + 3) < puVar5) {
                puVar5 = puVar1;
                do {
                  *(undefined1 *)((int)puVar5 + 3) = 0;
                  if ((((undefined4 *)((iVar2 - 1U & 0xfffffffc) + (int)puVar1) == puVar5) ||
                      (*(undefined1 *)(puVar5 + 1) = 0,
                      (undefined4 *)((iVar2 - 2U & 0xfffffffc) + (int)puVar1) == puVar5)) ||
                     (*(undefined1 *)((int)puVar5 + 5) = 0,
                     (undefined4 *)((iVar2 - 3U & 0xfffffffc) + (int)puVar1) == puVar5)) break;
                  *(undefined1 *)((int)puVar5 + 6) = 0;
                  puVar5 = puVar5 + 1;
                } while ((undefined4 *)((int)puVar1 + (iVar2 - 4U & 0xfffffffc) + 4) != puVar5);
              }
            }
          }
        }
        *piVar6 = param_1;
        piVar6[1] = param_2;
        piVar6[2] = (int)&UNK_0c339809;
        piVar6[3] = (int)&UNK_0c339839;
        piVar6[4] = (int)&UNK_0c3397c1;
        piVar6[5] = (int)&UNK_0c338c99;
        piVar6[6] = 0xc32eafd;
        piVar6[7] = 0xc330471;
        piVar6[8] = 0xc33014d;
        piVar6[9] = 0xc32eb1d;
        piVar6[10] = 0xc32ebcd;
        piVar6[0xb] = 0xc32ebbd;
        piVar6[0xc] = 0xc32ebdd;
        piVar6[0xd] = 0xc32ebed;
        piVar6[0xe] = 0xc32ebfd;
        piVar6[0xf] = 0xc331661;
        *puVar1 = piVar6;
        pcVar4 = *(code **)(param_2 + 0x10);
        if (pcVar4 != (code *)0x0) {
          iVar2 = FUN_0c32ec0c();
          iVar2 = *(int *)(iVar2 + 0x6c);
          if (0xfe00 < iVar2 - 0x200U) {
            iVar2 = 0x1000;
          }
          iVar2 = (*pcVar4)(puVar1,iVar2);
          if (iVar2 != 0) {
            FUN_0c335dc4(piVar8,0x2cbf802c,param_1 + 0x19c);
            goto LAB_0c33612e;
          }
          *puVar1 = piVar6;
        }
        *(undefined4 **)(param_1 + 8) = puVar1;
        iVar2 = FUN_0c335e50(piVar8,piVar8 + 0x18);
        if (iVar2 != 0) {
LAB_0c33612e:
          FUN_0c32fbc0(piVar8,puVar1);
          FUN_0c32fbc0(piVar8,piVar6);
          return iVar2;
        }
        goto LAB_0c336144;
      }
      FUN_0c32fbc0(piVar8,puVar1);
      FUN_0c331134(piVar8,0x2cbf7e94);
    }
    else {
      (**(code **)(*piVar8 + 0x18))();
      if (puVar1 != (undefined4 *)0x0) {
        if ((*piVar8 != 0) && (piVar8[6] != 0)) {
          (**(code **)(*piVar8 + 0x10))();
        }
        goto LAB_0c335fca;
      }
LAB_0c336154:
      FUN_0c331134(piVar8,0x2cbf7e94);
    }
    iVar2 = -1;
  }
  else {
    iVar2 = *piVar6;
    iVar3 = *(int *)(iVar2 + 4);
    if (iVar3 != param_2) {
      iVar7 = piVar8[0x18];
      if (iVar7 != 0) {
        pcVar4 = *(code **)(*(int *)(**(int **)(piVar8[0x16] + 8) + 4) + 0x5c);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(iVar7);
        }
        FUN_0c32f690(piVar8,iVar7);
        piVar8[0x18] = 0;
        iVar2 = *piVar6;
        iVar3 = *(int *)(iVar2 + 4);
      }
      if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
        (**(code **)(iVar3 + 0x14))(piVar6);
        iVar2 = *piVar6;
      }
      FUN_0c32fbc0(*(undefined4 *)(param_1 + 4),iVar2);
      FUN_0c32fbc0(*(undefined4 *)(param_1 + 4),piVar6);
      *(undefined4 *)(param_1 + 8) = 0;
      goto LAB_0c335f88;
    }
LAB_0c336144:
    iVar2 = 0;
  }
  return iVar2;
}


