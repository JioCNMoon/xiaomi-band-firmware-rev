// miwear_sar_rcvr_handler @ 0xc4d78c0  (thumb)

undefined4
miwear_sar_rcvr_handler
          (undefined1 param_1,undefined2 param_2,int param_3,int param_4,int *param_5,
          undefined4 *param_6,undefined4 *param_7)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  
  iStack_38 = 0;
  puVar1 = (undefined1 *)func_0x0c0e0a8c(0x150);
  if (puVar1 == (undefined1 *)0x0) {
    iVar4 = FUN_0c4ca1c8(0x2c7b758c);
    if (iVar4 != 0) {
      func_0x0c0ec318(0x2c7b75c8,0x2c7b7e14);
    }
  }
  else {
    puVar2 = (undefined2 *)func_0x0c0e0aaa(1,0x144);
    if (puVar2 == (undefined2 *)0x0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b758c);
      if (iVar4 == 0) {
        func_0x0c0e0aa0(puVar1);
      }
      else {
        func_0x0c0ec318(0x2c7b75c8,0x2c7b7e14);
        func_0x0c0e0aa0(puVar1);
      }
    }
    else {
      *puVar2 = param_2;
      if ((param_4 != 0) && (param_3 != 0)) {
        func_0x0c4349f0(puVar2 + 2,param_3,param_4);
      }
      *puVar1 = 7;
      puVar1[1] = param_1;
      *(undefined2 *)(puVar1 + 2) = 9;
      func_0x0c4349f0(puVar1 + 8,puVar2,0x144);
      iVar3 = func_0x0c513950(&iStack_38,0x2c7cd844,puVar1);
      iVar4 = iStack_38;
      if ((iVar3 == 0) || (iStack_38 == 0)) {
        iVar4 = FUN_0c4ca1c8(0x2c7b758c);
        if (iVar4 != 0) {
          func_0x0c0ec318(0x2c7b75e8);
          func_0x0c0e0aa0(puVar1);
          func_0x0c0e0aa0(puVar2);
          goto LAB_0c4d7986;
        }
      }
      else {
        iVar3 = func_0x0c0e0a8c(iStack_38);
        if (iVar3 != 0) {
          func_0x0c5131a8(auStack_34,iVar3,iVar4);
          iVar4 = func_0x0c5138d0(auStack_34,0x2c7cd844,puVar1);
          if (iVar4 != 0) {
            *param_5 = iVar3;
            *param_6 = uStack_28;
            *param_7 = puVar1;
            func_0x0c0e0aa0(puVar2);
            return 0;
          }
          func_0x0c0e0aa0(puVar1);
          func_0x0c0e0aa0(puVar2);
          func_0x0c0e0aa0(iVar3);
          goto LAB_0c4d7986;
        }
        iVar4 = FUN_0c4ca1c8(0x2c7b758c);
        if (iVar4 != 0) {
          func_0x0c0ec318(0x2c7b75c8,0x2c7b7e14);
          func_0x0c0e0aa0(puVar1);
          func_0x0c0e0aa0(puVar2);
          goto LAB_0c4d7986;
        }
      }
      func_0x0c0e0aa0(puVar1);
      func_0x0c0e0aa0(puVar2);
    }
  }
LAB_0c4d7986:
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  return 0xffffffff;
}


