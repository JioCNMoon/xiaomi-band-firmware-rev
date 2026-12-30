// FUN_0c3c9ac0 @ 0xc3c9ac0  (thumb)

void FUN_0c3c9ac0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (param_1 == (int *)0x0) {
    uVar2 = 0x2c74ea38;
  }
  else if (param_1[4] == 0) {
    uVar2 = 0x2c74ea57;
  }
  else {
    if (param_1[5] != 0) {
      uVar7 = FUN_0c3c8748();
      if ((int)uVar7 != 0) {
        FUN_0c06b0e8(3,0x2c74eabb,0x2c74ea2c,0x2c7509c2,(int)((ulonglong)uVar7 >> 0x20));
        return;
      }
      if ((char)param_1[9] == '\0') {
        *(undefined1 *)(param_1 + 9) = 4;
      }
      if (*(char *)((int)param_1 + 0x25) == '\0') {
        *(undefined1 *)((int)param_1 + 0x25) = 4;
      }
      if (*(char *)((int)param_1 + 0x26) == '\0') {
        *(undefined1 *)((int)param_1 + 0x26) = 2;
      }
      if (param_1[0x11] == 0) {
        param_1[0x11] = 0x200a0204;
      }
      if (param_1[10] == 0) {
        param_1[10] = 0x200a1d3c;
      }
      if (param_1[0xd] == 0) {
        param_1[0xd] = 0x200d1600;
      }
      if (*param_1 == 0) {
        *param_1 = 0x200a0204;
      }
      bVar4 = *(byte *)(param_1 + 6);
      bVar6 = (bVar4 & 3) == 0;
      if (bVar6) {
        bVar4 = bVar4 & 0xfc | 2;
      }
      if (bVar6) {
        *(byte *)(param_1 + 6) = bVar4;
      }
      bVar4 = *(byte *)(param_1 + 6);
      bVar6 = (bVar4 & 0xc) == 0;
      if (bVar6) {
        bVar4 = bVar4 & 0xf3 | 4;
      }
      if (bVar6) {
        *(byte *)(param_1 + 6) = bVar4;
      }
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xbf;
      param_1[8] = 0;
      iVar1 = iRam200a1d3c;
      iVar3 = *(int *)(iRam200a1d3c + 0x40);
      param_1[0xf] = iRam200a1d3c;
      param_1[0x10] = iVar3;
      *(int **)(iVar1 + 0x40) = param_1;
      piVar5 = param_1;
      if (param_1[0x10] != 0) {
        *(int **)(param_1[0x10] + 0x3c) = param_1;
      }
      do {
        if ((code *)piVar5[0xc] != (code *)0x0) {
          (*(code *)piVar5[0xc])(param_1,1,0);
          return;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      return;
    }
    uVar2 = 0x2c74ea88;
  }
  FUN_0c06b0e8(4,uVar2,0x2c74ea2c,0x2c7509c2);
  return;
}


