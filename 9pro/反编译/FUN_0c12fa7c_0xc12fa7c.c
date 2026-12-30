// FUN_0c12fa7c @ 0xc12fa7c  (thumb)

int FUN_0c12fa7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 0x5c4);
  iVar3 = *(int *)(param_1 + 0xe8);
  if (uVar4 == 0) {
    uVar1 = 0xffffffbf;
  }
  else {
    uVar1 = 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar3 - 100U < 100) {
LAB_0c12fab2:
    iVar3 = 0;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xc8c) << 0x1a) < 0) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x66b) << 0x1c)) goto LAB_0c12fab2;
    }
    else {
      if ((*(int *)(param_1 + 0xc7c) != 0) || (uVar4 != 0)) {
        if (iVar3 == 0x191) {
LAB_0c12fad6:
          uVar4 = ota_timer_cb(param_1 + 0x8f4,uVar1,0x191,iVar3,param_4);
          if (uVar4 == 0) {
            *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) | 0x20;
          }
          if ((*(int *)(param_1 + 0x8f8) == 8) && (0xb < *(byte *)(iVar5 + 0x2df))) {
            FUN_0c12d600(param_1,0x2c655bfd);
            if (-1 < (int)((uint)*(byte *)(iVar5 + 0x208) << 0x19)) {
              *(byte *)(iVar5 + 0x208) = *(byte *)(iVar5 + 0x208) | 0x40;
            }
            *(undefined1 *)(param_1 + 0xbac) = 2;
          }
        }
        else {
          uVar4 = *(byte *)(iVar5 + 0x20a) & 1;
          if ((*(byte *)(iVar5 + 0x20a) & 1) != 0) {
            if (iVar3 < 300) goto LAB_0c12fad6;
            uVar4 = 0;
          }
        }
      }
      if ((int)((uint)*(byte *)(iVar5 + 0x208) << 0x1d) < 0) {
        uVar2 = 0x197;
        iVar3 = *(int *)(param_1 + 0xe8);
        if (iVar3 == 0x197) {
LAB_0c12fb3e:
          iVar3 = ota_timer_cb(param_1 + 0x904,0xffffffbf,uVar2,iVar3,param_4);
          if (iVar3 == 0) {
            *(byte *)(param_1 + 0xc8c) = *(byte *)(param_1 + 0xc8c) | 0x20;
            goto LAB_0c12fb5a;
          }
          goto LAB_0c12fbda;
        }
        uVar2 = (uint)*(byte *)(iVar5 + 0x20a);
        if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c12fb5a;
        if (iVar3 < 300) goto LAB_0c12fb3e;
        if (uVar4 != 0) goto LAB_0c12fbda;
      }
      else {
LAB_0c12fb5a:
        if (uVar4 == 0) {
          if ((((*(int *)(param_1 + 0xe8) < 300) &&
               (-1 < (int)((uint)*(byte *)(param_1 + 0x900) << 0x1f))) &&
              ((int)((uint)*(byte *)(iVar5 + 0x20a) << 0x1f) < 0)) &&
             ((*(char *)(param_1 + 0xbfc) != '\0' && (*(char *)(param_1 + 0xbfc) != '\x05')))) {
            iVar3 = (*pcRam200a1a04)(*(undefined4 *)(param_1 + 0xc00));
            *(int *)(param_1 + 0x118) = iVar3;
            if (iVar3 == 0) {
              return 0x1b;
            }
            *(byte *)(param_1 + 0x900) = *(byte *)(param_1 + 0x900) | 1;
          }
        }
        else {
LAB_0c12fbda:
          if (((*(char *)(param_1 + 0xbfc) != '\0') && (*(char *)(param_1 + 0xbfc) != '\x05')) &&
             ((-1 < (int)((uint)*(byte *)(iVar5 + 0x20a) << 0x1e) &&
              (iVar3 = FUN_0c12d8ec(param_1,iVar5), iVar3 != 0)))) {
            return iVar3;
          }
          (*pcRam200a19cc)(*(undefined4 *)(param_1 + 0x118));
          *(undefined4 *)(param_1 + 0x118) = 0;
          iVar3 = (*pcRam200a1a04)(*(undefined4 *)(param_1 + 0xc00));
          *(int *)(param_1 + 0x118) = iVar3;
          if (iVar3 == 0) {
            return 0x1b;
          }
        }
      }
      iVar3 = FUN_0c12da28(param_1);
      if (iVar3 == 0) goto LAB_0c12fab2;
      FUN_0c12f298(param_1,0x2c65476a,*(undefined4 *)(param_1 + 0xe8));
    }
    iVar3 = 0x16;
  }
  return iVar3;
}


