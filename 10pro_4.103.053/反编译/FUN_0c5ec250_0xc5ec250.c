// FUN_0c5ec250 @ 0xc5ec250  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5ec250(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  bool bVar9;
  undefined4 in_cr3;
  undefined8 uVar10;
  undefined1 auStack_108 [4];
  undefined4 uStack_104;
  uint auStack_100 [2];
  undefined4 auStack_f8 [2];
  undefined1 uStack_f0;
  uint uStack_30;
  uint uStack_2c;
  
  piVar5 = *(int **)(param_1 + 0x14);
  piVar7 = (int *)(param_1 + 0x18);
  auStack_100[0] = 0;
  auStack_100[1] = 0;
  uStack_104 = param_2;
  if (piVar5 != piVar7) {
    do {
      piVar1 = (int *)piVar5[7];
      if (piVar1 == *(int **)(param_1 + 0x150)) {
LAB_0c5ec2a4:
        piVar5[7] = 0;
      }
      else if (piVar1 != (int *)0x0) {
        iVar4 = *piVar1;
        if (*(code **)(iVar4 + 0x4c) != (code *)0xc5eacc1) {
          uVar2 = (**(code **)(iVar4 + 0x4c))();
          if (uVar2 != 0) {
            if (0x3c < uVar2) {
              uVar3 = FUN_0ca47fd4();
              *(int *)iVar4 = iVar4;
              *(int **)(iVar4 + 4) = param_4;
              *(int **)(iVar4 + 8) = piVar5;
              *(undefined1 **)(iVar4 + 0xc) = auStack_108;
              coprocessor_moveto2(0xc,0xc,iVar4,uVar3,in_cr3);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            auStack_100[uVar2 >> 5] = auStack_100[uVar2 >> 5] | 1 << (uVar2 & 0x1f);
          }
          piVar1 = (int *)piVar5[7];
          iVar4 = *piVar1;
        }
        (**(code **)(iVar4 + 0xc))(piVar1,uStack_104);
        if ((int *)piVar5[7] != (int *)0x0) {
          (**(code **)(*(int *)piVar5[7] + 4))();
        }
        goto LAB_0c5ec2a4;
      }
      param_4 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar5[2];
          param_4 = (int *)*piVar1;
          bVar9 = piVar5 == param_4;
          piVar5 = piVar1;
          if (bVar9) break;
          piVar5 = (int *)piVar1[2];
          param_4 = (int *)*piVar5;
        } while (piVar1 != param_4);
      }
      else {
        do {
          piVar5 = param_4;
          param_4 = (int *)*piVar5;
        } while (param_4 != (int *)0x0);
      }
    } while (piVar7 != piVar5);
    if ((auStack_100[1] & 0x1fffffff) != 0 || auStack_100[0] != 0) {
      iVar4 = *(int *)(param_1 + 0x160);
      if (iVar4 < 0) {
        auStack_f8[0] = 0;
        iVar4 = FUN_0c287824(0x2cdbc29c,0,auStack_f8,1,0);
        *(int *)(param_1 + 0x160) = iVar4;
        if (iVar4 < 0) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cc3fa84,0x2cc3f990,0x2cc3faa4,*puVar6);
          goto LAB_0c5ec2c6;
        }
        FUN_0ca4ef40(6,0,0x2cc3fab0,0x2cc3f990,0x2cc3faa4);
        iVar4 = *(int *)(param_1 + 0x160);
      }
      func_0x0c596e18(auStack_f8,0,200);
      auStack_f8[0] = CONCAT31(auStack_f8[0]._1_3_,0xb);
      uStack_f0 = 1;
      uVar8 = (uint)uRam2cdbc2a0;
      uStack_2c = auStack_100[1];
      uStack_30 = auStack_100[0];
      uVar2 = FUN_0c287554(iVar4,auStack_f8,uVar8);
      if (uVar2 != uVar8) {
        FUN_0ca4ef40(3,0,0x2cc3fc24,0x2cc3f990,0x2cc3fc40,*(undefined4 *)(param_1 + 0x160));
      }
    }
  }
LAB_0c5ec2c6:
  piVar5 = *(int **)(param_1 + 0x150);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0xc))(piVar5,uStack_104);
    if (*(int **)(param_1 + 0x150) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x150) + 4))();
    }
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x18);
  if (puVar6 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar6;
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c5eb068();
      }
      if (piVar5[1] != 0) {
        FUN_0c5eb068();
      }
      FUN_0c9c1eac(piVar5,0x20);
    }
    piVar5 = (int *)puVar6[1];
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        FUN_0c5eb068();
      }
      if (piVar5[1] != 0) {
        FUN_0c5eb068();
      }
      FUN_0c9c1eac(piVar5,0x20);
    }
    FUN_0c9c1eac(puVar6,0x20);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(int **)(param_1 + 0x14) = piVar7;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  if (*(char *)(param_1 + 0x14c) == '\x02') {
    uVar10 = FUN_0c5ee7f0();
    if ((int)uVar10 != 0) {
      FUN_0c5ea950((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),*(undefined4 *)(param_1 + 0x10),0);
      FUN_0c5ee72c(0);
      return 0;
    }
  }
  else if (*(char *)(param_1 + 0x14c) == '\x03') {
    *(undefined1 *)(param_1 + 0xa1) = 0;
  }
  return 0;
}


