// FUN_0c533f7c @ 0xc533f7c  (thumb)

void FUN_0c533f7c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined1 uVar6;
  char cVar7;
  byte *pbVar8;
  uint unaff_r4;
  undefined4 uVar9;
  int *unaff_r5;
  undefined4 *puVar10;
  char *unaff_r6;
  int unaff_r7;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint unaff_r10;
  undefined2 *puVar14;
  undefined2 *puVar15;
  uint unaff_r11;
  bool bVar16;
  
code_r0x0c533f7c:
  uVar6 = 3;
  do {
    *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 1) = uVar6;
    uVar1 = (**(code **)(unaff_r5[-1] + 0x28))(0);
    *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0xc) = uVar1;
    uVar1 = (**(code **)(unaff_r5[-1] + 0x2c))(0);
    iVar5 = *(int *)(unaff_r7 + 0x34);
    *(undefined4 *)(iVar5 + 0x10) = uVar1;
    *(int *)(iVar5 + 4) = unaff_r5[-1];
    *(undefined4 *)(iVar5 + 8) = 0;
    if (unaff_r11 == 1) {
      if (unaff_r10 <= (unaff_r4 & 0xffff)) goto LAB_0c533e8e;
      *(int **)(unaff_r7 + 0x14) = unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x18) = 1;
      *(char **)(unaff_r7 + 0xc) = unaff_r6;
      *(uint *)(unaff_r7 + 0x10) = unaff_r4;
      iVar5 = *(int *)(unaff_r7 + 0x1c);
      uVar11 = unaff_r4;
      piVar13 = unaff_r5;
      do {
        pcVar4 = (char *)*piVar13;
        if ((((pcVar4 != (char *)0x0) && (*pcVar4 == '\x01')) && (*(char *)(iVar5 + uVar11) == '\0')
            ) && (iVar2 = (**(code **)(pcVar4 + 0x28))(0), iVar2 != 0)) {
          uVar9 = *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0xc);
          uVar1 = (**(code **)(*piVar13 + 0x28))(0);
          iVar2 = func_0x0c4c9518(uVar9,uVar1);
          if (iVar2 == 0) {
            unaff_r4 = *(uint *)(unaff_r7 + 0x10);
            unaff_r5 = *(int **)(unaff_r7 + 0x14);
            *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + uVar11) = 1;
            unaff_r11 = *(uint *)(unaff_r7 + 0x18);
            cVar7 = *(char *)(*(int *)(unaff_r7 + 0x34) + 1);
            unaff_r6 = *(char **)(unaff_r7 + 0xc);
            if (cVar7 == '\0') {
              cVar7 = '\x01';
            }
            *(char *)(*(int *)(unaff_r7 + 0x34) + 1) = cVar7;
            uVar1 = (**(code **)(*piVar13 + 0x28))(0);
            *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0x1c) = uVar1;
            uVar1 = (**(code **)(*piVar13 + 0x2c))(0);
            iVar5 = *(int *)(unaff_r7 + 0x34);
            *(undefined4 *)(iVar5 + 0x20) = uVar1;
            *(int *)(iVar5 + 0x14) = *piVar13;
            *(undefined4 *)(iVar5 + 0x18) = 0;
            goto LAB_0c533dd8;
          }
        }
        uVar11 = uVar11 + 1;
        piVar13 = piVar13 + 1;
      } while ((uVar11 & 0xffff) < unaff_r10);
      unaff_r4 = *(uint *)(unaff_r7 + 0x10);
      unaff_r5 = *(int **)(unaff_r7 + 0x14);
      unaff_r11 = *(uint *)(unaff_r7 + 0x18);
      unaff_r6 = *(char **)(unaff_r7 + 0xc);
    }
