// FUN_0c65f7e0 @ 0xc65f7e0  (thumb)

int FUN_0c65f7e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  byte unaff_r4;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined2 unaff_r9;
  byte *unaff_r10;
  
code_r0x0c65f7e0:
  *(int *)(unaff_r7 + 0x30) = param_3;
  FUN_0c65f4e0(0x200e096c,param_2,*(undefined4 *)(unaff_r7 + 0x20));
  iVar6 = *(int *)(unaff_r7 + 8);
  bRam200e096c = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x2e) = unaff_r9;
  FUN_0c656108(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x84),iVar6);
  iVar6 = FUN_0c65f4e0(0x200e096c,iVar6 + 5U & 0xffff,*(undefined4 *)(unaff_r7 + 0x20),
                       *(undefined4 *)(unaff_r7 + 4));
  if (iVar6 == 0) {
    iVar4 = *(int *)(unaff_r7 + 4);
    if (*(uint *)(unaff_r7 + 0x30) < *(uint *)(unaff_r7 + 0x70)) {
      do {
        unaff_r9 = 0x1e8;
        *(undefined2 *)(unaff_r7 + 0x2e) = 0;
        *unaff_r10 = bRam200e096c;
        *(undefined2 *)(unaff_r7 + 0x2c) = 0x1e8;
        iVar6 = FUN_0c65ae5c();
        if (iVar6 == 0) {
          cVar1 = *(char *)(*(int *)(unaff_r7 + 0x20) + 5);
          uVar2 = *(ushort *)(unaff_r7 + 0x2c);
          if (cVar1 == '\x7f') {
            if ((*(char *)(*(int *)(unaff_r7 + 0x20) + 6) == '!') &&
               (**(char **)(unaff_r7 + 0x1c) == '\x01')) goto code_r0x0c65f7c4;
          }
          else if ((**(char **)(unaff_r7 + 0x1c) == '\0') && (cVar1 == '@')) {
            **(undefined1 **)(unaff_r7 + 0x1c) = 1;
          }
          uVar5 = uVar2 + 5;
          *(undefined2 *)(unaff_r7 + 0x2e) = 0x102;
          *(short *)(unaff_r7 + 0x2c) = (short)uVar5;
          iVar6 = FUN_0c65f4e0(0x200e096c,uVar5 & 0xffff,*(undefined4 *)(unaff_r7 + 0x20),
                               unaff_r7 + 0x2e);
          uVar3 = *(undefined2 *)(unaff_r7 + 0x2e);
        }
        else {
          if ((**(char **)(unaff_r7 + 0x1c) == '\0') &&
             (*(char *)(*(int *)(unaff_r7 + 0x20) + 5) == '@')) {
            **(undefined1 **)(unaff_r7 + 0x1c) = 1;
          }
          if ((*(int *)(unaff_r7 + 0x30) == unaff_r6) && (iVar6 != 3)) {
            uVar3 = *(undefined2 *)(unaff_r7 + 0x2e);
          }
          else {
            iVar6 = 3;
            **(undefined2 **)(unaff_r7 + 0x24) = 0x8769;
            *(undefined2 *)(unaff_r7 + 0x2e) = 2;
            uVar3 = 2;
          }
        }
        iVar4 = FUN_0c65af5c(*(uint *)(unaff_r7 + 0x74) & 0xffff,*(undefined4 *)(unaff_r7 + 0x78),
                             *(undefined4 *)(unaff_r7 + 0x7c),uVar3);
        if ((iVar4 != 0) || (iVar4 = iVar6, 7 < bRam200e096c)) {
          iVar6 = iVar4;
          iVar4 = *(int *)(unaff_r7 + 0x30);
          *(int *)(unaff_r7 + 0x18) = iVar4;
          goto LAB_0c65f8ce;
        }
        if ((*(uint *)(unaff_r7 + 0x70) <= *(uint *)(unaff_r7 + 0x30)) || (iVar6 != 0)) {
          *(uint *)(unaff_r7 + 0x18) = *(uint *)(unaff_r7 + 0x30);
          iVar4 = *(int *)(unaff_r7 + 0x18);
          goto LAB_0c65f8ce;
        }
      } while( true );
    }
    iVar6 = *(uint *)(unaff_r7 + 0x30) + *unaff_r8;
    *unaff_r8 = iVar6;
    if (unaff_r6 != iVar6) goto LAB_0c65fa42;
    if (bRam200e096c < 8) goto LAB_0c65fba0;
    goto LAB_0c65fb0e;
  }
  FUN_0c65af5c(*(uint *)(unaff_r7 + 0x74) & 0xffff,*(undefined4 *)(unaff_r7 + 0x78),
               *(undefined4 *)(unaff_r7 + 0x7c),*(undefined2 *)(unaff_r7 + 0x2e));
  iVar4 = *(int *)(unaff_r7 + 0x30);
  *(int *)(unaff_r7 + 0x18) = iVar4;
LAB_0c65f8ce:
  iVar4 = iVar4 + *unaff_r8;
  *unaff_r8 = iVar4;
  if (iVar6 == 0xfa) {
    if (iVar4 == unaff_r6) {
      if (bRam200e096c < 8) {
        iVar4 = unaff_r7 + 0x2e;
LAB_0c65fba0:
        iVar6 = 0;
        goto LAB_0c65fb7c;
      }
LAB_0c65fb0e:
      **(undefined1 **)(unaff_r7 + 0x1c) = 0;
    }
LAB_0c65fa42:
    iVar6 = 0;
  }
  else {
    if (iVar4 == unaff_r6) {
      if (bRam200e096c < 8) {
LAB_0c65fb78:
        iVar4 = unaff_r7 + 0x2e;
LAB_0c65fb7c:
        bRam200e096c = 8;
        FUN_0c65f4e0(0x200e096c,0,*(undefined4 *)(unaff_r7 + 0x20),iVar4);
      }
      **(undefined1 **)(unaff_r7 + 0x1c) = 0;
    }
    else if (iVar6 == 3) {
      if (bRam200e096c < 8) goto LAB_0c65fb78;
      **(undefined1 **)(unaff_r7 + 0x1c) = 0;
      goto LAB_0c65fa46;
    }
    if (iVar6 == 0xe0) {
      uRam2012776a = *(undefined2 *)(unaff_r7 + 0x2e);
      uRam2012776c = *(undefined4 *)(unaff_r7 + 0x24);
      goto LAB_0c65f774;
    }
  }
LAB_0c65fa46:
  FUN_0c6560e0(*(undefined4 *)(unaff_r7 + 0x24));
LAB_0c65f774:
  FUN_0c6560e0(*(undefined4 *)(unaff_r7 + 0x20));
  return iVar6;
code_r0x0c65f7c4:
  **(undefined1 **)(unaff_r7 + 0x1c) = 0;
  bRam200e096c = 8;
  param_3 = *(int *)(unaff_r7 + 0x30) - (uint)uVar2;
  *(int *)(unaff_r7 + 4) = unaff_r7 + 0x2e;
  param_2 = 0;
  unaff_r4 = 0;
  goto code_r0x0c65f7e0;
}


