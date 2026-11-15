//  @ 0xc251898  (thumb)

/* WARNING: Instruction at (ram,0x0c251a28) overlaps instruction at (ram,0x0c251a26)
    */
/* WARNING: Removing unreachable block (ram,0x0c251946) */
/* WARNING: Removing unreachable block (ram,0x0c251a0a) */
/* WARNING: Removing unreachable block (ram,0x0c2518a2) */
/* WARNING: Removing unreachable block (ram,0x0c2518dc) */
/* WARNING: Removing unreachable block (ram,0x0c2518e0) */
/* WARNING: Removing unreachable block (ram,0x0c2518e8) */
/* WARNING: Removing unreachable block (ram,0x0c2518ec) */
/* WARNING: Removing unreachable block (ram,0x0c2518fa) */
/* WARNING: Removing unreachable block (ram,0x0c2518fe) */
/* WARNING: Removing unreachable block (ram,0x0c25189e) */
/* WARNING: Removing unreachable block (ram,0x0c251942) */
/* WARNING: Removing unreachable block (ram,0x0c251a28) */
/* WARNING: Removing unreachable block (ram,0x0c25194a) */
/* WARNING: Removing unreachable block (ram,0x0c251952) */

void FUN_0c251898(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int iVar4;
  int iVar5;
  char in_ZR;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iVar2 = iRam200ccc60;
  if (in_ZR != '\0') {
    if (in_ZR == '\0') {
      bVar1 = *(byte *)(param_1 + 8);
      *(char *)(unaff_r7 + 4) = (char)param_3;
      iVar2 = iRam200ccc60;
      switch(bVar1 & 0x7f) {
      case 8:
        func_0x0c3ddc68(unaff_r7 + 4);
        return;
      case 9:
        if (iRam200ccc60 != 0) {
          uVar3 = func_0x0c0645e0(0x2c6ac269,param_2,param_3);
          func_0x0c1e3e08(iVar2,uVar3);
code_r0x0c251a5c:
          func_0x0c1bbaba(iRam200ccc60,1);
          return;
        }
        break;
      case 10:
        if (iRam200ccc60 != 0) {
          func_0x0c1bba44(iRam200ccc60,1);
          return;
        }
        break;
      case 0xb:
        if (iRam200ccc60 != 0) goto code_r0x0c251a5c;
        break;
      default:
        goto LAB_0c251a44;
      }
      func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afb35);
LAB_0c251a44:
      return;
    }
    iVar4 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0xc);
    iVar5 = *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + 8) + 0xc);
    unaff_r5 = *(undefined4 *)(iVar5 + 4);
    unaff_r7 = *(int *)(iVar5 + 0xc);
    unaff_r4 = *(undefined4 *)(*(int *)(iVar4 + 8) + 8);
  }
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
  uStack_1c._0_1_ = 2;
  uStack_10 = unaff_r4;
  uStack_c = unaff_r5;
  iStack_8 = unaff_r7;
  switch(bRam00000014 & 0x7f) {
  case 8:
    func_0x0c3ddc68(&uStack_1c);
    return;
  case 9:
    if (iRam200ccc60 != 0) {
      uVar3 = func_0x0c0645e0(0x2c6a8d58);
      func_0x0c1e3e08(iVar2,uVar3);
code_r0x0c2519c4:
      func_0x0c1bbaba(iRam200ccc60,1);
      return;
    }
    break;
  case 10:
    if (iRam200ccc60 != 0) {
      func_0x0c1bba44(iRam200ccc60,1);
      return;
    }
    break;
  case 0xb:
    if (iRam200ccc60 != 0) goto code_r0x0c2519c4;
    break;
  default:
    goto LAB_0c2519ac;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6af948);
LAB_0c2519ac:
  return;
}


