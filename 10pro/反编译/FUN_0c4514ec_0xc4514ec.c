// FUN_0c4514ec @ 0xc4514ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4514ec(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 uVar8;
  char cVar9;
  code *pcVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  uint unaff_r4;
  int *unaff_r5;
  undefined2 *puVar14;
  uint uVar15;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar16;
  uint uVar17;
  uint unaff_r9;
  int unaff_r10;
  char *unaff_r11;
  undefined4 *puVar18;
  bool bVar19;
  
code_r0x0c4514ec:
  *(undefined4 *)(unaff_r6 + 0x18) = 0;
LAB_0c4511a6:
  unaff_r11 = unaff_r11 + 1;
  bVar19 = *(uint *)(unaff_r7 + 0x3c) == unaff_r4;
  unaff_r4 = unaff_r4 + 1;
  piVar2 = unaff_r5;
  if (bVar19) goto LAB_0c4512de;
LAB_0c45110e:
  unaff_r5 = piVar2 + 1;
  pbVar11 = (byte *)*piVar2;
  if ((((pbVar11 != (byte *)0x0) && (*pbVar11 == unaff_r9)) && (*unaff_r11 == '\0')) &&
     (iVar3 = (**(code **)(pbVar11 + 0x28))(0), iVar3 != 0)) {
    *unaff_r11 = '\x01';
    uVar4 = func_0x0c4c91a0(0x200d0a34);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    func_0x0c4c9520(uVar4,0,0x24);
    switch(*(undefined1 *)*piVar2) {
    case 1:
      uVar8 = 0;
      break;
    default:
      FUN_0c130d20(3,0x2cb99274,0x2cb98d18,0x2cd1fa9c);
    case 2:
      uVar8 = 2;
      break;
    case 4:
      uVar8 = 3;
      break;
    case 8:
      uVar8 = 4;
      break;
    case 9:
      uVar8 = 5;
    }
    iVar3 = *(int *)(unaff_r7 + 0x34);
    *(undefined1 *)(iVar3 + 1) = uVar8;
    uVar4 = (**(code **)(*piVar2 + 0x28))(0);
    *(undefined4 *)(iVar3 + 0xc) = uVar4;
    uVar4 = (**(code **)(*piVar2 + 0x2c))(0);
    *(undefined4 *)(iVar3 + 0x10) = uVar4;
    *(int *)(iVar3 + 4) = *piVar2;
    *(undefined4 *)(iVar3 + 8) = 0;
    if (unaff_r9 == 1) {
      if (*(uint *)(unaff_r7 + 0x3c) <= (unaff_r4 & 0xffff)) {
LAB_0c4512de:
        puVar14 = *(undefined2 **)(unaff_r7 + 0x24);
        func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x28));
        puVar18 = *(undefined4 **)(unaff_r7 + 0x38);
        do {
          if (puVar14 == *(undefined2 **)(unaff_r7 + 0x30)) {
            uVar4 = *(undefined4 *)(unaff_r7 + 4);
            iVar12 = *(int *)(unaff_r7 + 8);
            iVar3 = func_0x0c4c8370(0x200d0a34);
            puVar16 = (undefined4 *)(unaff_r7 + 0x40);
            if (iVar3 != 0) goto LAB_0c4511f4;
            func_0x0c4c7f68(puVar16,0x24);
            iVar3 = 0;
            goto LAB_0c4513ea;
          }
          uVar1 = *puVar14;
          pcVar10 = *(code **)(*(int *)(unaff_r10 + 0x18) + 0x78);
          *(undefined4 **)(unaff_r7 + 0x38) = puVar18;
          iVar3 = (*pcVar10)(uVar1);
          if (iVar3 != 0) {
            piVar2 = (int *)func_0x0c4c7a40(iVar3 << 2);
            if (piVar2 == (int *)0x0) {
              uVar4 = *(undefined4 *)(unaff_r7 + 4);
              iVar12 = *(int *)(unaff_r7 + 8);
              FUN_0c130d20(4,0x2cb99250,0x2cb98d18,0x2cd1fab4);
              goto LAB_0c4511f4;
            }
            iVar3 = (**(code **)(*(int *)(unaff_r10 + 0x18) + 0x7c))(*puVar14,piVar2,iVar3);
            if ((iVar3 != 0) &&
               (iVar12 = (**(code **)(*(int *)(unaff_r10 + 0x18) + 4))(*puVar14), iVar12 != 0))
            goto code_r0x0c4510e0;
            func_0x0c4c7aa8(piVar2);
          }
          puVar18 = *(undefined4 **)(unaff_r7 + 0x38);
          puVar14 = puVar14 + 1;
        } while( true );
      }
      *(char **)(unaff_r7 + 0x14) = unaff_r11;
      *(int **)(unaff_r7 + 0xc) = unaff_r5;
      *(uint *)(unaff_r7 + 0x10) = unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x18) = 1;
      uVar17 = *(uint *)(unaff_r7 + 0x3c);
      uVar15 = unaff_r4;
      piVar2 = unaff_r5;
      goto LAB_0c451374;
    }
  }
  goto LAB_0c4511a6;
