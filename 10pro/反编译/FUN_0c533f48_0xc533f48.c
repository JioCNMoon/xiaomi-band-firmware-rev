// FUN_0c533f48 @ 0xc533f48  (thumb)

void FUN_0c533f48(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  char cVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint unaff_r5;
  undefined1 unaff_r6;
  undefined4 *puVar9;
  char *pcVar10;
  int unaff_r7;
  uint unaff_r8;
  uint uVar11;
  undefined4 *puVar12;
  int *unaff_r9;
  int *piVar13;
  int unaff_r10;
  undefined2 *puVar14;
  undefined2 *puVar15;
  int *unaff_r11;
  uint uVar16;
  bool bVar17;
  
  do {
    iVar3 = func_0x0c4c9518(param_1,param_2);
    uVar11 = unaff_r8;
    if (iVar3 == 0) {
      uVar11 = *(uint *)(unaff_r7 + 0x10);
      piVar13 = *(int **)(unaff_r7 + 0x14);
      *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + unaff_r8) = unaff_r6;
      uVar16 = *(uint *)(unaff_r7 + 0x18);
      cVar6 = *(char *)(*(int *)(unaff_r7 + 0x34) + 1);
      pcVar10 = *(char **)(unaff_r7 + 0xc);
      if (cVar6 == '\0') {
        cVar6 = '\x01';
      }
      *(char *)(*(int *)(unaff_r7 + 0x34) + 1) = cVar6;
      uVar2 = (**(code **)(*unaff_r9 + 0x28))(0);
      *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0x1c) = uVar2;
      uVar2 = (**(code **)(*unaff_r9 + 0x2c))(0);
      iVar3 = *(int *)(unaff_r7 + 0x34);
      *(undefined4 *)(iVar3 + 0x20) = uVar2;
      *(int *)(iVar3 + 0x14) = *unaff_r9;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      goto LAB_0c533dd8;
    }
    do {
      unaff_r9 = unaff_r11;
      uVar11 = uVar11 + 1;
      if (unaff_r5 <= (uVar11 & 0xffff)) {
        uVar11 = *(uint *)(unaff_r7 + 0x10);
        uVar16 = *(uint *)(unaff_r7 + 0x18);
        pcVar10 = *(char **)(unaff_r7 + 0xc);
        piVar13 = *(int **)(unaff_r7 + 0x14);
LAB_0c533dd8:
        do {
          piVar1 = piVar13;
          bVar17 = unaff_r5 == uVar11;
          pcVar10 = pcVar10 + 1;
          uVar11 = uVar11 + 1;
          if (bVar17) goto LAB_0c533e8e;
          while( true ) {
            unaff_r9 = piVar1 + 1;
            pbVar7 = (byte *)*piVar1;
            piVar13 = unaff_r9;
            if ((((pbVar7 == (byte *)0x0) || (*pbVar7 != uVar16)) || (*pcVar10 != '\0')) ||
               (iVar3 = (**(code **)(pbVar7 + 0x28))(0), iVar3 == 0)) break;
            *pcVar10 = '\x01';
            uVar2 = func_0x0c4c91a0(0x200d9a48);
            *(undefined4 *)(unaff_r7 + 0x34) = uVar2;
            func_0x0c4c9520(uVar2,0,0x24);
            switch(*(undefined1 *)*piVar1) {
            case 1:
              uVar5 = 0;
              break;
            default:
              FUN_0c130d20(3,0x2cb99274,0x2cb988f8,0x2cd2f0d8);
            case 2:
              uVar5 = 2;
              break;
            case 4:
              uVar5 = 3;
              break;
            case 8:
              uVar5 = 4;
              break;
            case 9:
              uVar5 = 5;
            }
            *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + 1) = uVar5;
            uVar2 = (**(code **)(*piVar1 + 0x28))(0);
            *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0xc) = uVar2;
            uVar2 = (**(code **)(*piVar1 + 0x2c))(0);
            iVar3 = *(int *)(unaff_r7 + 0x34);
            *(undefined4 *)(iVar3 + 0x10) = uVar2;
            *(int *)(iVar3 + 4) = *piVar1;
            *(undefined4 *)(iVar3 + 8) = 0;
            if (uVar16 != 1) break;
            if ((uVar11 & 0xffff) < unaff_r5) {
              *(int **)(unaff_r7 + 0x14) = unaff_r9;
              *(undefined4 *)(unaff_r7 + 0x18) = 1;
              *(char **)(unaff_r7 + 0xc) = pcVar10;
              *(uint *)(unaff_r7 + 0x10) = uVar11;
              unaff_r10 = *(int *)(unaff_r7 + 0x1c);
              goto LAB_0c533f16;
            }
LAB_0c533e8e:
            puVar12 = *(undefined4 **)(unaff_r7 + 0x2c);
            puVar15 = *(undefined2 **)(unaff_r7 + 0x24);
            func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
            while( true ) {
              do {
                puVar14 = puVar15;
                if (puVar14 == *(undefined2 **)(unaff_r7 + 0x30)) {
                  uVar2 = *(undefined4 *)(unaff_r7 + 4);
                  uVar8 = *(undefined4 *)(unaff_r7 + 8);
                  iVar3 = func_0x0c4c8370(0x200d9a48);
                  puVar9 = (undefined4 *)(unaff_r7 + 0x38);
                  if (iVar3 != 0) goto LAB_0c533e1c;
                  cVar6 = '\x01';
                  func_0x0c4c7f68(puVar9,0x24);
                  *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
                  *(undefined4 *)(unaff_r7 + 0x34) = uVar8;
                  piVar13 = (int *)0x2cd2f190;
                  goto LAB_0c533fb0;
                }
                puVar15 = puVar14 + 1;
                iVar3 = (**(code **)(iRam200eb658 + 0x78))(*puVar14);
              } while (iVar3 == 0);
              piVar1 = (int *)func_0x0c4c7a40(iVar3 << 2);
              if (piVar1 == (int *)0x0) {
                uVar2 = *(undefined4 *)(unaff_r7 + 4);
                uVar8 = *(undefined4 *)(unaff_r7 + 8);
                FUN_0c130d20(4,0x2cb99250,0x2cb988f8,0x2cd2f0f0);
                goto LAB_0c533e1c;
              }
              unaff_r5 = (**(code **)(iRam200eb658 + 0x7c))(*puVar14,piVar1,iVar3);
              if ((unaff_r5 != 0) && (iVar3 = (**(code **)(iRam200eb658 + 4))(*puVar14), iVar3 != 0)
                 ) break;
              func_0x0c4c7aa8(piVar1);
            }
            uVar11 = 1;
            pcVar10 = (char *)((int)puVar12 + (8 - (unaff_r5 + 7 & 0xfffffff8)));
            *(char **)(unaff_r7 + 0x1c) = pcVar10;
            func_0x0c4c9520(pcVar10,0,unaff_r5);
            *(int **)(unaff_r7 + 0x28) = piVar1;
            *(undefined4 **)(unaff_r7 + 0x2c) = puVar12;
            *(undefined2 **)(unaff_r7 + 0x24) = puVar15;
            uVar16 = *(uint *)(unaff_r7 + 0x20);
          }
        } while( true );
      }
