//  @ 0xc3d4d30  (thumb)

/* WARNING: Possible PIC construction at 0x0c3d4e06: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3d4e0a) */
/* WARNING: Removing unreachable block (ram,0x0c3d4d04) */

void FUN_0c3d4d30(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (in_ZR || in_NG != in_OV) {
    unaff_r4 = 10;
    param_2 = (undefined4 *)0x83;
  }
  else {
    *(undefined1 *)(unaff_r7 + 0xc) = param_4;
  }
  if (param_2[1] != *(int *)(unaff_r4 + 0x20)) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *(undefined4 *)(unaff_r4 + 0x1c) = *param_2;
    *(undefined4 *)(unaff_r4 + 0x20) = uVar1;
    *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
    uStack_2c = *param_2;
    uStack_28 = param_2[1];
    uVar1 = param_2[2];
    for (iVar3 = *(int *)(unaff_r4 + 0xc); iVar3 != unaff_r4 + 8; iVar3 = *(int *)(iVar3 + 4)) {
      uStack_2c = CONCAT22(uStack_2c._2_2_,*(undefined2 *)(iVar3 + 8));
      if (*(char *)(param_2 + 2) == '\0') {
        uStack_28 = FUN_0c3d4324(param_2[1]);
      }
      if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
        (**(code **)(iVar3 + 0x10))
                  (*(undefined4 *)(iVar3 + 0xc),uStack_2c,uStack_28,uVar1,
                   *(undefined4 *)(iVar3 + 0x18));
      }
    }
  }
  return;
}