LAB_0c4513ea:
  puVar5 = (undefined1 *)func_0x0c4c9050(0x200d0a34);
  if (puVar5 == (undefined1 *)0x0) {
LAB_0c45142e:
    do {
      iVar3 = func_0x0c4c8370(0x200d0a34);
      if (iVar3 != 0) {
        func_0x0c4c8cd8(0x200d0a34,0);
        uRam200d0a34 = *puVar16;
        uRam200d0a38 = *(undefined4 *)(unaff_r7 + 0x44);
        uRam200d0a3c = *(undefined4 *)(unaff_r7 + 0x48);
LAB_0c4511f4:
        func_0x0c4c7aa8(*(undefined4 *)(unaff_r7 + 0x1c));
        uVar4 = FUN_0c99b504(uVar4);
        uVar13 = FUN_0c125c38(uRam201101e0);
        *puVar18 = 0;
        uRam201101dc = widget_emoji_disable(uVar4,uVar13,1,0);
        func_0x0c4c8628(uVar4,0x150,0x1e0);
        func_0x0c4c89c0(uVar4,0,0);
        func_0x0c4c7c60(uVar4,0,0);
        func_0x0c4c80a0(uVar4,0,0);
        func_0x0c4c93c0(uVar4,0,0);
        func_0x0c4c80a0(uVar4,0x3c,0);
        func_0x0c4c93c0(uVar4,100,0);
        *(undefined **)(unaff_r7 + 0x44) = &UNK_0c510279;
        *(undefined **)(unaff_r7 + 0x54) = &UNK_0c510115;
        *(undefined **)(unaff_r7 + 0x58) = &UNK_0c510115;
        *(undefined **)(unaff_r7 + 0x5c) = &UNK_0c510115;
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        *(undefined4 *)(unaff_r7 + 0x40) = 0x200d0a34;
        *(undefined **)(unaff_r7 + 0x48) = &UNK_0c510c6d;
        *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c510b41;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        widget12_emoji_update(uVar4,(undefined4 *)(unaff_r7 + 0x40));
        FUN_0c99bcc8(uVar4);
        FUN_0c99c714(uVar4,1);
        iVar3 = func_0x0c4c9050(0x200d0a34);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 1) == '\x05')) {
          uVar13 = func_0x0c4c8df0(0x200d0a34);
          FUN_0c450ef4(0x200d0a34);
          FUN_0c99c430(uVar4,uRam201101d8,uVar13);
          FUN_0c99d07c(uVar4);
        }
        *puVar18 = uRam201101d8;
        FUN_0c130d20(6,0x2cb99298,0x2cb44410,0x2cd1fb1c);
        if (*(short *)(iVar12 + 0x16) == 2) {
          FUN_0c981450(_FUN_0c451518,&UNK_0c510179,0,iVar12);
        }
        uRam200d0a4c = FUN_0c981450(0x100004,&UNK_0c5100fd,0);
        return;
      }
      puVar5 = (undefined1 *)func_0x0c4c9050(0x200d0a34);
    } while (puVar5 == (undefined1 *)0x0);
  }
  else if (iVar3 != 0) {
    do {
      iVar6 = func_0x0c4c9518(*(undefined4 *)(puVar5 + 0xc),iVar3);
      if (iVar6 == 0) goto LAB_0c451412;
      puVar5 = (undefined1 *)func_0x0c4c8810(0x200d0a34,puVar5);
    } while (puVar5 != (undefined1 *)0x0);
    goto LAB_0c45142e;
  }
  *puVar5 = 1;
