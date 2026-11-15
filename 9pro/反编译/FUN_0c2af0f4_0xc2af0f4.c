//  @ 0xc2af0f4  (thumb)

void FUN_0c2af0f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  ushort *unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  bool bVar10;
  
  puVar2 = (ushort *)func_0x0c06b0e8(6,0x2c6d3836,0x2c68ab1d,0x2c6d4d93,param_4);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar4 = 0x2c6d385b;
LAB_0c2af110:
    func_0x0c06b0e8(3,uVar4,0x2c68ab1d,0x2c6d4d93,param_4);
LAB_0c2af116:
    return;
  }
  pcVar9 = *(char **)(param_1 + 0x18);
  if (*pcVar9 != '\b') {
    uVar4 = 0x2c6c1376;
    goto LAB_0c2af110;
  }
  uVar7 = (byte)pcVar9[1] - 0x3d;
  bVar10 = uVar7 == 8;
  puVar5 = &UNK_0c2af138;
  switch(uVar7) {
  case 0:
code_r0x0c32f15c:
    if (bVar10) {
      puVar2 = (ushort *)func_0x0c32a98c(unaff_r5,pcVar9[0xb]);
      uVar7 = (uint)*puVar2;
      puVar5 = (undefined *)((byte)puVar2[4] | 0x20);
code_r0x0c32f16e:
      *(char *)(puVar2 + 4) = (char)puVar5;
      *(short *)(pcVar9 + 4) = (short)uVar7;
      func_0x0c329794();
      return;
    }
    break;
  case 1:
    goto code_r0x0c32f16e;
  case 2:
code_r0x0c32f184:
    if (puVar2 != (ushort *)0x0) {
      if (unaff_r6 == 0x71) {
        iVar3 = func_0x0c3272b0(unaff_r8);
        iVar3 = func_0x0c335350(iVar3 + 0x20,0x100,0);
        if (iVar3 == 0x100) {
          uVar4 = 0xc5;
          puVar2 = unaff_r5;
          goto code_r0x0c32f1b8;
        }
      }
      else if (unaff_r6 == 0x74) {
        puVar5 = (undefined *)(uint)*(ushort *)(*(int *)(pcVar9 + 0xc) + 2);
        uVar7 = puVar2[2] - 2;
        goto code_r0x0c32f196;
      }
      goto code_r0x0c32f1a4;
    }
    uVar4 = 0xc3;
    puVar2 = unaff_r5;
    goto code_r0x0c32f1b8;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    if (1 < uVar7) {
      unaff_r8 = (uint)*(ushort *)(pcVar9 + 4);
      puVar2 = (ushort *)func_0x0c32abe0(unaff_r8);
      unaff_r5 = puVar2;
      goto code_r0x0c32f184;
    }
    unaff_r5 = (ushort *)(pcVar9 + 0xc);
    puVar2 = (ushort *)func_0x0c3288f8(unaff_r5);
    if (puVar2 == (ushort *)0x0) {
      bVar10 = pcVar9[9] == '\x11';
      goto code_r0x0c32f15c;
    }
    cVar6 = (char)puVar2[3];
    if (pcVar9[9] == '\x11') {
      *(char *)(puVar2 + 3) = cVar6 + '\x01';
    }
    else if ((cVar6 == '\0') || (*(char *)(puVar2 + 3) = cVar6 + -1, cVar6 == '\x01')) {
      *(ushort *)(pcVar9 + 4) = *puVar2;
      func_0x0c32acb4();
      return;
    }
    break;
  case 8:
code_r0x0c32f196:
    uVar8 = uVar7;
    if ((int)uVar7 <= (int)puVar5) {
      uVar8 = 0x75;
    }
    cVar6 = (char)uVar8;
    if ((int)puVar5 < (int)uVar7) {
      cVar6 = pcVar9[0x14];
    }
    pcVar9[9] = cVar6;
    pcVar9[0x14] = '\0';
    pcVar9[0x15] = '\0';
code_r0x0c32f1a4:
    uVar1 = func_0x0c3270f4(1,&UNK_0c3a71e5);
    *(undefined2 *)(pcVar9 + 6) = uVar1;
    func_0x0c32ecc0(pcVar9,unaff_r5);
    uVar4 = 0xc6;
    puVar2 = unaff_r5;
code_r0x0c32f1b8:
    iVar3 = func_0x0c327178(pcVar9);
    if (iVar3 != 0) {
      return;
    }
    goto code_r0x0c32f138;
  default:
    goto LAB_0c2af116;
  }
  uVar4 = 0;
code_r0x0c32f138:
  func_0x0c32934c(pcVar9,puVar2,0,uVar4);
  return;
}


