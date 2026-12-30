// FUN_0c32f116 @ 0xc32f116  (thumb)

void FUN_0c32f116(void)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  uint in_r3;
  int iVar7;
  int unaff_r4;
  int unaff_r6;
  
  if (in_r3 < 2) {
    puVar3 = (undefined2 *)FUN_0c3288f8(unaff_r4 + 0xc);
    if (puVar3 == (undefined2 *)0x0) {
      if (*(char *)(unaff_r4 + 9) == '\x11') {
        puVar3 = (undefined2 *)FUN_0c32a98c(unaff_r4 + 0xc,*(undefined1 *)(unaff_r4 + 0xb));
        *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) | 0x20;
        *(undefined2 *)(unaff_r4 + 4) = *puVar3;
        FUN_0c329794();
        return;
      }
    }
    else {
      cVar1 = *(char *)(puVar3 + 3);
      if (*(char *)(unaff_r4 + 9) == '\x11') {
        *(char *)(puVar3 + 3) = cVar1 + '\x01';
      }
      else if ((cVar1 == '\0') || (*(char *)(puVar3 + 3) = cVar1 + -1, cVar1 == '\x01')) {
        *(undefined2 *)(unaff_r4 + 4) = *puVar3;
        FUN_0c32acb4();
        return;
      }
    }
    goto LAB_0c32f138;
  }
  uVar2 = *(undefined2 *)(unaff_r4 + 4);
  iVar4 = FUN_0c32abe0(uVar2);
  if (iVar4 != 0) {
    if (unaff_r6 == 0x71) {
      iVar4 = FUN_0c3272b0(uVar2);
      iVar4 = FUN_0c335350(iVar4 + 0x20,0x100,0);
      if (iVar4 == 0x100) goto LAB_0c32f1b8;
    }
    else if (unaff_r6 == 0x74) {
      uVar5 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xc) + 2);
      iVar7 = *(ushort *)(iVar4 + 4) - 2;
      iVar4 = iVar7;
      if (iVar7 <= (int)uVar5) {
        iVar4 = 0x75;
      }
      uVar6 = (undefined1)iVar4;
      if ((int)uVar5 < iVar7) {
        uVar6 = *(undefined1 *)(unaff_r4 + 0x14);
      }
      *(undefined1 *)(unaff_r4 + 9) = uVar6;
      *(undefined2 *)(unaff_r4 + 0x14) = 0;
    }
    uVar2 = FUN_0c3270f4(1,&UNK_0c3a71e5);
    *(undefined2 *)(unaff_r4 + 6) = uVar2;
    FUN_0c32ecc0();
  }
LAB_0c32f1b8:
  iVar4 = marginTop();
  if (iVar4 != 0) {
    return;
  }
LAB_0c32f138:
  FUN_0c32934c();
  return;
}


