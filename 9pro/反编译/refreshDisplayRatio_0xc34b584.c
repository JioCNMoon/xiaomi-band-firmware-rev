// refreshDisplayRatio @ 0xc34b584  (thumb)

undefined4 refreshDisplayRatio(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  char cStack_21;
  
  uVar7 = FUN_0c34a950();
  iVar1 = (int)uVar7;
  if (iVar1 == 0) {
    uVar3 = 0x2c7057ce;
  }
  else {
    piVar5 = (int *)*in_stack_00000004;
    uVar6 = in_stack_00000004[1];
    uVar7 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar7 >> 0x20),piVar5,uVar6,0x2c705c51);
    func_0x0c35e5e0(1,0x2c705c78,0x2c705c5e,0xed);
    iVar2 = func_0x0c35ca18(param_1,&cStack_21,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 8) = 4;
      if ((cStack_21 == '\0') ||
         (((pcRam200d2fa8 != (code *)0x0 && (*(int *)(iVar1 + 0x20) != 0)) &&
          (iVar2 = (*pcRam200d2fa8)(*(int *)(iVar1 + 0x20),0), iVar2 == 0)))) {
        if (((pcRam200d2fa0 != (code *)0x0) && (*(int *)(iVar1 + 0x20) != 0)) &&
           (iVar2 = (*pcRam200d2fa0)(*(int *)(iVar1 + 0x20),cStack_21,&UNK_0c3ccaf9), iVar2 == 0)) {
          if (0xfffffff4 < uVar6) {
            *piVar5 = *piVar5 + 1;
          }
          *(int **)(iVar1 + 0x10) = piVar5;
          *(uint *)(iVar1 + 0x14) = uVar6;
          return 1;
        }
        uVar4 = 0xfb;
        uVar3 = 0x2c705ce8;
      }
      else {
        uVar4 = 0xf5;
        uVar3 = 0x2c705caf;
      }
      func_0x0c35e5e0(3,uVar3,0x2c705c5e,uVar4);
      return 0;
    }
    uVar3 = 0x2c70b2ce;
  }
  uVar3 = func_0x0c14da0e(param_1,uVar3);
  return uVar3;
}