LAB_0c533f16:
      pcVar10 = (char *)*unaff_r9;
      unaff_r11 = unaff_r9 + 1;
    } while (((pcVar10 == (char *)0x0) || (*pcVar10 != '\x01')) ||
            ((*(char *)(unaff_r10 + uVar11) != '\0' ||
             (iVar3 = (**(code **)(pcVar10 + 0x28))(0), iVar3 == 0))));
    param_1 = *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0xc);
    param_2 = (**(code **)(*unaff_r9 + 0x28))(0);
    unaff_r6 = 1;
    unaff_r8 = uVar11;
  } while( true );
LAB_0c533fb0:
  do {
    FUN_0c130d20(6,0x2cbcc574,0x2cbcc558,0x2cd2f0c0);
    puVar4 = (undefined1 *)func_0x0c4c9050(0x200d9a48);
    if (puVar4 != (undefined1 *)0x0) {
      iVar3 = *piVar13;
      do {
        if (*(int *)(*(int *)(puVar4 + 4) + 4) == iVar3) {
          *puVar4 = 1;
          func_0x0c4c8b38(0x200d9a48,puVar9,puVar4,0);
          goto LAB_0c533ff0;
        }
        puVar4 = (undefined1 *)func_0x0c4c8810(0x200d9a48);
      } while (puVar4 != (undefined1 *)0x0);
    }
    iVar3 = func_0x0c4c8370(0x200d9a48);
    if (iVar3 != 0) break;
LAB_0c533ff0:
    cVar6 = cVar6 + '\x01';
    piVar13 = piVar13 + 1;
  } while (cVar6 != '\x10');
  uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x34);
  func_0x0c4c8cd8(0x200d9a48,0);
  uRam200d9a48 = *puVar9;
  uRam200d9a4c = *(undefined4 *)(unaff_r7 + 0x3c);
  uRam200d9a50 = *(undefined4 *)(unaff_r7 + 0x40);
LAB_0c533e1c:
  func_0x0c4c7aa8(uVar8);
  uVar2 = FUN_0c99b504(uVar2);
  FUN_0c99c714(uVar2,1);
  uVar8 = FUN_0c125c38(uRam20119894);
  *puVar12 = 0;
  uRam20119890 = widget_emoji_disable(uVar2,uVar8,1,0);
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
  widget12_emoji_update(uVar2,unaff_r7 + 0x38);
  FUN_0c99bcc8(uVar2);
  uRam200d9a60 = FUN_0c981450(0x20004,&UNK_0c5f3a91,0,0);
  return;
}


