/* log_uploader_log_upload @ 0xc4353f4 */

void log_uploader_log_upload(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint uVar4;
  
  param_2 = param_2 >> 4;
  uVar2 = func_0x0c125c8c();
  func_0x0c12a910(unaff_r7 + 0x44,0x13,uVar2);
  uVar2 = func_0x0c125c8c(uRam0c435440);
  func_0x0c12a910(unaff_r7 + 0x58,0x13,uVar2);
  iVar1 = func_0x0c4c8604(unaff_r7 + 0xf0);
  func_0x0c12a910(iVar1 + unaff_r7 + 0xf0,0x80 - iVar1,uRam0c435444,unaff_r7 + 0x44);
  func_0x0c4c94e4(*(undefined4 *)(unaff_r5 + 0x38),unaff_r7 + 0xf0);
  if (((*(int *)(unaff_r7 + 0xa4) == *(int *)(unaff_r7 + 0x78)) &&
      (*(int *)(unaff_r7 + 0xa8) == *(int *)(unaff_r7 + 0x7c))) &&
     (*(int *)(unaff_r7 + 0xac) == *(int *)(unaff_r7 + 0x80))) {
    uVar4 = *(uint *)(unaff_r7 + 0x30);
    iVar1 = *(int *)(unaff_r7 + 0x34);
    uVar3 = *(uint *)(param_2 + 0xc);
code_r0x0c435160:
    if ((int)(uint)(uVar4 < uVar3) <= iVar1) {
      uVar3 = *(uint *)(param_2 + 0x10);
      goto code_r0x0c43510a;
    }
    *(undefined2 *)(unaff_r7 + 0x44) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0x46) = 0x27;
    func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0x44),0);
code_r0x0c435180:
    if (*(char *)(param_2 + 0x14) == '\0') {
      if (unaff_r6 == 0) {
        return;
      }
      goto code_r0x0c435126;
    }
    if (unaff_r6 == 0) goto code_r0x0c4351b6;
  }
  else {
    uVar4 = *(uint *)(unaff_r7 + 0x30);
    iVar1 = *(int *)(unaff_r7 + 0x34);
    uVar3 = *(uint *)(param_2 + 0xc);
    if ((int)(uint)(uVar3 < uVar4) <= -iVar1) goto code_r0x0c435160;
    uVar3 = *(uint *)(param_2 + 0x10);
    if ((((*(int *)(unaff_r7 + 0x78) != *(int *)(unaff_r7 + 0xd0)) ||
         (*(int *)(unaff_r7 + 0xd4) != *(int *)(unaff_r7 + 0x7c))) ||
        (*(int *)(unaff_r7 + 0xd8) != *(int *)(unaff_r7 + 0x80))) &&
       (iVar1 < (int)(uint)(uVar4 < uVar3))) {
      *(undefined2 *)(unaff_r7 + 0x58) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x5a) = 0x99;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0x58),0);
      goto code_r0x0c435180;
    }
code_r0x0c43510a:
    if (-iVar1 < (int)(uint)(uVar3 < uVar4)) {
      if (unaff_r6 == 0) {
        *(undefined1 *)((int)unaff_r8 + 2) = 0x4e;
        *(undefined2 *)unaff_r8 = 0x4e4e;
        func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*unaff_r8);
        if (*(char *)(param_2 + 0x14) == '\0') {
          return;
        }
        goto code_r0x0c4351b6;
      }
    }
    else if (unaff_r6 == 0) {
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x18) = 0x7af7;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0x18));
      if (*(char *)(param_2 + 0x14) == '\0') {
        return;
      }
code_r0x0c4351b6:
      *(undefined1 *)(unaff_r7 + 0x12) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x10) = 0x7af7;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0x10),0);
      return;
    }
    func_0x0c130d74(3,uRam0c435268,uRam0c435264,uRam0c435260);
    if (*(char *)(param_2 + 0x14) == '\0') goto code_r0x0c435126;
  }
  *(undefined2 *)(unaff_r7 + 0xc) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x99;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 0xc),0);
code_r0x0c435126:
  *(undefined2 *)(unaff_r7 + 8) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 10) = 0x27;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r5 + 0x38),*(undefined4 *)(unaff_r7 + 8),0);
  return;
}

