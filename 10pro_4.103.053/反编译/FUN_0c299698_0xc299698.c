// FUN_0c299698 @ 0xc299698  (thumb)

int FUN_0c299698(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  int unaff_r7;
  int iVar6;
  
  uVar5 = *(uint *)(unaff_r5 + 0x10);
  uVar4 = *(uint *)(unaff_r5 + 0x18);
  uVar3 = uVar5;
  if (uVar4 <= uVar5) {
    uVar3 = uVar4;
  }
  *(uint *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + uVar3;
  *(uint *)(unaff_r5 + 0x18) = uVar4 - uVar3;
  *(uint *)(unaff_r5 + 0x10) = uVar5 - uVar3;
  if (uVar4 - uVar3 == 0) {
    if (uVar5 - uVar3 != 0) {
      *(undefined1 *)(unaff_r5 + 0xc) = 3;
      iVar6 = 0;
      goto LAB_0c299678;
    }
    cVar1 = *(char *)(unaff_r5 + 0xc);
    iVar6 = 0;
  }
  else {
    cVar1 = *(char *)(unaff_r5 + 0xc);
    iVar6 = 0x17;
  }
  if (cVar1 == '\x04') {
    (*pcRam200d3014)();
    *(undefined4 *)(unaff_r5 + 0x14) = 0;
    cVar1 = *(char *)(unaff_r5 + 0xc);
  }
  if (cVar1 != '\0') {
    iVar2 = FUN_0c28eba4();
    if (iVar2 != 0) {
      if (iVar6 == 0) {
        if (*(int *)(unaff_r5 + 0x2c) == 0) {
          FUN_0c29cd8c();
        }
        else {
          FUN_0c29cd8c();
        }
        iVar6 = 0x3d;
      }
      else {
        iVar6 = 0x17;
      }
    }
    *(undefined1 *)(unaff_r5 + 0xc) = 0;
  }
LAB_0c299678:
  (*pcRam200d3014)();
  if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
    *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    return iVar6;
  }
  return iVar6;
}


