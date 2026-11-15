// FUN_0c7f5b0c @ 0xc7f5b0c  (FUN_0c3a2658)

undefined8 FUN_0c7f5b0c(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iStack_28;
  undefined4 uStack_24;
  int *piStack_18;
  
  uVar4 = uRam2013ceb4;
  uVar1 = set_flex_grow();
  piVar2 = (int *)func_0x0c851a40(param_1);
  pcVar3 = *(code **)(*piVar2 + 0x54);
  iStack_28 = 0x2cda7108;
  uStack_24 = uVar1;
  piStack_18 = &iStack_28;
  if (pcVar3 == (code *)&UNK_0c8b3f11) {
    pcVar3 = (code *)&UNK_0c8b40d9;
  }
  else {
    (*pcVar3)(piVar2,&iStack_28,&UNK_0c8b3f11,pcVar3,uVar4);
    if (piStack_18 != &iStack_28) {
      if (piStack_18 == (int *)0x0) {
        return 0x100000001;
      }
      (**(code **)(*piStack_18 + 0x14))();
      return 0x100000001;
    }
    pcVar3 = *(code **)(iStack_28 + 0x10);
  }
  (*pcVar3)(&iStack_28);
  return 0x100000001;
}


