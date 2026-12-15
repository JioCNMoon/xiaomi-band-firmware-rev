// FUN_0c656e20 @ 0xc656e20  (thumb)

void FUN_0c656e20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  code *pcVar7;
  
  FUN_0ca4ecfc(param_3,param_2,0x40,param_4,param_4);
  iVar3 = func_0x0c597140(param_2,0x2cc527fc);
  *(bool *)(param_3 + 0x42) = iVar3 == 0;
  bVar6 = *(byte *)(param_2 + 0x102);
  if (bVar6 < 7) {
    if (bVar6 < 5) goto LAB_0c656f22;
    bVar6 = (byte)(((uint)*(ushort *)(param_2 + 0x100) << 0x17) >> 0x1f);
  }
  else if (bVar6 == 8) {
    bVar6 = (byte)(((uint)*(ushort *)(param_2 + 0x100) << 0x19) >> 0x1f);
  }
  else {
LAB_0c656f22:
    bVar6 = 0;
  }
  *(byte *)(param_3 + 0x44) = bVar6;
  *(undefined4 *)(param_3 + 0x48) = 0x65;
  *(undefined1 *)(param_3 + 0x4c) = 0;
  if (((*(char *)(param_2 + 0x102) == '\a') && (uVar1 = *(ushort *)(param_2 + 0x1e8), uVar1 < 7)) &&
     (1 < uVar1)) {
    uVar5 = *(uint *)(param_2 + 0x1f0);
    if ((((int)uVar5 < 0) || (100 < uVar5)) || (*(uint *)(param_3 + 0x48) = uVar5, uVar1 < 5)) {
      if (uVar1 == 2) goto LAB_0c656ebc;
    }
    else {
      iVar3 = *(int *)(param_2 + 0x1fc);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *(char *)(param_3 + 0x4c) = (char)iVar3;
    }
    uVar5 = *(uint *)(param_2 + 500);
    if ((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_3 + 0x48))) {
      *(uint *)(param_3 + 0x48) = uVar5;
      if (uVar1 == 6) {
        iVar3 = *(int *)(param_2 + 0x200);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
      }
      else {
        iVar3 = 0;
      }
      *(char *)(param_3 + 0x4c) = (char)iVar3;
    }
  }
LAB_0c656ebc:
  uVar4 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x30))(param_2,0,1);
  *(undefined4 *)(param_3 + 0x50) = uVar4;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x30))(param_2,1);
  *(undefined4 *)(param_3 + 0x54) = uVar4;
  uVar2 = (**(code **)(*(int *)(param_1 + 0x5c) + 0x2c))(param_2);
  *(undefined1 *)(param_3 + 0x43) = uVar2;
  pcVar7 = *(code **)(*(int *)(param_1 + 0x5c) + 0x34);
  if (pcVar7 != (code *)0x0) {
    pcVar7 = (code *)(*pcVar7)(param_2);
  }
  *(char *)(param_3 + 0x58) = (char)pcVar7;
  *(undefined1 *)(param_3 + 0x41) = 0;
  iVar3 = func_0x0c597140(param_2,0x2cc527fc);
  if (iVar3 == 0) {
    if (*(char *)(param_2 + 0x104) == '\0') {
      return;
    }
    if (*(char *)(param_2 + 0x1d0) == '\0') {
      return;
    }
    if (*(int *)(param_2 + 0x1d4) == 0xc9) {
      return;
    }
  }
  else {
    if ((*(char *)(param_2 + 0x102) != '\x01') && (*(char *)(param_2 + 0x102) != '\x02')) {
      return;
    }
    if (*(char *)(param_2 + 0x1e0) == '\0') {
      return;
    }
    if (*(char *)(param_2 + 0x1e4) == '\0') {
      return;
    }
    if (*(int *)(param_2 + 0x1e8) == 0xc9) {
      return;
    }
  }
  *(undefined1 *)(param_3 + 0x41) = 1;
  return;
}


