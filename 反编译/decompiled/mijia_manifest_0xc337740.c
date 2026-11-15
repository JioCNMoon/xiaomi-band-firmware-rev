/* mijia_manifest @ 0xc337740 */

undefined4 mijia_manifest(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_1c;
  int iStack_18;
  undefined2 uStack_14;
  int iStack_c;
  
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 4) = param_2;
  puVar1 = puRam0c33782c;
  iStack_c = param_3 << 0xe;
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0xc003;
  iVar2 = func_0x0c335910(*puRam0c33782c,&uStack_1c);
  if (iVar2 == 0) {
    uStack_14 = 0;
    uStack_1c._2_2_ = 0;
    uStack_1c._0_2_ = 0xc104;
    iStack_18 = iVar2;
    iVar2 = func_0x0c335910(*puVar1,&uStack_1c);
    if (iVar2 == 0) {
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x1d0);
      iVar2 = func_0x0c335910(*puVar1,&uStack_1c,2);
      if (iVar2 == 0) {
        return 0;
      }
      func_0x0c130d74(3,uRam0c337840);
      func_0x0c130d74(3,uRam0c337844);
    }
    else {
      func_0x0c130d74(3,uRam0c337830);
      func_0x0c130d74(3,uRam0c33783c,uRam0c337834);
    }
  }
  else {
    func_0x0c130d74(3,uRam0c337830);
    func_0x0c130d74(3,uRam0c337838,uRam0c337834);
  }
  return 0xffffffff;
}

