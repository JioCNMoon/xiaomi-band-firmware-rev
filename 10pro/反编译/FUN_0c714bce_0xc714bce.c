// FUN_0c714bce @ 0xc714bce  (thumb)

void FUN_0c714bce(void)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int *unaff_r5;
  int unaff_r6;
  int iVar8;
  int iVar9;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  FUN_0c6427d0();
  if ((byte)(*(char *)((int)unaff_r5 + 0x32) - (char)unaff_r5[0xc]) <
      (byte)(*(char *)((int)unaff_r5 + 0x32) - *(char *)(unaff_r6 + 3))) {
    uVar1 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar1) {
      FUN_0c130cf8(6,0x2cc2232c);
      return;
    }
  }
  else if ((char)unaff_r5[0xc] != (char)(*(char *)(unaff_r6 + 3) + '\x01')) {
LAB_0c714bf6:
    if (*unaff_r5 != 0) {
      FUN_0c642828();
    }
    iVar3 = unaff_r5[10];
    iVar6 = *(int *)(iVar3 + 4);
    if (iVar6 != iVar3) {
      do {
        if (iVar6 == 0) break;
        if (*(char *)(iVar6 + 0x39) != '\0') {
          if (*(char *)(*(int *)(iVar6 + 0x10) + 3) == (char)unaff_r5[0xc]) goto LAB_0c714c6c;
          uVar1 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar1) {
            FUN_0c6427d0(0x2cc22350,*(undefined1 *)(*(int *)(iVar6 + 0x10) + 3),(char)unaff_r5[0xc])
            ;
          }
          iVar3 = unaff_r5[10];
        }
        iVar6 = *(int *)(iVar6 + 4);
        if (iVar3 == iVar6) break;
      } while( true );
    }
    if (*unaff_r5 != 0) {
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
  if (*(code **)(iVar6 + 0x2c) != (code *)0x0) {
    (**(code **)(iVar6 + 0x2c))(*(undefined2 *)((int)unaff_r5 + 6),0,*(undefined4 *)(iVar6 + 0x30));
  }
  if (*(code **)(iVar6 + 0x24) != (code *)0x0) {
    (**(code **)(iVar6 + 0x24))(*(undefined2 *)((int)unaff_r5 + 6),0,*(undefined4 *)(iVar6 + 0x28));
  }
  uVar1 = FUN_0c714708(0x2cc222ec);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc22384,*(undefined1 *)(*(int *)(iVar6 + 0x10) + 3));
  }
  FUN_0c714b44();
  *(char *)(unaff_r5 + 0xc) = (char)unaff_r5[0xc] + '\x01';
  if (*unaff_r5 == 0) {
    iVar8 = unaff_r5[10];
    iVar7 = *(int *)(iVar8 + 4);
    iVar6 = *(int *)(iVar7 + 4);
    iVar3 = 0;
    if (iVar8 != iVar7) goto LAB_0c714cbc;
  }
  else {
    FUN_0c642828();
    iVar8 = unaff_r5[10];
    iVar3 = *unaff_r5;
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
  pcVar5 = (code *)unaff_r5[4];
  if ((pcVar5 != (code *)0x0) && ((char)unaff_r5[1] != '\0')) {
    *(undefined1 *)(unaff_r5 + 1) = 0;
    unaff_r5[0x11] = 0;
    if (unaff_r5[0x10] == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c641e9c();
      pcVar5 = (code *)unaff_r5[4];
      uVar2 = (undefined1)unaff_r5[1];
    }
    (*pcVar5)(*(undefined2 *)((int)unaff_r5 + 6),uVar2);
  }
LAB_0c714ce8:
  if ((char)unaff_r5[0xc] == (char)(*(char *)(unaff_r6 + 3) + '\x01')) {
    return;
  }
  goto LAB_0c714bf6;
}


