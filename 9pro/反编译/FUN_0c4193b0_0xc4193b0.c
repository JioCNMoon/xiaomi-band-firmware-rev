//  @ 0xc4193b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c4193ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c419626: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c41969c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c419532: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c419564: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4195c4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c419568) */
/* WARNING: Removing unreachable block (ram,0x0c419536) */
/* WARNING: Removing unreachable block (ram,0x0c419546) */
/* WARNING: Removing unreachable block (ram,0x0c41962a) */
/* WARNING: Removing unreachable block (ram,0x0c4195c8) */

void FUN_0c4193b0(int param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
                 uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000028;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  
  if (param_3 <= param_4) {
    param_4 = param_3;
  }
  *(uint *)(param_1 + 0x30) = param_4;
  if ((float)(longlong)(int)param_4 < 5400.0 == NAN((float)(longlong)(int)param_4)) {
    uVar5 = 1;
    if (*(char *)(param_1 + 0x22c) == '\0') {
      uVar2 = 0x2c769f72;
      param_5 = 0x2c769edc;
      in_stack_0000003c = 0xc4193f3;
      _in_stack_00000048 = CONCAT44(in_stack_0000004c,in_stack_00000048);
      goto SUB_0c18b3e0;
    }
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x22c) = uVar5;
  if (*(uint *)(unaff_r4 + 0x30) < 18000) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    if (*(char *)(unaff_r4 + 0x22d) == '\0') {
      param_5 = 0x2c769edc;
      func_0x0c18b3e0(2,0x2c769edc,0x2c769f89,0x49);
    }
  }
  uVar3 = *(uint *)(unaff_r4 + 0x30);
  *(undefined1 *)(unaff_r4 + 0x22d) = uVar5;
  uVar4 = uVar3;
  if (uVar3 < 0x2a30) {
    uVar4 = 0;
  }
  uVar5 = (undefined1)uVar4;
  if (0x2a2f < uVar3) {
    uVar5 = 1;
  }
  *(undefined1 *)(unaff_r4 + 0x22e) = uVar5;
  *(uint *)(unaff_r4 + 0x28) = unaff_r5;
  *(int *)(unaff_r4 + 0x2c) = unaff_r6;
  *(char *)(unaff_r4 + 0x25) = (char)unaff_r9;
  if (unaff_r7 == 0) {
    if (unaff_r9 != 0) {
      *(undefined4 *)(unaff_r4 + 0x38) = 0;
      *(undefined4 *)(unaff_r4 + 0x3c) = 0;
      uVar4 = *(uint *)(unaff_r4 + 0x240);
      *(int *)(unaff_r4 + 0x240) = unaff_r10;
      if (uVar4 < 2) {
        unaff_r7 = (*(int *)(unaff_r4 + 0x250) + unaff_r5) - *(int *)(unaff_r4 + 0x248);
      }
      *(uint *)(unaff_r4 + 0x248) = unaff_r5;
      *(int *)(unaff_r4 + 0x24c) = unaff_r6;
      *(int *)(unaff_r4 + 0x250) = unaff_r7;
      if (unaff_r8 < 1) {
        if ((*(int *)(unaff_r4 + 0x234) != 0 || *(int *)(unaff_r4 + 0x230) != 0) &&
           ((((*(int *)(unaff_r4 + 0x20) < 5 || (*(char *)(unaff_r4 + 0x24) == '\0')) &&
             (600 < unaff_r5 - *(int *)(unaff_r4 + 0x230))) && (unaff_r10 < 3)))) {
          unaff_r7 = 0x2c769edc;
          *(uint *)(unaff_r4 + 600) = unaff_r5;
          *(int *)(unaff_r4 + 0x25c) = unaff_r6;
          param_5 = 0x2c769edc;
          func_0x0c18b3e0(3,0x2c769edc,0x2c76a007,0x57);
          if (*(int *)(unaff_r4 + 4) != 0) {
            uVar2 = 0x2c76a01f;
            param_5 = 0x2c769edc;
            in_stack_0000003c = 0xc4195c9;
            goto SUB_0c18b3e0;
          }
        }
      }
      else {
        *(uint *)(unaff_r4 + 0x230) = unaff_r5;
        *(int *)(unaff_r4 + 0x234) = unaff_r6;
        if (*(int *)(unaff_r4 + 0x25c) != 0 || *(int *)(unaff_r4 + 600) != 0) {
          param_6 = unaff_r5 - *(int *)(unaff_r4 + 600);
          param_5 = 0x2c769edc;
          uVar2 = 0x2c769fb2;
          in_stack_0000003c = 0xc41962b;
          _in_stack_00000048 = CONCAT44(in_stack_0000004c,in_stack_00000048);
SUB_0c18b3e0:
          *(undefined4 *)((int)register0x00000054 + -4) = 0x49;
          *(undefined4 *)((int)register0x00000054 + -8) = uVar2;
          *(undefined4 *)((int)register0x00000054 + -0xc) = in_stack_0000003c;
          *(int *)((int)register0x00000054 + -0x10) = unaff_r7;
          *(uint *)((int)register0x00000054 + -0x14) = unaff_r5;
          *(int *)((int)register0x00000054 + -0x18) = unaff_r4;
          *(undefined4 **)((int)register0x00000054 + -0x1c) =
               (undefined4 *)((int)register0x00000054 + -4);
          func_0x0c06860c(0x200be268,0x100,*(undefined4 *)((int)register0x00000054 + -8));
          *(undefined4 *)((int)register0x00000054 + -0x28) = 0x200be268;
          func_0x0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c769edc);
          return;
        }
        if ((unaff_r10 < 3) && (unaff_r8 - 0x28U < 0x3d)) {
          fVar9 = *(float *)(unaff_r4 + 0x228);
          fVar7 = (float)(longlong)unaff_r8;
          if ((fVar9 != 40.0 && fVar9 < 40.0 == NAN(fVar9)) &&
             (((int)((uint)(fVar9 < 100.0) << 0x1f) < 0 &&
              (fVar8 = fVar9 + 20.0, fVar7 != fVar8 && fVar7 < fVar8 == (NAN(fVar7) || NAN(fVar8))))
             )) {
            func_0x0c486028(fVar9);
            unaff_r4 = 0x2c769edc;
            uVar2 = 0x2c769fca;
            param_5 = 0x2c769edc;
            in_stack_0000003c = 0xc4196a1;
            _in_stack_00000048 = CONCAT44(in_stack_0000004c,in_stack_00000048);
            goto SUB_0c18b3e0;
          }
          FUN_0c416e6c(unaff_r4 + 0xc,unaff_r4 + 0x20,5);
          if (*(char *)(unaff_r4 + 0x22c) != '\0') {
            if (*(char *)(unaff_r4 + 0x24) == '\0') {
              param_6 = (uint)*(byte *)(unaff_r4 + 0x22e);
              if (4 < *(int *)(unaff_r4 + 0x20)) {
                uVar2 = 0x2c769ff3;
                param_5 = 0x2c769edc;
                in_stack_0000003c = 0xc419569;
                goto SUB_0c18b3e0;
              }
            }
            else {
              unaff_r7 = 0x1c21;
              uVar4 = unaff_r6 - *(int *)(unaff_r4 + 0x23c);
              uVar3 = (uint)(unaff_r5 < *(uint *)(unaff_r4 + 0x238));
              if ((uVar4 != uVar3 ||
                   uVar4 - uVar3 < (uint)(0x1c20 < unaff_r5 - *(uint *)(unaff_r4 + 0x238))) &&
                 (4 < *(int *)(unaff_r4 + 0x20))) {
                uVar2 = 0x2c769fde;
                param_5 = 0x2c769edc;
                in_stack_0000003c = 0xc419537;
                _in_stack_00000048 = CONCAT44(in_stack_0000004c,in_stack_00000048);
                goto SUB_0c18b3e0;
              }
            }
          }
        }
      }
    }
  }
  else if (0 < unaff_r8) {
    uVar4 = *(uint *)(unaff_r4 + 0x38);
    uVar3 = *(uint *)(unaff_r4 + 0x3c) | uVar4;
    bVar6 = uVar3 != 0;
    if (bVar6) {
      uVar3 = *(uint *)(unaff_r4 + 0x40);
    }
    *(uint *)(unaff_r4 + 0x38) = unaff_r5;
    *(int *)(unaff_r4 + 0x3c) = unaff_r6;
    if (bVar6) {
      uVar3 = (uVar3 + unaff_r5) - uVar4;
    }
    if (bVar6) {
      *(uint *)(unaff_r4 + 0x40) = uVar3;
    }
    iVar1 = FUN_0c416e6c((float)(longlong)unaff_r8,unaff_r4 + 0x44,unaff_r4 + 0x224,0x78);
    if ((iVar1 != 0) &&
       ((0x2a30 < *(uint *)(unaff_r4 + 0x40) || (0x3b < *(int *)(unaff_r4 + 0x224))))) {
      uVar2 = func_0x0c3f0db0(unaff_r4 + 0x44);
      *(undefined4 *)(unaff_r4 + 0x228) = uVar2;
      _in_stack_00000048 = func_0x0c486028(uVar2);
      uVar2 = 0x2c769fa1;
      in_stack_00000040 = 0x2c769edc;
      register0x00000054 = (BADSPACEBASE *)&stack0x00000040;
      unaff_r4 = in_stack_0000001c;
      unaff_r5 = in_stack_00000020;
      unaff_r7 = in_stack_00000028;
      goto SUB_0c18b3e0;
    }
  }
  return;
}


