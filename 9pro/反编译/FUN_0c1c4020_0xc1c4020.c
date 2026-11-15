//  @ 0xc1c4020  (thumb)

int FUN_0c1c4020(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  func_0x0c066740(param_2,4);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = on_create(param_1);
    puVar6 = puRam200bf320;
    if (iVar1 == 1) {
      for (; puVar6 != (undefined4 *)0x0; puVar6 = *(undefined4 **)((int)puVar6 + iRam200bf31c + 4))
      {
        iVar2 = func_0x0c434c78(param_1,*puVar6);
        if (iVar2 == 0) {
          *param_2 = puVar6[1];
          func_0x0c1d7f98(0x200bf31c,puVar6,puRam200bf320);
          return 1;
        }
      }
    }
    else if ((iVar1 == 0) && (*(int *)(param_1 + 8) == 0)) {
      return 0;
    }
    iVar2 = 0;
    for (puVar6 = puRam200bf2e8; puVar6 != (undefined4 *)0x0;
        puVar6 = *(undefined4 **)((int)puVar6 + iRam200bf2e4 + 4)) {
      if (((code *)*puVar6 != (code *)0x0) &&
         (iVar2 = (*(code *)*puVar6)(puVar6,param_1,param_2), iVar2 == 1)) {
        if (iVar1 != 1) {
          return 1;
        }
        iVar2 = func_0x0c434888(param_1);
        if (iVar2 == 0) {
          uVar5 = 0x69;
          uVar7 = 0x2c74b876;
        }
        else {
          iVar2 = func_0x0c1d78e8(iVar2 + 1);
          if (iVar2 != 0) {
            func_0x0c0669b4(iVar2,param_1);
            uVar3 = func_0x0c1d7f7a(0x200bf31c);
            puVar6 = puRam200bf324;
            if (uRam200bf328 <= uVar3) {
              func_0x0c1d8498(*puRam200bf324);
              func_0x0c1d7ece(0x200bf31c,puVar6);
              func_0x0c1d8498(puVar6);
            }
            piVar4 = (int *)func_0x0c1d7e00(0x200bf31c);
            func_0x0c066740(piVar4,8);
            *piVar4 = iVar2;
            piVar4[1] = *param_2;
            return 1;
          }
          uVar5 = 0x70;
          uVar7 = 0x2c67dc65;
        }
        func_0x0c1d97ec(2,0x2c67dc3f,uVar5,0x2c67e04e,uVar7);
        return 1;
      }
    }
  }
  return iVar2;
}


