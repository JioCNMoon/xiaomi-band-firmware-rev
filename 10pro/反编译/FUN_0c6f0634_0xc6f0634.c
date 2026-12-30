// FUN_0c6f0634 @ 0xc6f0634  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c6f0634(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int aiStack_54 [9];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  
  uStack_64 = param_3;
  uStack_60 = param_2;
  uStack_5c = param_1;
  FUN_0c6f2da4(0x2cd89448,0x2cd89440,0x2cd89424,0x2cd8aa70,0x29c);
  iVar1 = FUN_0c6f0144(uStack_5c);
  if (iVar1 == 0) {
    FUN_0c6f2da4(0x2cd8a1d0,0x2cd89440,0x2cd89424,0x2cd8aa70,0x2a0);
    FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa70,0x2a1,2);
    uRam20137764 = 2;
    uRam20137765 = 2;
    (*pcRam20137760)(0x20137764);
    uVar2 = 99;
  }
  else {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iVar1 = FUN_0c6ef990(uStack_5c,&uStack_30,uStack_64);
    if (((iVar1 == 0) || (iVar1 = FUN_0c6efcb0(uStack_5c,&uStack_30), iVar1 == 0)) ||
       ((char)uStack_30 != '\0')) {
      FUN_0c6f2da4(0x2cd89d90,0x2cd89440,0x2cd89424,0x2cd8aa70,0x2ac,&uStack_30);
      FUN_0c6f2da4(0x2cd8a22c,0x2cd89440,0x2cd89424,0x2cd8aa70,0x2ad,uStack_64);
      func_0x0c4c7f10(0x201377a8,&uStack_30);
      func_0x0c4c7f10(0x201388e0,&uStack_30);
      aiStack_54[1] = 0;
      aiStack_54[2] = 0;
      aiStack_54[3] = 0;
      aiStack_54[4] = 0;
      aiStack_54[5] = 0;
      aiStack_54[6] = 0;
      aiStack_54[7] = 0;
      aiStack_54[8] = 0;
      aiStack_54[0] = 0x20;
      uVar2 = func_0x0c4c85b0(&uStack_30);
      FUN_0c6ef35c(&uStack_30,uVar2,aiStack_54 + 1,aiStack_54);
      piVar3 = aiStack_54 + 1;
      FUN_0c6f2da4(0x2cd8976c,0x2cd89440,0x2cd89424,0x2cd8aa70,0x2b4,piVar3);
      if (pcRam20137758 == (code *)0x0) {
        FUN_0c6f2da4(0x2cd8a324,0x2cd89464,0x2cd89424,0x2cd8aa70,0x2c3,piVar3);
        FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa70,0x2c4,5);
        uRam20137764 = 2;
        uRam20137765 = 5;
        (*pcRam20137760)(0x20137764);
        uVar2 = 99;
      }
      else {
        uStack_10 = 0x13;
        uRam20137880 = 0x42;
        for (iStack_c = 0xf; iStack_c < 0x13; iStack_c = iStack_c + 1) {
          *(undefined1 *)(iStack_c + 0x20137880) =
               *(undefined1 *)((int)&uStack_64 + iStack_c + aiStack_54[0] + 1);
        }
        (*pcRam20137758)(0x20137880,0x13);
        uVar2 = 0;
      }
    }
    else {
      FUN_0c6f2da4(0x2cd8a204,0x2cd89440,0x2cd89424,0x2cd8aa70,0x2a9);
      FUN_0c6f2da4(0x2cd89fa4,0x2cd89464,0x2cd89424,0x2cd8aa70,0x2aa,4);
      uRam20137764 = 2;
      uRam20137765 = 4;
      (*pcRam20137760)(0x20137764);
      uVar2 = 99;
    }
  }
  return uVar2;
}


