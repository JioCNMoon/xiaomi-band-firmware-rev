// FUN_0c306a44 @ 0xc306a44  (thumb)

undefined4 FUN_0c306a44(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  
  iVar2 = iRam20104e0c;
  if (((param_1 != 2) && (iVar2 = iRam20104e08, param_1 != 3)) &&
     (iVar2 = iRam20104e10, param_1 != 1)) {
    FUN_0c12a810(0x2cb599a0,param_1);
    return 0xfffffffc;
  }
  if (iVar2 == 0) {
    FUN_0c12a810(0x2cb599c4,param_1);
LAB_0c306aec:
    uVar3 = 0xfffffff7;
  }
  else {
    iVar4 = iRam200ca738;
    if (iRam200ca738 != 0x200ca734) {
      do {
        iVar1 = FUN_0c2e8f5c(iVar4 + 8,unaff_r7 + 4);
        if (iVar1 == 0) {
          if (iVar4 != 0) {
            iVar2 = FUN_0c2f0934(iVar2,unaff_r7 + 4);
            if (iVar2 == 0) {
              return 0;
            }
            goto LAB_0c306aec;
          }
          break;
        }
        iVar4 = *(int *)(iVar4 + 4);
      } while (iVar4 != 0x200ca734);
    }
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0;
    FUN_0c2e8f68(unaff_r7 + 4,unaff_r7 + 0xc);
    FUN_0c12a810(0x2cb59a68,unaff_r7 + 0xc);
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}


