// FUN_0c86b1b4 @ 0xc86b1b4  (thumb)

void FUN_0c86b1b4(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar9;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  switch(*(undefined1 *)((int)param_1 + 0x2e)) {
  case 1:
  case 4:
    piVar6 = param_1;
    if (*(char *)((int)param_1 + 0x2d) == '\x11') {
      do {
        piVar5 = param_1;
        if ((code *)piVar6[0xf] != (code *)0x0) {
          (*(code *)piVar6[0xf])(param_1,6,0);
          FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c86b316;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c86b316:
      do {
        if ((code *)piVar5[0x1a] != (code *)0x0) {
          (*(code *)piVar5[0x1a])(param_1);
          break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
    }
    FUN_0c869794(param_1);
    uVar4 = *(byte *)((int)param_1 + 0x2d) - 8;
    if (uVar4 < 2) {
      FUN_0c390d98(0xc869689,param_1);
      FUN_0c390d98(0xc8696b9,param_1);
      bVar3 = *(byte *)((int)param_1 + 0x19);
      bVar9 = (int)((uint)bVar3 << 0x19) < 0;
      if (bVar9) {
        bVar3 = bVar3 & 0x3f;
      }
      if (bVar9) {
        *(byte *)((int)param_1 + 0x19) = bVar3;
      }
      *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0xdf;
      piVar6 = param_1;
      do {
        if ((code *)piVar6[0xf] != (code *)0x0) {
          (*(code *)piVar6[0xf])(param_1,8,0,piVar6,uVar4,unaff_r4,unaff_r5);
          break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      iVar8 = param_1[0xe];
      if (iVar8 != 0) {
        iVar1 = FUN_0c8fcb48();
        iVar2 = FUN_0c8fcb58();
        if (iVar2 < iVar1) {
          iVar1 = FUN_0c8fcb48();
        }
        else {
          iVar1 = FUN_0c8fcb58();
        }
        func_0x0c5974b0(iVar8,-iVar1);
      }
      if (param_1[10] == 0) {
        FUN_0c8f0d54(6,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        iVar8 = param_1[0xe];
        piVar6 = param_1;
        if (iVar8 != 0) {
          do {
            if ((code *)piVar6[0x1c] != (code *)0x0) {
              (*(code *)piVar6[0x1c])(param_1);
              iVar8 = param_1[0xe];
              break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
          func_0x0c597748(iVar8);
          param_1[0xe] = 0;
          *(undefined1 *)((int)param_1 + 0x2d) = 4;
          return;
        }
      }
      else {
        iVar8 = (int)cRam201168e0;
        if (iVar8 < 10) {
          cRam201168e0 = cRam201168e0 + '\x01';
          *(int **)(iVar8 * 4 + 0x201168e4) = param_1;
        }
      }
      *(undefined1 *)((int)param_1 + 0x2d) = 4;
      return;
    }
    break;
  case 2:
  case 7:
    piVar6 = param_1;
    piVar5 = param_1;
    if (*(char *)((int)param_1 + 0x2d) == '\x11') {
      do {
        piVar7 = param_1;
        if ((code *)piVar6[0xf] != (code *)0x0) {
          (*(code *)piVar6[0xf])(param_1,6,0);
          FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c86b29e;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c86b29e:
      do {
        if ((code *)piVar7[0x1a] != (code *)0x0) {
          (*(code *)piVar7[0x1a])(param_1);
          break;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
    }
    do {
      if ((code *)piVar5[0xf] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c86b218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar5[0xf])(param_1,10,0);
        return;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    break;
  case 5:
    piVar6 = param_1;
    if (*(char *)((int)param_1 + 0x2d) == '\x11') {
      do {
        piVar5 = param_1;
        if ((code *)piVar6[0xf] != (code *)0x0) {
          (*(code *)piVar6[0xf])(param_1,6,0);
          FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c86b2dc;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c86b2dc:
      do {
        if ((code *)piVar5[0x1a] != (code *)0x0) {
          (*(code *)piVar5[0x1a])(param_1);
          break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
    }
    if (param_1 == (int *)0x0) {
      return;
    }
    piVar6 = param_1;
    if ((*(char *)((int)param_1 + 0x2d) != '\b') && (*(char *)((int)param_1 + 0x2d) != '\x12')) {
      return;
    }
    do {
      piVar5 = param_1;
      if ((code *)piVar6[0xf] != (code *)0x0) {
        (*(code *)piVar6[0xf])(param_1,7,0);
        FUN_0c8f0d54(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c8697d2;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    FUN_0c8f0d54(5,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5],0,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
LAB_0c8697d2:
    do {
      if ((code *)piVar5[0x1b] != (code *)0x0) {
        (*(code *)piVar5[0x1b])(param_1);
        break;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    *(undefined1 *)((int)param_1 + 0x2d) = 9;
    return;
  case 6:
    piVar6 = param_1;
    if (*(char *)((int)param_1 + 0x2d) == '\x11') {
      do {
        piVar5 = param_1;
        if ((code *)piVar6[0xf] != (code *)0x0) {
          (*(code *)piVar6[0xf])(param_1,6,0);
          FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto code_r0x0c86b24e;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
code_r0x0c86b24e:
      do {
        if ((code *)piVar5[0x1a] != (code *)0x0) {
          (*(code *)piVar5[0x1a])(param_1);
          break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
      return;
    }
  }
  return;
}


