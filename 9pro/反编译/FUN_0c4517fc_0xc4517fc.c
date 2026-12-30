// FUN_0c4517fc @ 0xc4517fc  (thumb)

undefined4
FUN_0c4517fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_440;
  undefined1 auStack_43c [12];
  int iStack_430;
  undefined1 auStack_428 [1028];
  
  iVar1 = icon_click_cb(0x2c658b15);
  iVar2 = iVar1;
  if ((iVar1 == 0) &&
     (((iVar2 = FUN_0c45b3ec(auStack_43c,auStack_428,0x400,&iStack_440), iVar2 != 0 ||
       (iStack_440 == 0)) || (iVar2 = iStack_430, iStack_430 == 0)))) {
    uVar3 = 1;
  }
  else {
    iVar2 = FUN_0c137094(0x2c77c933,iVar2,0x2c65f041);
    if (iVar2 == 0) {
      (*pcRam200a19cc)(iVar1);
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = unregister_guesture_action(param_1,param_2,param_3,param_4,param_5,iVar2);
      (*pcRam200a19cc)(iVar2);
      (*pcRam200a19cc)(iVar1);
    }
  }
  return uVar3;
}


