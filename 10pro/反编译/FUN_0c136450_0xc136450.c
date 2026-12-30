// FUN_0c136450 @ 0xc136450  (thumb)

int * FUN_0c136450(int *param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_2 != 0) {
    iVar5 = param_1[2];
    do {
      uVar3 = (uint)*(byte *)(param_1 + 1);
      if (param_2 < uVar3) {
        *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) - (char)param_2;
        *(char *)((int)param_1 + 5) = (char)param_2 + *(char *)((int)param_1 + 5);
        param_1[2] = iVar5 - param_2;
        return param_1;
      }
      piVar7 = (int *)*param_1;
      iVar5 = iVar5 - uVar3;
      param_2 = param_2 - uVar3;
      if (piVar7 == (int *)0x0) {
        if (iVar5 != 0) {
          uVar8 = FUN_0c124180(0x2cb2a6d8,0x57,0);
          iVar5 = (int)((ulonglong)uVar8 >> 0x20);
          piVar7 = (int *)uVar8;
          if (piVar7 == (int *)0x0) {
            return (int *)0x0;
          }
          if (iVar5 == 0) {
            return piVar7;
          }
          while( true ) {
            if (iVar5 < 1) {
              return piVar7;
            }
            piVar2 = piVar7;
            piVar4 = (int *)0x0;
            do {
              piVar6 = piVar4;
              piVar4 = piVar2;
              piVar2 = (int *)*piVar4;
            } while ((int *)*piVar4 != (int *)0x0);
            if (iVar5 < (int)(uint)*(byte *)(piVar4 + 1)) break;
            piVar7[2] = piVar7[2] - (uint)*(byte *)(piVar4 + 1);
            bVar1 = *(byte *)(piVar4 + 1);
            *(undefined1 *)(piVar4 + 1) = 0;
            iVar5 = iVar5 - (uint)bVar1;
            FUN_0c13627c();
            if (piVar6 == (int *)0x0) {
              return (int *)0x0;
            }
            *piVar6 = 0;
          }
          piVar7[2] = piVar7[2] - iVar5;
          *(char *)(piVar4 + 1) = (char)piVar4[1] - (char)iVar5;
          return piVar7;
        }
        *(undefined2 *)(param_1 + 1) = 0;
        break;
      }
      FUN_0c13627c();
      param_1 = piVar7;
    } while (param_2 != 0);
    param_1[2] = iVar5;
  }
  return param_1;
}


