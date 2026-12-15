// FUN_0cb34f24 @ 0xcb34f24  (thumb)

undefined4 FUN_0cb34f24(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int aiStack_88 [2];
  int iStack_80;
  int *piStack_7c;
  int iStack_70;
  int *piStack_6c;
  int iStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(undefined4 *)*param_1 = 0;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(undefined1 *)(*param_1 + 8) = 0;
  *(undefined4 *)(*param_1 + 0x38) = 0;
  *(undefined4 *)(*param_1 + 0x3c) = 0;
  iVar1 = FUN_0cb34154(0x2014bb78);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(int *)(*param_1 + 0xc) = iVar1;
    uStack_24 = 0xcb34cd9;
    uStack_20 = 0xcb34949;
    uStack_1c = 0xcb348fd;
    puVar4 = (undefined4 *)*param_1;
    iStack_2c = iVar1;
    piStack_28 = param_1;
    uVar2 = FUN_0cb31088(&iStack_2c);
    *puVar4 = uVar2;
    if (*(int *)*param_1 == 0) {
      FUN_0cb341f4(iVar1);
      uVar2 = 0;
    }
    else {
      func_0x0cbbb388(&iStack_70,0x2014bbf8,0x44);
      iVar5 = *param_1;
      iStack_70 = iVar1;
      piStack_6c = param_1;
      uVar2 = FUN_0cb33e38(&iStack_70);
      *(undefined4 *)(iVar5 + 4) = uVar2;
      puVar4 = (undefined4 *)*param_1;
      if (puVar4[1] == 0) {
        FUN_0cb31118(*puVar4);
        uVar2 = 0;
        *(undefined4 *)*param_1 = 0;
        FUN_0cb341f4(iVar1);
      }
      else {
        iVar5 = *(int *)(puVar4[6] + 4);
        if (999 < iVar5 - 1U) {
          iVar5 = 0x78;
        }
        iStack_80 = iVar1;
        piStack_7c = param_1;
        iVar3 = FUN_0cb34a2c(&iStack_80,iVar5);
        param_1[4] = 0;
        param_1[3] = iVar3;
        (*pcRam2014bbf0)(0,aiStack_88);
        param_1[5] = aiStack_88[0];
        param_1[6] = iVar5;
        if (iVar3 == 0) {
          (*pcRam2014bb7c)(0,2,0x2cd1a59c,0x2cd1a780);
        }
        FUN_0cb34250(iVar1);
        if (iVar3 != 0) {
          FUN_0cb347c0(iVar3);
        }
        FUN_0cb337cc(*(undefined4 *)(*param_1 + 4));
        FUN_0cb31118(*(undefined4 *)*param_1);
        FUN_0cb341f4(iVar1);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