LAB_0c451412:
  iVar3 = *(int *)(puVar5 + 0xc);
  func_0x0c4c8b38(0x200d0a34,puVar16,puVar5,0);
  goto LAB_0c4513ea;
code_r0x0c4510e0:
  unaff_r4 = 1;
  unaff_r11 = (char *)((int)puVar18 + (8 - (iVar3 + 7U & 0xfffffff8)));
  *(char **)(unaff_r7 + 0x2c) = unaff_r11;
  func_0x0c4c9520(unaff_r11,0,iVar3);
  *(int *)(unaff_r7 + 0x3c) = iVar3;
  unaff_r9 = *(uint *)(unaff_r7 + 0x20);
  *(int **)(unaff_r7 + 0x28) = piVar2;
  *(undefined2 **)(unaff_r7 + 0x24) = puVar14 + 1;
  goto LAB_0c45110e;
LAB_0c451374:
  do {
    pcVar7 = (char *)*piVar2;
    if ((((pcVar7 != (char *)0x0) && (*pcVar7 == '\x01')) &&
        (*(char *)(*(int *)(unaff_r7 + 0x2c) + uVar15) == '\0')) &&
       (iVar3 = (**(code **)(pcVar7 + 0x28))(0), iVar3 != 0)) {
      uVar13 = *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + 0xc);
      uVar4 = (**(code **)(*piVar2 + 0x28))(0);
      iVar3 = func_0x0c4c9518(uVar13,uVar4);
      if (iVar3 == 0) {
        unaff_r4 = *(uint *)(unaff_r7 + 0x10);
        unaff_r11 = *(char **)(unaff_r7 + 0x14);
        unaff_r9 = *(uint *)(unaff_r7 + 0x18);
        *(undefined1 *)(*(int *)(unaff_r7 + 0x2c) + uVar15) = 1;
        unaff_r5 = *(int **)(unaff_r7 + 0xc);
        cVar9 = *(char *)(*(int *)(unaff_r7 + 0x34) + 1);
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        unaff_r6 = *(int *)(unaff_r7 + 0x34);
        *(char *)(unaff_r6 + 1) = cVar9;
        uVar4 = (**(code **)(*piVar2 + 0x28))(0);
        *(undefined4 *)(unaff_r6 + 0x1c) = uVar4;
        uVar4 = (**(code **)(*piVar2 + 0x2c))(0);
        *(undefined4 *)(unaff_r6 + 0x20) = uVar4;
        *(int *)(unaff_r6 + 0x14) = *piVar2;
        goto code_r0x0c4514ec;
      }
    }
    uVar15 = uVar15 + 1;
    piVar2 = piVar2 + 1;
  } while ((uVar15 & 0xffff) < uVar17);
  unaff_r11 = *(char **)(unaff_r7 + 0x14);
  unaff_r9 = *(uint *)(unaff_r7 + 0x18);
  unaff_r5 = *(int **)(unaff_r7 + 0xc);
  unaff_r4 = *(uint *)(unaff_r7 + 0x10);
  goto LAB_0c4511a6;
}


