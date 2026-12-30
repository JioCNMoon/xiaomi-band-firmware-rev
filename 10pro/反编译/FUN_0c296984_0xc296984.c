// FUN_0c296984 @ 0xc296984  (thumb)

int FUN_0c296984(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  code *pcVar6;
  int unaff_r10;
  int unaff_r11;
  undefined2 uVar7;
  uint *puVar8;
  
  if (param_1 + 7U >> 3 < param_2) {
    pcVar6 = (code *)&UNK_0c350b5d;
    if (param_2 != param_3 - unaff_r10) {
      pcVar6 = (code *)&UNK_0c350d5d;
    }
  }
  else {
    pcVar6 = (code *)&UNK_0c350d5d;
  }
  if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
    puVar8 = (uint *)unaff_r4[2];
    if ((char)unaff_r4[4] == '\0') {
      unaff_r11 = 6;
      goto LAB_0c296880;
    }
    uVar5 = (uint)((ushort *)unaff_r4[3])[1];
    uVar2 = (uint)*(ushort *)unaff_r4[3];
    *puVar8 = uVar2;
    puVar8[1] = uVar5;
    *(uint *)(unaff_r7 + 4) = uVar2;
    bVar1 = *(byte *)((int)unaff_r4 + 0x12);
    *(uint *)(unaff_r7 + 8) = (uint)bVar1;
    switch((uint)bVar1) {
    case 1:
      uVar7 = 2;
      uVar5 = uVar5 + 7 >> 3;
      break;
    case 2:
      uVar7 = 4;
      uVar5 = uVar5 + 3 >> 2;
      *(undefined4 *)(unaff_r7 + 8) = 3;
      break;
    default:
      unaff_r11 = 3;
      goto LAB_0c296880;
    case 4:
      uVar7 = 0x10;
      uVar5 = uVar5 + 1 >> 1;
      break;
    case 8:
      uVar7 = 0x100;
      *(undefined4 *)(unaff_r7 + 8) = 2;
      break;
    case 0x20:
      uVar7 = 0x100;
      uVar5 = uVar5 << 2;
      *(undefined4 *)(unaff_r7 + 8) = 7;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 8);
    puVar8[2] = uVar5;
    *(char *)((int)puVar8 + 0x12) = (char)uVar3;
    iVar4 = *(int *)(unaff_r7 + 4);
    *(undefined2 *)(puVar8 + 4) = uVar7;
    if (iVar4 * uVar5 == 0) goto LAB_0c2968fe;
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    *(int *)(unaff_r7 + 8) = param_3;
    if ((unaff_r8 != 0) ||
       (unaff_r11 = FUN_0c27e598(*(undefined4 *)(*unaff_r4 + 0x54)), unaff_r11 != 0))
    goto LAB_0c296880;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
  }
  else {
LAB_0c2968fe:
    if (unaff_r8 != 0) goto LAB_0c296880;
  }
  unaff_r11 = (*pcVar6)();
LAB_0c296880:
  FUN_0c280a00(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
  return unaff_r11;
}


