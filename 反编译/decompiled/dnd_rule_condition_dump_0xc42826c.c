/* dnd_rule_condition_dump @ 0xc42826c */

void dnd_rule_condition_dump(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  
  param_2 = param_2 >> 0xc;
  uVar2 = func_0x0c125c8c();
  func_0x0c12a910(unaff_r7 + 0x4c,0x13,uVar2,*(undefined4 *)(unaff_r7 + 8));
  uVar2 = func_0x0c125c8c(uRam0c4282b8);
  func_0x0c12a910(unaff_r7 + 0x60,0x13,uVar2);
  iVar1 = func_0x0c4c8604(unaff_r7 + 0xf8);
  func_0x0c12a910(iVar1 + unaff_r7 + 0xf8,0x80 - iVar1,uRam0c4282bc,unaff_r7 + 0x4c);
  func_0x0c4c94e4(*(undefined4 *)(unaff_r8 + 0x38),unaff_r7 + 0xf8);
  if (((*(int *)(unaff_r7 + 0xac) == *(int *)(unaff_r7 + 0x80)) &&
      (*(int *)(unaff_r7 + 0xb0) == *(int *)(unaff_r7 + 0x84))) &&
     (*(int *)(unaff_r7 + 0xb4) == *(int *)(unaff_r7 + 0x88))) {
    uVar3 = *(uint *)(param_2 + 0xc);
code_r0x0c427f56:
    if ((int)(uint)(unaff_r5 < uVar3) <= unaff_r6) {
      uVar3 = *(uint *)(param_2 + 0x10);
      goto code_r0x0c427f00;
    }
    *(undefined2 *)(unaff_r7 + 0x4c) = 0x7af7;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0x27;
    func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*(undefined4 *)(unaff_r7 + 0x4c),0);
code_r0x0c427f7a:
    if (*(char *)(param_2 + 0x14) == '\0') {
      if (unaff_r10 == 0) {
        return;
      }
      goto code_r0x0c427f1c;
    }
    if (unaff_r10 == 0) goto code_r0x0c427fba;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xc);
    if ((int)(uint)(uVar3 < unaff_r5) <= -unaff_r6) goto code_r0x0c427f56;
    uVar3 = *(uint *)(param_2 + 0x10);
    if ((((*(int *)(unaff_r7 + 0x80) != *(int *)(unaff_r7 + 0xd8)) ||
         (*(int *)(unaff_r7 + 0xdc) != *(int *)(unaff_r7 + 0x84))) ||
        (*(int *)(unaff_r7 + 0xe0) != *(int *)(unaff_r7 + 0x88))) &&
       (unaff_r6 < (int)(uint)(unaff_r5 < uVar3))) {
      *(undefined2 *)(unaff_r7 + 0x60) = 0x9999;
      *(undefined1 *)(unaff_r7 + 0x62) = 0x99;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*(undefined4 *)(unaff_r7 + 0x60),0);
      goto code_r0x0c427f7a;
    }
code_r0x0c427f00:
    if (-unaff_r6 < (int)(uint)(uVar3 < unaff_r5)) {
      if (unaff_r10 == 0) {
        *(undefined1 *)((int)unaff_r9 + 2) = 0x4e;
        *(undefined2 *)unaff_r9 = 0x4e4e;
        func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*unaff_r9);
        if (*(char *)(param_2 + 0x14) == '\0') {
          return;
        }
        goto code_r0x0c427fba;
      }
    }
    else if (unaff_r10 == 0) {
      *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*(undefined4 *)(unaff_r7 + 0x20));
      if (*(char *)(param_2 + 0x14) == '\0') {
        return;
      }
code_r0x0c427fba:
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x18) = 0x7af7;
      func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*(undefined4 *)(unaff_r7 + 0x18),0);
      return;
    }
    func_0x0c130d74(3,uRam0c428030,uRam0c42802c,uRam0c428028);
    if (*(char *)(param_2 + 0x14) == '\0') goto code_r0x0c427f1c;
  }
  *(undefined2 *)(unaff_r7 + 0x14) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x16) = 0x99;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*(undefined4 *)(unaff_r7 + 0x14),0);
code_r0x0c427f1c:
  *(undefined2 *)(unaff_r7 + 0x10) = 0x7af7;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x27;
  func_0x0c4c8ac4(*(undefined4 *)(unaff_r8 + 0x38),*(undefined4 *)(unaff_r7 + 0x10),0);
  return;
}

