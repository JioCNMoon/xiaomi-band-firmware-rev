// FUN_0c86a944 @ 0xc86a944  (thumb)

void FUN_0c86a944(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  bool bVar10;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  cVar5 = *(char *)((int)param_1 + 0x2e);
  piVar6 = param_1;
  if (cVar5 == '\a') {
    do {
      if ((code *)piVar6[0xf] != (code *)0x0) {
        (*(code *)piVar6[0xf])(param_1,10,0);
        cVar5 = *(char *)((int)param_1 + 0x2e);
        goto LAB_0c86a956;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    cVar1 = *(char *)((int)param_1 + 0x2d);
  }
  else {
LAB_0c86a956:
    cVar1 = *(char *)((int)param_1 + 0x2d);
    if (cVar5 == '\x02') {
      piVar6 = param_1;
      if (cVar1 != '\x11') {
        return;
      }
      do {
        piVar8 = param_1;
        if ((code *)piVar6[0xf] != (code *)0x0) {
          (*(code *)piVar6[0xf])(param_1,6,0);
          FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
          goto LAB_0c86a9a2;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c86a9a2:
      do {
        if ((code *)piVar8[0x1a] != (code *)0x0) {
          (*(code *)piVar8[0x1a])(param_1);
          break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
      *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
      return;
    }
  }
  piVar6 = param_1;
  if (cVar1 == '\x11') {
    do {
      piVar8 = param_1;
      if ((code *)piVar6[0xf] != (code *)0x0) {
        (*(code *)piVar6[0xf])(param_1,6,0);
        FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
        goto LAB_0c86a9f8;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    FUN_0c8f0d54(4,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
LAB_0c86a9f8:
    do {
      if ((code *)piVar8[0x1a] != (code *)0x0) {
        (*(code *)piVar8[0x1a])(param_1);
        break;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x0);
    *(undefined1 *)((int)param_1 + 0x2d) = 0x12;
  }
  FUN_0c869794(param_1);
  uVar7 = *(byte *)((int)param_1 + 0x2d) - 8;
  if (1 < uVar7) {
    return;
  }
  FUN_0c390d98(0xc869689,param_1);
  FUN_0c390d98(0xc8696b9,param_1);
  bVar4 = *(byte *)((int)param_1 + 0x19);
  bVar10 = (int)((uint)bVar4 << 0x19) < 0;
  if (bVar10) {
    bVar4 = bVar4 & 0x3f;
  }
  if (bVar10) {
    *(byte *)((int)param_1 + 0x19) = bVar4;
  }
  *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0xdf;
  piVar6 = param_1;
  do {
    if ((code *)piVar6[0xf] != (code *)0x0) {
      (*(code *)piVar6[0xf])(param_1,8,0,piVar6,uVar7,unaff_r4,unaff_r5);
      break;
    }
    piVar6 = (int *)*piVar6;
  } while (piVar6 != (int *)0x0);
  iVar9 = param_1[0xe];
  if (iVar9 != 0) {
    iVar2 = FUN_0c8fcb48();
    iVar3 = FUN_0c8fcb58();
    if (iVar3 < iVar2) {
      iVar2 = FUN_0c8fcb48();
    }
    else {
      iVar2 = FUN_0c8fcb58();
    }
    func_0x0c5974b0(iVar9,-iVar2);
  }
  if (param_1[10] == 0) {
    FUN_0c8f0d54(6,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
    iVar9 = param_1[0xe];
    piVar6 = param_1;
    if (iVar9 != 0) {
      do {
        if ((code *)piVar6[0x1c] != (code *)0x0) {
          (*(code *)piVar6[0x1c])(param_1);
          iVar9 = param_1[0xe];
          break;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
      func_0x0c597748(iVar9);
      param_1[0xe] = 0;
      *(undefined1 *)((int)param_1 + 0x2d) = 4;
      return;
    }
  }
  else {
    iVar9 = (int)cRam201168e0;
    if (iVar9 < 10) {
      cRam201168e0 = cRam201168e0 + '\x01';
      *(int **)(iVar9 * 4 + 0x201168e4) = param_1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x2d) = 4;
  return;
}


