// FUN_0c714bc0 @ 0xc714bc0  (thumb)

void FUN_0c714bc0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int *unaff_r5;
  int unaff_r6;
  int iVar9;
  int iVar10;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar11;
  uint uStack00000000;
  undefined4 *puStack00000004;
  undefined4 in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  
  if (!in_CY || in_ZR) {
    param_3 = *(int *)(param_3 + param_4 * 4);
  }
  puStack00000004 = (undefined4 *)(uint)*(byte *)(unaff_r6 + 3);
  uStack00000000 = (uint)*(byte *)((int)unaff_r5 + 0x32);
  FUN_0c6427d0(0x2cc222f4,param_2,param_3,(char)unaff_r5[0xc]);
  uVar2 = (uint)*(byte *)(unaff_r6 + 3);
  uVar3 = *(byte *)((int)unaff_r5 + 0x32) - uVar2 & 0xff;
  if (((uint)*(byte *)((int)unaff_r5 + 0x32) - (uint)*(byte *)(unaff_r5 + 0xc) & 0xff) < uVar3) {
    uVar11 = FUN_0c714708(0x2cc222ec);
    in_stack_00000014 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if (3 < (uint)uVar11) {
      puStack00000004 = &stack0x00000014;
      in_stack_00000018 = uVar2;
      in_stack_0000001c = uVar3;
      FUN_0c130cf8(6,0x2cc2232c);
      return;
    }
  }
  else if ((uint)*(byte *)(unaff_r5 + 0xc) != (uVar2 + 1 & 0xff)) {
LAB_0c714bf6:
    if (*unaff_r5 != 0) {
      FUN_0c642828();
    }
    iVar4 = unaff_r5[10];
    iVar7 = *(int *)(iVar4 + 4);
    if (iVar7 != iVar4) {
      do {
        if (iVar7 == 0) break;
        if (*(char *)(iVar7 + 0x39) != '\0') {
          if (*(char *)(*(int *)(iVar7 + 0x10) + 3) == (char)unaff_r5[0xc]) goto LAB_0c714c6c;
          uVar2 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar2) {
            FUN_0c6427d0(0x2cc22350,*(undefined1 *)(*(int *)(iVar7 + 0x10) + 3),(char)unaff_r5[0xc])
            ;
          }
          iVar4 = unaff_r5[10];
        }
        iVar7 = *(int *)(iVar7 + 4);
        if (iVar4 == iVar7) break;
      } while( true );
    }
    if (*unaff_r5 != 0) {
      in_stack_00000018 = in_stack_00000014;
      if (*unaff_r5 == 0) {
        FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
        return;
      }
      FUN_0c144f08();
      return;
    }
  }
  return;
LAB_0c714c6c:
  if (*unaff_r5 != 0) {
    FUN_0c642850();
  }
  if (*(code **)(iVar7 + 0x2c) != (code *)0x0) {
    (**(code **)(iVar7 + 0x2c))(*(undefined2 *)((int)unaff_r5 + 6),0,*(undefined4 *)(iVar7 + 0x30));
  }
  if (*(code **)(iVar7 + 0x24) != (code *)0x0) {
    (**(code **)(iVar7 + 0x24))(*(undefined2 *)((int)unaff_r5 + 6),0,*(undefined4 *)(iVar7 + 0x28));
  }
  uVar2 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc22384,*(undefined1 *)(*(int *)(iVar7 + 0x10) + 3));
  }
  FUN_0c714b44();
  *(char *)(unaff_r5 + 0xc) = (char)unaff_r5[0xc] + '\x01';
  if (*unaff_r5 == 0) {
    iVar9 = unaff_r5[10];
    iVar8 = *(int *)(iVar9 + 4);
    iVar7 = *(int *)(iVar8 + 4);
    iVar4 = 0;
    if (iVar9 != iVar8) goto LAB_0c714cbc;
  }
  else {
    FUN_0c642828();
    iVar9 = unaff_r5[10];
    iVar4 = *unaff_r5;
    iVar8 = *(int *)(iVar9 + 4);
    iVar7 = *(int *)(iVar8 + 4);
    if (iVar8 == iVar9) {
      if (iVar4 != 0) {
        FUN_0c642850();
      }
    }
    else {
LAB_0c714cbc:
      iVar10 = 0;
      do {
        iVar5 = iVar7;
        if ((*(byte *)(*(int *)(iVar8 + 0x10) + 2) & 0xf) == 3) {
          iVar10 = iVar10 + (uint)*(ushort *)(*(int *)(iVar8 + 0x10) + 4);
        }
        iVar7 = *(int *)(iVar5 + 4);
        iVar8 = iVar5;
      } while (iVar5 != iVar9);
      if (iVar4 != 0) {
        FUN_0c642850();
      }
      if (0xfff < iVar10) goto LAB_0c714ce8;
    }
  }
  pcVar6 = (code *)unaff_r5[4];
  if ((pcVar6 != (code *)0x0) && ((char)unaff_r5[1] != '\0')) {
    *(undefined1 *)(unaff_r5 + 1) = 0;
    unaff_r5[0x11] = 0;
    if (unaff_r5[0x10] == 0) {
      uVar1 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar6 = (code *)unaff_r5[4];
      uVar1 = (undefined1)unaff_r5[1];
    }
    (*pcVar6)(*(undefined2 *)((int)unaff_r5 + 6),uVar1);
  }
LAB_0c714ce8:
  if ((char)unaff_r5[0xc] == (char)(*(char *)(unaff_r6 + 3) + '\x01')) {
    return;
  }
  goto LAB_0c714bf6;
}


