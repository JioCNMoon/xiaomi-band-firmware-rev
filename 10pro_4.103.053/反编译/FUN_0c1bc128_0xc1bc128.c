// FUN_0c1bc128 @ 0xc1bc128  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19d3d2) */
/* WARNING: Removing unreachable block (ram,0x0c19d3e4) */
/* WARNING: Removing unreachable block (ram,0x0c19d3f2) */
/* WARNING: Removing unreachable block (ram,0x0c19d400) */
/* WARNING: Removing unreachable block (ram,0x0c19d42a) */

void FUN_0c1bc128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iStack_230;
  uint uStack_22c;
  uint uStack_228;
  
  FUN_0c19e1b0(param_1,0x2cbf3b7c);
  uVar1 = FUN_0ca3ffd0();
  if ((uVar1 != 0) || (uVar1 = FUN_0ca3ffd0(param_3), uVar1 != 0)) {
    FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbcb88);
    iVar2 = FUN_0c19dce0(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (iVar2 == 0) {
      uVar3 = FUN_0ca4ea60(uVar1,0x2cbbe2a0);
      if (uVar3 == 0) {
        FUN_0c19e154(param_1,uVar1);
      }
      else {
        iVar2 = func_0x0c5975d8(uVar1);
        FUN_0c1a085c(param_1,&iStack_230);
        if (uVar1 < uVar3) {
          FUN_0c1a0440(&iStack_230,uVar1,uVar3 - uVar1);
          if (uStack_22c <= uStack_228) {
            FUN_0c1a041c(&iStack_230,1);
          }
          *(undefined1 *)(iStack_230 + uStack_228) = 0x3b;
          uStack_228 = uStack_228 + 1;
        }
        uVar1 = uVar1 + iVar2 + -2;
        FUN_0c1a0478(&iStack_230,param_4);
        if (uVar3 < uVar1) {
          if (uStack_22c <= uStack_228) {
            FUN_0c1a041c(&iStack_230,1);
          }
          *(undefined1 *)(iStack_230 + uStack_228) = 0x3b;
          uStack_228 = uStack_228 + 1;
          FUN_0c1a0440(&iStack_230,uVar3 + 2,uVar1 - uVar3);
        }
        FUN_0c1a04b8(&iStack_230);
      }
      goto code_r0x0c19d3c4;
    }
  }
  FUN_0c19e154(param_1,param_4);
code_r0x0c19d3c4:
  FUN_0c19ea14(param_1,0xfffffffd,param_2);
  iVar2 = (int)*(short *)(*(int *)(param_1 + 0x14) + 0x20);
  if (iVar2 + 1 < 0 != SCARRY4(iVar2,1)) {
    FUN_0c1a87b4(param_1,*(int *)(param_1 + 0xc) + -0x10,0);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    return;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  return;
}


