// FUN_0c714b9c @ 0xc714b9c  (thumb)

void FUN_0c714b9c(int *param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar1 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc222f4,*(undefined2 *)((int)param_1 + 6));
  }
  if ((byte)(*(char *)((int)param_1 + 0x32) - (char)param_1[0xc]) <
      (byte)(*(char *)((int)param_1 + 0x32) - *(char *)(param_2 + 3))) {
    uVar1 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar1) {
      FUN_0c130cf8(6,0x2cc2232c);
      return;
    }
  }
  else if ((char)param_1[0xc] != (char)(*(char *)(param_2 + 3) + '\x01')) {
LAB_0c714bf6:
    if (*param_1 != 0) {
      FUN_0c642828();
    }
    iVar3 = param_1[10];
    iVar6 = *(int *)(iVar3 + 4);
    if (iVar6 != iVar3) {
      do {
        if (iVar6 == 0) break;
        if (*(char *)(iVar6 + 0x39) != '\0') {
          if (*(char *)(*(int *)(iVar6 + 0x10) + 3) == (char)param_1[0xc]) goto LAB_0c714c6c;
          uVar1 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar1) {
            FUN_0c6427d0(0x2cc22350,*(undefined1 *)(*(int *)(iVar6 + 0x10) + 3),(char)param_1[0xc]);
          }
          iVar3 = param_1[10];
        }
        iVar6 = *(int *)(iVar6 + 4);
        if (iVar3 == iVar6) break;
      } while( true );
    }
    if (*param_1 != 0) {
      if (*param_1 != 0) {
        FUN_0c144f08();
        return;
      }
      FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
      return;
    }
  }
  return;
LAB_0c714c6c:
  if (*param_1 != 0) {
    FUN_0c642850();
  }
  if (*(code **)(iVar6 + 0x2c) != (code *)0x0) {
    (**(code **)(iVar6 + 0x2c))(*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar6 + 0x30));
  }
  if (*(code **)(iVar6 + 0x24) != (code *)0x0) {
    (**(code **)(iVar6 + 0x24))(*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(iVar6 + 0x28));
  }
  uVar1 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc22384,*(undefined1 *)(*(int *)(iVar6 + 0x10) + 3));
  }
  FUN_0c714b44(param_1,iVar6);
  *(char *)(param_1 + 0xc) = (char)param_1[0xc] + '\x01';
  if (*param_1 == 0) {
    iVar8 = param_1[10];
    iVar7 = *(int *)(iVar8 + 4);
    iVar6 = *(int *)(iVar7 + 4);
    iVar3 = 0;
    if (iVar8 != iVar7) goto LAB_0c714cbc;
  }
  else {
    FUN_0c642828();
    iVar8 = param_1[10];
    iVar3 = *param_1;
    iVar7 = *(int *)(iVar8 + 4);
    iVar6 = *(int *)(iVar7 + 4);
    if (iVar7 == iVar8) {
      if (iVar3 != 0) {
        FUN_0c642850();
      }
    }
    else {
LAB_0c714cbc:
      iVar9 = 0;
      do {
        iVar4 = iVar6;
        if ((*(byte *)(*(int *)(iVar7 + 0x10) + 2) & 0xf) == 3) {
          iVar9 = iVar9 + (uint)*(ushort *)(*(int *)(iVar7 + 0x10) + 4);
        }
        iVar6 = *(int *)(iVar4 + 4);
        iVar7 = iVar4;
      } while (iVar4 != iVar8);
      if (iVar3 != 0) {
        FUN_0c642850();
      }
      if (0xfff < iVar9) goto LAB_0c714ce8;
    }
  }
  pcVar5 = (code *)param_1[4];
  if ((pcVar5 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x11] = 0;
    if (param_1[0x10] == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar5 = (code *)param_1[4];
      uVar2 = (undefined1)param_1[1];
    }
    (*pcVar5)(*(undefined2 *)((int)param_1 + 6),uVar2);
  }
LAB_0c714ce8:
  if ((char)param_1[0xc] == (char)(*(char *)(param_2 + 3) + '\x01')) {
    return;
  }
  goto LAB_0c714bf6;
}


