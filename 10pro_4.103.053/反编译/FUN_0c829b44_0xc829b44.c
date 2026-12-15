// FUN_0c829b44 @ 0xc829b44  (thumb)

/* WARNING: Possible PIC construction at 0x0c829c46: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c829e96: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c829c4a) */
/* WARNING: Removing unreachable block (ram,0x0c829e9a) */
/* WARNING: Removing unreachable block (ram,0x0c829ee0) */
/* WARNING: Removing unreachable block (ram,0x0c829c60) */
/* WARNING: Removing unreachable block (ram,0x0c829eb8) */

void FUN_0c829b44(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puStack_34;
  
  puVar2 = puRam2011574c;
  iVar6 = *(int *)(param_2 + 8);
  iVar7 = *(int *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar9 = *puVar2;
  if (*(int *)(param_2 + 0x48) != 0) {
    func_0x0c595e08(param_2 + 0x3c);
    *(undefined4 *)(param_2 + 0x3c) = 0;
    *(undefined4 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x4c) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  if (*(int *)(param_2 + 100) != 0) {
    func_0x0c595e08(param_2 + 0x58);
    *(undefined4 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 0x5c) = 0;
    *(undefined4 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_2 + 100) = 0;
    *(undefined4 *)(param_2 + 0x68) = 0;
    *(undefined4 *)(param_2 + 0x6c) = 0;
    *(undefined4 *)(param_2 + 0x70) = 0;
  }
  if (*(undefined4 **)(param_2 + 0x30) != (undefined4 *)0x0) {
    if ((iRam20115744 == 0) || (iRam2011571c == 0)) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
    }
    else {
      (**(code **)(iRam2011571c + 0xb4))
                (iRam2011571c,iRam20115744,uVar9,**(undefined4 **)(param_2 + 0x30));
    }
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  if (*(undefined4 **)(param_2 + 0x34) != (undefined4 *)0x0) {
    if ((iRam20115744 == 0) || (iRam2011571c == 0)) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
    }
    else {
      (**(code **)(iRam2011571c + 0xb4))
                (iRam2011571c,iRam20115744,uVar9,**(undefined4 **)(param_2 + 0x34));
    }
    *(undefined4 *)(param_2 + 0x34) = 0;
  }
  if (*(char *)(param_2 + 0x18) != '\0') {
    uVar8 = (uint)(*(int *)(param_2 + 0x24) << 0x18) >> 0x1c;
    uVar9 = FUN_0c8ac994(param_1,uVar8);
    iVar6 = FUN_0c8acc88(uVar8);
    iVar7 = FUN_0c8accd8(uVar8);
    func_0x0c596248(uVar9,iVar6 * 0xaf >> 8,iVar7 * 0xaf >> 8);
    iVar6 = (**(code **)(iRam200eb21c + 0x78))(*(undefined4 *)(param_2 + 0x24));
    if ((iVar6 == 0) || (*(code **)(iVar6 + 0x3c) == (code *)0x0)) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
    }
    else {
      (**(code **)(iVar6 + 0x3c))(*(undefined4 *)(param_2 + 0x1c));
    }
    func_0x0c595e38(uVar9,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
    func_0x0c5964b8(uVar9,0x2000);
    if (uVar8 == 10) {
      uVar5 = 7;
      puVar4 = (undefined *)0xc828df9;
    }
    else {
      uVar5 = 0;
      puVar4 = &UNK_0c82b881;
    }
    goto SUB_0c595e50;
  }
  if (puRam2011574c != (undefined4 *)0x0) {
    uVar9 = *puRam2011574c;
    if (*(int *)(param_2 + 0x2c) != 0) {
      if ((iRam20115744 == 0) || (iRam2011571c == 0)) {
        FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
      }
      else {
        puVar2 = (undefined4 *)
                 (**(code **)(iRam2011571c + 0xb0))
                           (iRam2011571c,iRam20115744,uVar9,
                            *(undefined4 *)
                             (*(int *)(*(int *)(param_2 + 0x2c) + 0x10) +
                             *(int *)(param_2 + 0x10) * 4));
        if (puVar2 != (undefined4 *)0x0) {
          if ((iRam20115744 == 0) || (iRam2011571c == 0)) {
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
LAB_0c829f82:
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
            puStack_34 = (undefined4 *)0x0;
          }
          else {
            puStack_34 = (undefined4 *)
                         (**(code **)(iRam2011571c + 0xb0))
                                   (iRam2011571c,iRam20115744,uVar9,puVar2[0xd]);
            if (puStack_34 == (undefined4 *)0x0) goto LAB_0c829f82;
            if (-1 < (int)((uint)*(byte *)(puVar2 + 0x11) << 0x1d)) {
              iVar3 = 0;
LAB_0c829ce2:
              iVar1 = iRam20115744;
              *(undefined4 **)(param_2 + 0x30) = puStack_34;
              *(int *)(param_2 + 0x34) = iVar3;
              if ((iVar1 == 0) || (iRam2011571c == 0)) {
                FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
              }
              else {
                (**(code **)(iRam2011571c + 0xb4))(iRam2011571c,iVar1,uVar9,*puVar2);
              }
              uVar9 = func_0x0c5965a8(param_1);
              func_0x0c5963e8(uVar9,*(undefined4 *)(*(int *)(param_2 + 0x30) + 0x10));
              func_0x0c595e38(uVar9,*(int *)(param_2 + 8) + -3,*(int *)(param_2 + 0xc) + -3);
              if (*(int *)(param_2 + 0x34) != 0) {
                uVar9 = func_0x0c5965a8(param_1);
                func_0x0c5963e8(uVar9,*(undefined4 *)(*(int *)(param_2 + 0x34) + 0x10));
                *(undefined4 *)(param_2 + 0x38) = uVar9;
                func_0x0c5974f0(param_1);
                func_0x0c595e38(uVar9,iVar6 + -3,iVar7 + -3);
                if (((*(int *)(param_2 + 0x2c) != 0) &&
                    (*(char *)(*(int *)(param_2 + 0x2c) + 8) == '\x04')) &&
                   (1 < *(uint *)(param_2 + 0x14))) {
                  func_0x0c596cf0(uVar9,2);
                  func_0x0c596cf0(uVar9,0x4000);
                  uVar5 = 7;
                  puVar4 = (undefined *)0xc828df9;
SUB_0c595e50:
                  (*(code *)0x2c6c0d)(uVar9,puVar4,uVar5,param_2);
                  return;
                }
              }
              return;
            }
            if ((iRam20115744 == 0) || (iRam2011571c == 0)) {
              FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
            }
            else {
              iVar3 = (**(code **)(iRam2011571c + 0xb0))
                                (iRam2011571c,iRam20115744,uVar9,puVar2[0xe]);
              if (iVar3 != 0) goto LAB_0c829ce2;
            }
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
          }
          if ((iRam20115744 == 0) || (iRam2011571c == 0)) {
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
          }
          else {
            (**(code **)(iRam2011571c + 0xb4))(iRam2011571c,iRam20115744,uVar9,*puVar2);
          }
          if (puStack_34 == (undefined4 *)0x0) goto LAB_0c829f18;
          if ((iRam20115744 != 0) && (iRam2011571c != 0)) {
            (**(code **)(iRam2011571c + 0xb4))(iRam2011571c,iRam20115744,uVar9,*puStack_34);
            goto LAB_0c829f18;
          }
        }
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
LAB_0c829f18:
  FUN_0ca4ef40(3,0,0x2ccb1d8c,0x2ccb1358);
  return;
}


