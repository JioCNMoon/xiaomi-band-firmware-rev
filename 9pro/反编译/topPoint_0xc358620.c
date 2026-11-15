// topPoint @ 0xc358620  (thumb)

undefined8
topPoint(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
        undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar1 = func_0x0c152346(param_3,param_4,uRam200d59b4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    func_0x0c35ca36(param_1,&uStack_14,*param_6,param_6[1]);
    if (*(int *)(iVar1 + 8) != 0) {
      func_0x0c138714(*(undefined4 *)(*(int *)(iVar1 + 8) + 0x18),0x9b,uStack_14);
    }
    uVar2 = 1;
  }
  return CONCAT44(1,uVar2);
}


