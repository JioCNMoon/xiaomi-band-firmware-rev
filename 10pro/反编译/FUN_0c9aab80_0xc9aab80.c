// FUN_0c9aab80 @ 0xc9aab80  (thumb)

void FUN_0c9aab80(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    do {
      if ((code *)piVar3[0xd] != (code *)0x0) {
        (*(code *)piVar3[0xd])(param_1,8,0);
        break;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    iVar4 = param_1[0xc];
    if (iVar4 != 0) {
      iVar1 = FUN_0c404d00();
      iVar2 = FUN_0c404d10();
      if (iVar2 < iVar1) {
        iVar1 = FUN_0c404d00();
      }
      else {
        iVar1 = FUN_0c404d10();
      }
      func_0x0ca00d20(iVar4,-iVar1);
    }
    uVar5 = (uint)*(ushort *)(param_1 + 5);
    if (param_1[9] == 0) {
      FUN_0c9e1fcc(6,*(undefined2 *)((int)param_1 + 0x16),uVar5);
      iVar4 = param_1[0xc];
      piVar3 = param_1;
      if (iVar4 == 0) {
        FUN_0c130d20(4,0x2ccac034,0x2ccabec8,0x2cdbb380);
        *(undefined1 *)(param_1 + 10) = 4;
        return;
      }
      do {
        if ((code *)piVar3[0x19] != (code *)0x0) {
          (*(code *)piVar3[0x19])(param_1);
          iVar4 = param_1[0xc];
          break;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
      func_0x0ca008e8(iVar4);
      param_1[0xc] = 0;
      FUN_0c130d20(6,0x2ccac010,0x2ccabec8,0x2cdbb380,iVar4,*(undefined2 *)((int)param_1 + 0x16),
                   (short)param_1[5]);
    }
    else {
      FUN_0c130d20(6,0x2ccabfa0,0x2ccabec8,0x2cdbb3a4,*(undefined2 *)((int)param_1 + 0x16),uVar5);
      iVar4 = (int)cRam2013ee2c;
      if (iVar4 < 10) {
        cRam2013ee2c = cRam2013ee2c + '\x01';
        *(int **)(iVar4 * 4 + 0x2013ee30) = param_1;
        *(undefined1 *)(param_1 + 10) = 4;
        return;
      }
      FUN_0c130d20(6,0x2ccabfd0,0x2ccabec8,0x2cdbb390,0x2ccabffc,uVar5);
    }
  }
  *(undefined1 *)(param_1 + 10) = 4;
  return;
}


