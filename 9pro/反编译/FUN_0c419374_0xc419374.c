//  @ 0xc419374  (thumb)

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

void FUN_0c419374(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7,uint param_8)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r7;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  undefined4 in_lr;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  int iStack_2c;
  
  iVar3 = param_6;
  uVar1 = param_5;
  puVar10 = &uStack_40;
  uVar2 = (undefined1)param_7;
  uVar8 = param_7 & 0xff;
  uVar7 = param_8 & 0xff;
  if (param_1 != 0) {
    if (uVar8 == 0) {
      if (*(char *)(param_1 + 0x25) != '\0') {
        *(undefined4 *)(param_1 + 0x248) = 0;
        *(undefined4 *)(param_1 + 0x24c) = 0;
        *(undefined4 *)(param_1 + 0x250) = 0;
        *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
      }
    }
    else {
      if ((*(char *)(param_1 + 0x25) != '\0') && (uVar7 == 0)) {
        uVar5 = (*(int *)(param_1 + 0x30) + param_3) - *(int *)(param_1 + 0x28);
        if (0x1517f < uVar5) {
          uVar5 = 0x15180;
        }
        *(uint *)(param_1 + 0x30) = uVar5;
        if ((float)(longlong)(int)uVar5 < 5400.0 == NAN((float)(longlong)(int)uVar5)) {
          uVar9 = 1;
          if (*(char *)(param_1 + 0x22c) == '\0') {
            uStack_30 = uVar5;
            uStack_38._0_4_ = param_3;
            uStack_38._4_4_ = param_4;
            uStack_38 = CONCAT44(param_4,param_3);
            uVar4 = 0x2c769f72;
            uStack_40 = 0x2c769edc;
            in_lr = 0xc4193f3;
            unaff_r7 = uVar7;
            puVar10 = &uStack_40;
            _param_7 = CONCAT44(param_8,param_7);
            goto SUB_0c18b3e0;
          }
        }
        else {
          uVar9 = 0;
        }
        *(undefined1 *)(param_1 + 0x22c) = uVar9;
        if (*(uint *)(param_1 + 0x30) < 18000) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
          if (*(char *)(param_1 + 0x22d) == '\0') {
            uStack_40 = 0x2c769edc;
            uStack_38._0_4_ = param_3;
            uStack_38._4_4_ = param_4;
            uStack_30 = *(uint *)(param_1 + 0x30);
            func_0x0c18b3e0(2,0x2c769edc,0x2c769f89,0x49);
          }
        }
        uVar6 = *(uint *)(param_1 + 0x30);
        *(undefined1 *)(param_1 + 0x22d) = uVar9;
        uVar5 = uVar6;
        if (uVar6 < 0x2a30) {
          uVar5 = 0;
        }
        uVar9 = (undefined1)uVar5;
        if (0x2a2f < uVar6) {
          uVar9 = 1;
        }
        *(undefined1 *)(param_1 + 0x22e) = uVar9;
      }
      *(uint *)(param_1 + 0x28) = param_3;
      *(int *)(param_1 + 0x2c) = param_4;
    }
    *(undefined1 *)(param_1 + 0x25) = uVar2;
    if (uVar7 == 0) {
      if (uVar8 != 0) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        uVar8 = *(uint *)(param_1 + 0x240);
        *(int *)(param_1 + 0x240) = iVar3;
        unaff_r7 = uVar7;
        if (uVar8 < 2) {
          unaff_r7 = (*(int *)(param_1 + 0x250) + param_3) - *(int *)(param_1 + 0x248);
        }
        *(uint *)(param_1 + 0x248) = param_3;
        *(int *)(param_1 + 0x24c) = param_4;
        *(uint *)(param_1 + 0x250) = unaff_r7;
        if ((int)uVar1 < 1) {
          if ((*(int *)(param_1 + 0x234) != 0 || *(int *)(param_1 + 0x230) != 0) &&
             ((((*(int *)(param_1 + 0x20) < 5 || (*(char *)(param_1 + 0x24) == '\0')) &&
               (uStack_30 = param_3 - *(int *)(param_1 + 0x230), 600 < uStack_30)) && (iVar3 < 3))))
          {
            unaff_r7 = 0x2c769edc;
            *(uint *)(param_1 + 600) = param_3;
            *(int *)(param_1 + 0x25c) = param_4;
            uStack_40 = 0x2c769edc;
            uStack_38._0_4_ = param_3;
            uStack_38._4_4_ = param_4;
            func_0x0c18b3e0(3,0x2c769edc,0x2c76a007,0x57);
            if (*(int *)(param_1 + 4) != 0) {
              uStack_38._0_4_ = param_3;
              uStack_38._4_4_ = param_4;
              uStack_38 = CONCAT44(param_4,param_3);
              uVar4 = 0x2c76a01f;
              uStack_40 = 0x2c769edc;
              in_lr = 0xc4195c9;
              goto SUB_0c18b3e0;
            }
          }
        }
        else {
          *(uint *)(param_1 + 0x230) = param_3;
          *(int *)(param_1 + 0x234) = param_4;
          if (*(int *)(param_1 + 0x25c) != 0 || *(int *)(param_1 + 600) != 0) {
            uStack_40 = 0x2c769edc;
            uStack_3c = param_3 - *(int *)(param_1 + 600);
            uVar4 = 0x2c769fb2;
            in_lr = 0xc41962b;
            puVar10 = &uStack_40;
            _param_7 = CONCAT44(param_8,param_7);
SUB_0c18b3e0:
            *(undefined4 *)((int)puVar10 + -4) = 0x49;
            *(undefined4 *)((int)puVar10 + -8) = uVar4;
            *(undefined4 *)((int)puVar10 + -0xc) = in_lr;
            *(uint *)((int)puVar10 + -0x10) = unaff_r7;
            *(uint *)((int)puVar10 + -0x14) = param_3;
            *(int *)((int)puVar10 + -0x18) = param_1;
            *(undefined1 **)((int)puVar10 + -0x1c) = (undefined1 *)((int)puVar10 + -4);
            func_0x0c06860c(0x200be268,0x100,*(undefined4 *)((int)puVar10 + -8));
            *(undefined4 *)((int)puVar10 + -0x28) = 0x200be268;
            func_0x0c06b0e8(6,0x2c671d0c,0x2c671d05,0x2c769edc);
            return;
          }
          if ((iVar3 < 3) && (uVar1 - 0x28 < 0x3d)) {
            fVar14 = *(float *)(param_1 + 0x228);
            fVar12 = (float)(longlong)(int)uVar1;
            if ((fVar14 != 40.0 && fVar14 < 40.0 == NAN(fVar14)) &&
               (((int)((uint)(fVar14 < 100.0) << 0x1f) < 0 &&
                (fVar13 = fVar14 + 20.0,
                fVar12 != fVar13 && fVar12 < fVar13 == (NAN(fVar12) || NAN(fVar13)))))) {
              uStack_30 = uVar1;
              uStack_38 = func_0x0c486028(fVar14);
              param_1 = 0x2c769edc;
              uVar4 = 0x2c769fca;
              uStack_40 = 0x2c769edc;
              in_lr = 0xc4196a1;
              puVar10 = &uStack_40;
              _param_7 = CONCAT44(param_8,param_7);
              goto SUB_0c18b3e0;
            }
            FUN_0c416e6c(param_1 + 0xc,param_1 + 0x20,5);
            if (*(char *)(param_1 + 0x22c) != '\0') {
              uStack_38._0_4_ = *(int *)(param_1 + 0x20);
              if (*(char *)(param_1 + 0x24) == '\0') {
                if (4 < (int)(uint)uStack_38) {
                  uStack_3c = (uint)*(byte *)(param_1 + 0x22e);
                  uVar4 = 0x2c769ff3;
                  uStack_40 = 0x2c769edc;
                  in_lr = 0xc419569;
                  puVar10 = &uStack_40;
                  goto SUB_0c18b3e0;
                }
              }
              else {
                uStack_30 = *(uint *)(param_1 + 0x238);
                unaff_r7 = 0x1c21;
                uVar1 = param_4 - *(int *)(param_1 + 0x23c);
                if ((uVar1 != param_3 < uStack_30 ||
                     uVar1 - (param_3 < uStack_30) < (uint)(0x1c20 < param_3 - uStack_30)) &&
                   (4 < (int)(uint)uStack_38)) {
                  iStack_2c = *(int *)(param_1 + 0x23c);
                  uStack_38._0_4_ = param_3;
                  uStack_38._4_4_ = param_4;
                  uStack_38 = CONCAT44(param_4,param_3);
                  uVar4 = 0x2c769fde;
                  uStack_40 = 0x2c769edc;
                  in_lr = 0xc419537;
                  puVar10 = &uStack_40;
                  _param_7 = CONCAT44(param_8,param_7);
                  goto SUB_0c18b3e0;
                }
              }
            }
          }
        }
      }
    }
    else if (0 < (int)uVar1) {
      uVar7 = *(uint *)(param_1 + 0x38);
      uVar8 = *(uint *)(param_1 + 0x3c) | uVar7;
      bVar11 = uVar8 != 0;
      if (bVar11) {
        uVar8 = *(uint *)(param_1 + 0x40);
      }
      *(uint *)(param_1 + 0x38) = param_3;
      *(int *)(param_1 + 0x3c) = param_4;
      if (bVar11) {
        uVar8 = (uVar8 + param_3) - uVar7;
      }
      if (bVar11) {
        *(uint *)(param_1 + 0x40) = uVar8;
      }
      iVar3 = FUN_0c416e6c((float)(longlong)(int)uVar1,param_1 + 0x44,param_1 + 0x224,0x78);
      if ((iVar3 != 0) &&
         ((0x2a30 < *(uint *)(param_1 + 0x40) || (0x3b < *(int *)(param_1 + 0x224))))) {
        uVar4 = func_0x0c3f0db0(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x228) = uVar4;
        _param_7 = func_0x0c486028(uVar4);
        uVar4 = 0x2c769fa1;
        param_5 = 0x2c769edc;
        param_1 = unaff_r4;
        param_3 = unaff_r5;
        puVar10 = (undefined4 *)register0x00000054;
        goto SUB_0c18b3e0;
      }
    }
  }
  return;
}


