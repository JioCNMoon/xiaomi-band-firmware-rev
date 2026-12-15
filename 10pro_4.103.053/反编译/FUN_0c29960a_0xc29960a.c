// FUN_0c29960a @ 0xc29960a  (thumb)

int FUN_0c29960a(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r9;
  int iVar6;
  
code_r0x0c29960a:
  *(undefined4 *)(unaff_r5 + 0x20) = unaff_r6;
  *(undefined4 *)(unaff_r5 + 0x24) = unaff_r9;
  uVar2 = FUN_0c28d420();
  if ((*(int *)(unaff_r5 + 0x24) != 0x4000) && (uVar2 < 2)) {
    iVar4 = *(int *)(unaff_r7 + 0xc);
    *(char *)(unaff_r5 + 0xc) = (char)iVar4;
    if (*(int **)(unaff_r5 + 4) == (int *)0x0) {
      iVar6 = 0x17;
      if (iVar4 == 4) {
LAB_0c29978e:
        (*pcRam200d3014)(*(undefined4 *)(unaff_r5 + 0x14));
        *(undefined4 *)(unaff_r5 + 0x14) = 0;
        cVar1 = *(char *)(unaff_r5 + 0xc);
        goto joined_r0x0c29979e;
      }
    }
    else {
      iVar6 = (**(code **)(**(int **)(unaff_r5 + 4) + 0xc))();
      if (iVar6 == 0) goto LAB_0c29962a;
      cVar1 = *(char *)(unaff_r5 + 0xc);
      if (cVar1 == '\x04') goto LAB_0c29978e;
joined_r0x0c29979e:
      if (cVar1 == '\0') goto LAB_0c299678;
    }
    FUN_0c28eba4();
    *(undefined1 *)(unaff_r5 + 0xc) = 0;
    goto LAB_0c299678;
  }
LAB_0c29962a:
  switch(uVar2) {
  case 0:
    goto code_r0x0c29960a;
  case 1:
    uVar5 = *(uint *)(unaff_r5 + 0x10);
    uVar3 = *(uint *)(unaff_r5 + 0x18);
    uVar2 = uVar5;
    if (uVar3 <= uVar5) {
      uVar2 = uVar3;
    }
    *(uint *)(unaff_r5 + 0x14) = *(int *)(unaff_r5 + 0x14) + uVar2;
    *(uint *)(unaff_r5 + 0x18) = uVar3 - uVar2;
    *(uint *)(unaff_r5 + 0x10) = uVar5 - uVar2;
    if (uVar3 - uVar2 == 0) {
      if (uVar5 - uVar2 != 0) {
        *(undefined1 *)(unaff_r5 + 0xc) = 3;
        goto FUN_0c2996e2;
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
      iVar4 = FUN_0c28eba4();
      if (iVar4 != 0) {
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
    goto LAB_0c299678;
  case 0xfffffffb:
FUN_0c2996e2:
    iVar6 = 0;
LAB_0c299678:
    (*pcRam200d3014)();
    if ((*(int *)(unaff_r7 + 8) != 0) && (*(char *)(unaff_r5 + 0xc) == '\x01')) {
      *(char *)(unaff_r5 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 0xc);
      return iVar6;
    }
    return iVar6;
  case 0xfffffffd:
    if (*(char *)(unaff_r5 + 0xc) == '\x01') {
      FUN_0c28eba4();
      iVar4 = FUN_0c28d238();
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r5 + 0x18) = *(undefined4 *)(unaff_r7 + 8);
        *(undefined1 *)(unaff_r5 + 0xc) = 2;
        *(undefined4 *)(unaff_r5 + 0x10) = 4;
        goto code_r0x0c29960a;
      }
      *(undefined1 *)(unaff_r5 + 0xc) = 0;
    }
  default:
    if (*(int *)(unaff_r5 + 0x2c) == 0) {
      FUN_0c29cd8c();
    }
    else {
      FUN_0c29cd8c();
    }
    cVar1 = *(char *)(unaff_r5 + 0xc);
    if (cVar1 == '\x04') {
      (*pcRam200d3014)(*(undefined4 *)(unaff_r5 + 0x14));
      *(undefined4 *)(unaff_r5 + 0x14) = 0;
      cVar1 = *(char *)(unaff_r5 + 0xc);
    }
    if (cVar1 != '\0') {
      FUN_0c28eba4();
      *(undefined1 *)(unaff_r5 + 0xc) = 0;
    }
    iVar6 = 0x3d;
    goto LAB_0c299678;
  }
}


