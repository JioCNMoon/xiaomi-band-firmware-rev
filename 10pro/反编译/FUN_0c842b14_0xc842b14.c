// FUN_0c842b14 @ 0xc842b14  (thumb)

undefined4 FUN_0c842b14(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = *(undefined4 **)(unaff_r7 + 0x34);
  iVar1 = FUN_0c81f69c();
  if (iVar1 == 0) {
    FUN_0c85475c(2,0x2cc9d79c,0x2cca3468,0x1f);
  }
  else {
    iVar1 = FUN_0c820574();
    if (iVar1 == 0) {
      FUN_0c85475c(2,0x2cca3480,0x2cca3468,0x23);
    }
    else {
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
      uVar5 = execute_scene(param_1,1,puVar2[2],puVar2[3]);
      iVar1 = FUN_0c7d63b8(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar3,uVar4);
      if ((iVar1 != 0) && ((int)uVar5 != 0)) {
        uVar6 = app_signal(param_1,0,uVar3,uVar4);
        uVar3 = (undefined4)uVar6;
        iVar1 = FUN_0c7d6290();
        if (iVar1 != 0) {
          goto_sport_waiting_page(param_1);
        }
        *unaff_r7 = 0;
        iVar1 = FUN_0c82a564(param_1,0,uVar3,(int)((ulonglong)uVar6 >> 0x20));
        if (iVar1 == 0) {
          return uVar3;
        }
        FUN_0c82a618((int)uVar5,*unaff_r7);
        return uVar3;
      }
    }
  }
  return 0;
}