LAB_0c533dd8:
    do {
      bVar16 = unaff_r10 == unaff_r4;
      unaff_r6 = unaff_r6 + 1;
      unaff_r4 = unaff_r4 + 1;
      piVar13 = unaff_r5;
      if (bVar16) {
LAB_0c533e8e:
        puVar12 = *(undefined4 **)(unaff_r7 + 0x2c);
        puVar15 = *(undefined2 **)(unaff_r7 + 0x24);
        func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
        while( true ) {
          do {
            puVar14 = puVar15;
            if (puVar14 == *(undefined2 **)(unaff_r7 + 0x30)) {
              uVar1 = *(undefined4 *)(unaff_r7 + 4);
              uVar9 = *(undefined4 *)(unaff_r7 + 8);
              iVar5 = func_0x0c4c8370(0x200d9a48);
              puVar10 = (undefined4 *)(unaff_r7 + 0x38);
              if (iVar5 != 0) goto LAB_0c533e1c;
              cVar7 = '\x01';
              func_0x0c4c7f68(puVar10,0x24);
              *(undefined4 *)(unaff_r7 + 0x30) = uVar1;
              *(undefined4 *)(unaff_r7 + 0x34) = uVar9;
              piVar13 = (int *)0x2cd2f190;
              goto LAB_0c533fb0;
            }
            puVar15 = puVar14 + 1;
            iVar5 = (**(code **)(iRam200eb658 + 0x78))(*puVar14);
          } while (iVar5 == 0);
          piVar13 = (int *)func_0x0c4c7a40(iVar5 << 2);
          if (piVar13 == (int *)0x0) {
            uVar1 = *(undefined4 *)(unaff_r7 + 4);
            uVar9 = *(undefined4 *)(unaff_r7 + 8);
            FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f0f0);
            goto LAB_0c533e1c;
          }
          unaff_r10 = (**(code **)(iRam200eb658 + 0x7c))(*puVar14,piVar13,iVar5);
          if ((unaff_r10 != 0) && (iVar5 = (**(code **)(iRam200eb658 + 4))(*puVar14), iVar5 != 0))
          break;
          func_0x0c4c7aa8(piVar13);
        }
        unaff_r4 = 1;
        unaff_r6 = (char *)((int)puVar12 + (8 - (unaff_r10 + 7 & 0xfffffff8)));
        *(char **)(unaff_r7 + 0x1c) = unaff_r6;
        func_0x0c4c9520(unaff_r6,0,unaff_r10);
        *(int **)(unaff_r7 + 0x28) = piVar13;
        *(undefined4 **)(unaff_r7 + 0x2c) = puVar12;
        *(undefined2 **)(unaff_r7 + 0x24) = puVar15;
        unaff_r11 = *(uint *)(unaff_r7 + 0x20);
      }
      unaff_r5 = piVar13 + 1;
      pbVar8 = (byte *)*piVar13;
    } while (((pbVar8 == (byte *)0x0) || (*pbVar8 != unaff_r11)) ||
            ((*unaff_r6 != '\0' || (iVar5 = (**(code **)(pbVar8 + 0x28))(0), iVar5 == 0))));
    *unaff_r6 = '\x01';
    uVar1 = func_0x0c4c91a0(0x200d9a48);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar1;
    func_0x0c4c9520(uVar1,0,0x24);
    switch(*(undefined1 *)*piVar13) {
    case 1:
      uVar6 = 0;
      break;
    default:
      FUN_0c130d20(3,0x2cb99274,0x2cb988f8,0x2cd2f0d8);
    case 2:
      uVar6 = 2;
      break;
    case 4:
      goto code_r0x0c533f7c;
    case 8:
      uVar6 = 4;
      break;
    case 9:
      uVar6 = 5;
    }
  } while( true );
LAB_0c533fb0:
  do {
    FUN_0c130d20(6,0x2cbcc574,0x2cbcc558,0x2cd2f0c0);
    puVar3 = (undefined1 *)func_0x0c4c9050(0x200d9a48);
    if (puVar3 != (undefined1 *)0x0) {
      iVar5 = *piVar13;
      do {
        if (*(int *)(*(int *)(puVar3 + 4) + 4) == iVar5) {
          *puVar3 = 1;
          func_0x0c4c8b38(0x200d9a48,puVar10,puVar3,0);
          goto LAB_0c533ff0;
        }
        puVar3 = (undefined1 *)func_0x0c4c8810(0x200d9a48);
      } while (puVar3 != (undefined1 *)0x0);
    }
    iVar5 = func_0x0c4c8370(0x200d9a48);
    if (iVar5 != 0) break;
LAB_0c533ff0:
    cVar7 = cVar7 + '\x01';
    piVar13 = piVar13 + 1;
  } while (cVar7 != '\x10');
  uVar1 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x34);
  func_0x0c4c8cd8(0x200d9a48,0);
  uRam200d9a48 = *puVar10;
  uRam200d9a4c = *(undefined4 *)(unaff_r7 + 0x3c);
  uRam200d9a50 = *(undefined4 *)(unaff_r7 + 0x40);
LAB_0c533e1c:
  func_0x0c4c7aa8(uVar9);
  uVar1 = FUN_0c99b504(uVar1);
  FUN_0c99c714(uVar1,1);
  uVar9 = FUN_0c125c38(uRam20119894);
  *puVar12 = 0;
  uRam20119890 = widget_emoji_disable(uVar1,uVar9,1,0);
  *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c5f3aa9;
  *(undefined **)(unaff_r7 + 0x50) = &UNK_0c5f3aa9;
  *(undefined **)(unaff_r7 + 0x54) = &UNK_0c5f3aa9;
  *(undefined **)(unaff_r7 + 0x3c) = &UNK_0c5f40d9;
  *(undefined **)(unaff_r7 + 0x40) = &UNK_0c5f4d9d;
  *(undefined **)(unaff_r7 + 0x44) = &UNK_0c5f4ca9;
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *(undefined4 *)(unaff_r7 + 0x5c) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  *(undefined4 *)(unaff_r7 + 0x38) = 0x200d9a48;
  widget12_emoji_update(uVar1,unaff_r7 + 0x38);
  FUN_0c99bcc8(uVar1);
  uRam200d9a60 = FUN_0c981450(0x20004,&UNK_0c5f3a91,0,0);
  return;
}


