// FUN_0c2d63a0 @ 0xc2d63a0  (thumb)

int FUN_0c2d63a0(int param_1,int param_2)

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
LAB_0c2d6400:
    iVar2 = *(int *)(param_2 + 4);
    if ((*piVar8 != 0) && (piVar8[6] != 0)) {
      (**(code **)(*piVar8 + 0x10))();
    }
    puVar1 = (undefined4 *)FUN_0c2d0944(piVar8,iVar2);
    if ((*piVar8 == 0) || (piVar8[6] == 0)) {
      if (puVar1 == (undefined4 *)0x0) goto LAB_0c2d65ce;
LAB_0c2d6442:
      piVar6 = (int *)FUN_0c2d0944(piVar8,0x44);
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
        if ((((puVar1 < puVar5) &&
             (*(undefined1 *)puVar1 = 0, (undefined4 *)((int)puVar1 + 1) < puVar5)) &&
            (*(undefined1 *)((int)puVar1 + 1) = 0, (undefined4 *)((int)puVar1 + 2) < puVar5)) &&
           (*(undefined1 *)((int)puVar1 + 2) = 0, (undefined4 *)((int)puVar1 + 3) < puVar5)) {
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
        *piVar6 = param_1;
        piVar6[1] = param_2;
        piVar6[2] = (int)&UNK_0c39abcd;
        piVar6[3] = (int)&UNK_0c397e29;
        piVar6[4] = (int)&UNK_0c39aa69;
        piVar6[5] = (int)&UNK_0c39a2d9;
        piVar6[6] = (int)&UNK_0c390fbd;
        piVar6[7] = (int)&UNK_0c392501;
        piVar6[8] = (int)&UNK_0c3915f9;
        piVar6[9] = (int)&UNK_0c3922a5;
        piVar6[10] = (int)&UNK_0c391cb9;
        piVar6[0xb] = (int)&UNK_0c390fed;
        piVar6[0xc] = (int)&UNK_0c390fdd;
        piVar6[0xd] = (int)&UNK_0c390ffd;
        piVar6[0xe] = (int)&UNK_0c39100d;
        piVar6[0xf] = (int)&UNK_0c39101d;
        piVar6[0x10] = (int)&UNK_0c393421;
        *puVar1 = piVar6;
        if (*(code **)(param_2 + 0x10) != (code *)0x0) {
          iVar2 = iRam200c9e3c;
          if (0xfe00 < iRam200c9e3c - 0x200U) {
            iVar2 = 0x1000;
          }
          iVar2 = (**(code **)(param_2 + 0x10))(puVar1,iVar2);
          if (iVar2 != 0) {
            FUN_0c2d6274(piVar8,0x2cb50910,param_1 + 0x19c);
            goto LAB_0c2d65a8;
          }
          *puVar1 = piVar6;
        }
        *(undefined4 **)(param_1 + 8) = puVar1;
        iVar2 = FUN_0c2d62c8(piVar8,piVar8 + 0x18);
        if (iVar2 != 0) {
LAB_0c2d65a8:
          FUN_0c2d1f94(piVar8,puVar1);
          FUN_0c2d1f94(piVar8,piVar6);
          return iVar2;
        }
        goto LAB_0c2d65be;
      }
      FUN_0c2d1f94(piVar8,puVar1);
      FUN_0c2d3228(piVar8,0x2cb508ec);
    }
    else {
      (**(code **)(*piVar8 + 0x18))();
      if (puVar1 != (undefined4 *)0x0) {
        if ((*piVar8 != 0) && (piVar8[6] != 0)) {
          (**(code **)(*piVar8 + 0x10))();
        }
        goto LAB_0c2d6442;
      }
LAB_0c2d65ce:
      FUN_0c2d3228(piVar8,0x2cb508ec);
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
        FUN_0c2d1c10(piVar8,iVar7);
        piVar8[0x18] = 0;
        iVar2 = *piVar6;
        iVar3 = *(int *)(iVar2 + 4);
      }
      if (*(code **)(iVar3 + 0x14) != (code *)0x0) {
        (**(code **)(iVar3 + 0x14))(piVar6);
        iVar2 = *piVar6;
      }
      FUN_0c2d1f94(*(undefined4 *)(param_1 + 4),iVar2);
      FUN_0c2d1f94(*(undefined4 *)(param_1 + 4),piVar6);
      *(undefined4 *)(param_1 + 8) = 0;
      goto LAB_0c2d6400;
    }
LAB_0c2d65be:
    iVar2 = 0;
  }
  return iVar2;
}


