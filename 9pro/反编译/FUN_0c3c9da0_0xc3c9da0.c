//  @ 0xc3c9da0  (thumb)

void FUN_0c3c9da0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (uint)*(byte *)(param_1 + 9);
    func_0x0c06b0e8(6,0x2c74ebd6,0x2c74ea2c,0x2c750d1c,*(undefined2 *)((int)param_1 + 0x16),
                    (short)param_1[5],uVar1);
    piVar2 = param_1;
    if (*(byte *)(param_1 + 9) - 8 < 2) {
      do {
        if ((code *)piVar2[0xc] != (code *)0x0) {
          (*(code *)piVar2[0xc])(param_1,8,0);
          break;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      if (param_1[0xb] != 0) {
        func_0x0c1be9dc(param_1[0xb],0xfffffe20);
      }
      if (param_1[8] == 0) {
        FUN_0c3c9ca8(param_1);
      }
      else {
        uVar3 = (uint)*(ushort *)(param_1 + 5);
        func_0x0c06b0e8(6,0x2c74ec04,0x2c74ea2c,0x2c750ce6,*(undefined2 *)((int)param_1 + 0x16),
                        uVar3,uVar1);
        if (cRam200d6bd9 < 10) {
          *(int **)(cRam200d6bd9 * 4 + 0x200d6b90) = param_1;
          cRam200d6bd9 = cRam200d6bd9 + '\x01';
        }
        else {
          func_0x0c06b0e8(6,0x2c74ec34,0x2c74ea2c,0x2c750cb6,0x2c74ec5f,uVar3,uVar1);
        }
      }
      *(undefined1 *)(param_1 + 9) = 4;
    }
  }
  return;
}


