// FUN_0c627eec @ 0xc627eec  (thumb)

void FUN_0c627eec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iStack_230;
  uint uStack_22c;
  uint uStack_228;
  
  FUN_0c609e7c(param_1,0x2cb4c494,param_3,0x2cc05e04);
  uVar1 = NMkh();
  if ((uVar1 != 0) || (uVar1 = NMkh(param_3), uVar1 != 0)) {
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc0486c);
    iVar2 = FUN_0c6099c8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    if (iVar2 == 0) {
      uVar3 = FUN_0c13083c(uVar1,0x2cc05e0c);
      if (uVar3 == 0) {
        FUN_0c609e20(param_1,uVar1);
      }
      else {
        iVar2 = func_0x0c4c85b0(uVar1);
        FUN_0c60c614(param_1,&iStack_230);
        if (uVar1 < uVar3) {
          FUN_0c60c4d8(&iStack_230,uVar1,uVar3 - uVar1);
          if (uStack_22c <= uStack_228) {
            FUN_0c60c4b8(&iStack_230,1);
          }
          *(undefined1 *)(iStack_230 + uStack_228) = 0x3b;
          uStack_228 = uStack_228 + 1;
        }
        uVar1 = uVar1 + iVar2 + -2;
        FUN_0c60c510(&iStack_230,param_4);
        if (uVar3 < uVar1) {
          if (uStack_22c <= uStack_228) {
            FUN_0c60c4b8(&iStack_230,1);
          }
          *(undefined1 *)(iStack_230 + uStack_228) = 0x3b;
          uStack_228 = uStack_228 + 1;
          FUN_0c60c4d8(&iStack_230,uVar3 + 2,uVar1 - uVar3);
        }
        FUN_0c60c550(&iStack_230);
      }
      goto LAB_0c627fb2;
    }
  }
  FUN_0c609e20(param_1,param_4);
LAB_0c627fb2:
  FUN_0c60a6d8(param_1,0xfffffffd,param_2);
  FUN_0c6090bc(param_1,0xfffffffe);
  return;
}


