// FUN_0c7428e0 @ 0xc7428e0  (thumb)

void FUN_0c7428e0(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  undefined2 *puVar5;
  byte bVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  piVar7 = *(int **)*puRam2013bdbc;
  do {
    piVar1 = piVar7;
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar7 = (int *)piVar1[-2];
  } while (((*piVar1 != param_1) || (*(ushort *)(piVar1 + 0x1c) != param_3)) ||
          (-1 < (char)piVar1[0x1e]));
  if ((char)piVar1[0x1e] == -0x7d) {
    if (param_2 == 0) {
      if (*(char *)((int)piVar1 + 0x7a) == '\0') {
        puVar5 = (undefined2 *)ctrl_data_init(0x44);
        func_0x0c4c8980(puVar5,0,0x44);
        uVar8 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(puVar5 + 10) = uVar8;
        *puVar5 = (short)piVar1[0x1d];
        puVar5[1] = (short)piVar1[0x1c];
        *(undefined1 *)(piVar1 + 0x1e) = 2;
        (*(code *)piVar1[5])(1,puVar5);
      }
      else {
        puVar5 = (undefined2 *)ctrl_data_init(0x28);
        func_0x0c4c8980(puVar5,0,0x28);
        uVar8 = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(param_1 + 0x10);
        puVar2 = puRam2013bdbc;
        *(undefined4 *)(puVar5 + 0xe) = uVar8;
        cVar3 = *(char *)((int)piVar1 + 0x7a);
        iVar9 = *(int *)*puVar2;
        bVar4 = 0;
        bVar6 = 0;
        while (iVar9 != 0) {
          if (*(char *)(iVar9 + 0x7a) == cVar3) {
            bVar4 = bVar6 + 1;
            puVar5[bVar6 + 3] = *(undefined2 *)(iVar9 + 0x74);
            *(undefined1 *)(iVar9 + 0x78) = 2;
            iVar9 = *(int *)(iVar9 + -8);
            cVar3 = *(char *)((int)piVar1 + 0x7a);
            bVar6 = bVar4;
          }
          else {
            iVar9 = *(int *)(iVar9 + -8);
          }
        }
        *(byte *)(puVar5 + 8) = bVar4;
        *puVar5 = (short)piVar1[0x1c];
        if ((int)((uint)*(byte *)(*piVar1 + 0x2b) << 0x1f) < 0) {
          *(byte *)((int)puVar5 + 0x11) = *(byte *)((int)puVar5 + 0x11) | 1;
        }
        (*(code *)piVar1[5])(0xc,puVar5);
      }
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
        uVar10 = param_2 >> 0x10;
        param_2 = param_2 & 0xffff;
      }
      else if ((param_2 & 0x10000) == 0) {
        uVar10 = 3;
        param_2 = 0;
      }
      else {
        param_2 = param_2 & 0xff;
        if (param_2 != 1) {
          param_2 = 2;
        }
        uVar10 = 1;
      }
      FUN_0c7425c0(param_1,piVar1,*(undefined2 *)((int)piVar1 + 0x76),
                   *(undefined1 *)((int)piVar1 + 0x79),uVar10,param_2,3);
    }
  }
  else if (param_2 == 0) {
    *(undefined1 *)(piVar1 + 0x1e) = 5;
    FUN_0c740e6c(param_1);
  }
  else if (-1 < (int)(param_2 << 0xf)) {
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      param_2 = param_2 & 0xff;
      if (param_2 != 0) {
        param_2 = param_2 | 0x700;
      }
    }
    else {
      param_2 = param_2 & 0xffff;
      if (param_2 != 0) {
        param_2 = param_2 | 0x200;
      }
    }
    FUN_0c741124(piVar1,param_2);
  }
  return;
}


