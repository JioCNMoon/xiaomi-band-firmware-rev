// FUN_0cb306bc @ 0xcb306bc  (thumb)

undefined4 FUN_0cb306bc(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [12];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if (param_2 != 0) {
    if (param_1 == (int *)0x0) {
      uVar1 = 1;
    }
    else if (*param_1 == 0) {
      uVar1 = 1;
    }
    else if (param_1[1] == 0) {
      uVar1 = 1;
    }
    else if (param_1[2] == 0) {
      uVar1 = 1;
    }
    else {
      FUN_0cb3057c(auStack_40);
      iStack_34 = *param_1;
      iStack_30 = param_1[1];
      iStack_2c = param_1[2];
      iStack_28 = param_1[3];
      iStack_24 = param_1[4];
      iStack_20 = param_1[5];
      iStack_1c = param_1[6];
      uVar1 = FUN_0cb305b0(auStack_40);
      iVar2 = FUN_0cb3482c();
      if (iVar2 == 0) {
        uVar1 = 2;
      }
      else {
        FUN_0cb305dc(auStack_40,iVar2);
        uStack_48 = 2;
        uStack_50 = 0x2cd1926c;
        iStack_4c = param_1[7];
        uStack_44 = 0;
        uStack_54 = 0;
        uStack_58 = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        iStack_60 = iVar2;
        uStack_5c = uVar1;
        iVar3 = FUN_0cb3503c(param_2,&uStack_50,&uStack_58,&iStack_60,0xcb30651,&uStack_68);
        FUN_0cb34b40(iVar2);
        if (iVar3 == 0) {
          uVar1 = 3;
        }
        else {
          uVar1 = 0;
        }
      }
    }
    return uVar1;
  }
  return 1;
}


