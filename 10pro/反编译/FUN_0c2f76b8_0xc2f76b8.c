// FUN_0c2f76b8 @ 0xc2f76b8  (thumb)

undefined4 FUN_0c2f76b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c1105e8(0x2cb5487c,0x1ff,param_3,param_4,param_4);
  if (iVar1 == -1) {
    piVar2 = (int *)FUN_0c1245bc();
    if (*piVar2 == 0x11) goto LAB_0c2f76ca;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = 0x2cb54888;
LAB_0c2f772a:
    FUN_0c130d20(3,uVar4,*puVar3);
    FUN_0c130d20(6,0x2cb548b4,0xffffffff);
  }
  else {
LAB_0c2f76ca:
    iVar1 = FUN_0c1105e8(0x2cb548d8,0x1ff);
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0c1245bc();
      if (*piVar2 != 0x11) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar4 = 0x2cb548e8;
        goto LAB_0c2f772a;
      }
    }
    FUN_0c130d20(6,0x2cb548b4,0);
    FUN_0c3040f0();
    FUN_0c2f1fc8();
    FUN_0c302388();
    FUN_0c302f78();
    eventName();
    FUN_0c3005e0();
    FUN_0c2f51ac();
    FUN_0c2f1a24();
    iVar1 = FUN_0c2fa82c();
    if (iVar1 == 0) {
      iVar1 = FUN_0c3042a4(7);
      if (iVar1 != 0) {
        FUN_0c130d20(7,0x2cb54918,0x2ccfede8);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


