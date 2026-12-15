// FUN_0c8698e0 @ 0xc8698e0  (thumb)

void FUN_0c8698e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  FUN_0c390d98(0xc869689,param_1,param_3,param_4,param_4);
  FUN_0c390d98(0xc8696b9,param_1);
  bVar3 = *(byte *)((int)param_1 + 0x19);
  bVar6 = (int)((uint)bVar3 << 0x19) < 0;
  if (bVar6) {
    bVar3 = bVar3 & 0x3f;
  }
  if (bVar6) {
    *(byte *)((int)param_1 + 0x19) = bVar3;
  }
  *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0xdf;
  piVar4 = param_1;
  do {
    if ((code *)piVar4[0xf] != (code *)0x0) {
      (*(code *)piVar4[0xf])(param_1,8,0);
      break;
    }
    piVar4 = (int *)*piVar4;
  } while (piVar4 != (int *)0x0);
  iVar5 = param_1[0xe];
  if (iVar5 != 0) {
    iVar1 = FUN_0c8fcb48();
    iVar2 = FUN_0c8fcb58();
    if (iVar2 < iVar1) {
      iVar1 = FUN_0c8fcb48();
    }
    else {
      iVar1 = FUN_0c8fcb58();
    }
    func_0x0c5974b0(iVar5,-iVar1);
  }
  if (param_1[10] == 0) {
    FUN_0c8f0d54(6,*(undefined2 *)((int)param_1 + 0x16),(short)param_1[5]);
    iVar5 = param_1[0xe];
    piVar4 = param_1;
    if (iVar5 != 0) {
      do {
        if ((code *)piVar4[0x1c] != (code *)0x0) {
          (*(code *)piVar4[0x1c])(param_1);
          iVar5 = param_1[0xe];
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      func_0x0c597748(iVar5);
      param_1[0xe] = 0;
      *(undefined1 *)((int)param_1 + 0x2d) = 4;
      return;
    }
  }
  else {
    iVar5 = (int)cRam201168e0;
    if (iVar5 < 10) {
      cRam201168e0 = cRam201168e0 + '\x01';
      *(int **)(iVar5 * 4 + 0x201168e4) = param_1;
    }
  }
  *(undefined1 *)((int)param_1 + 0x2d) = 4;
  return;
}


