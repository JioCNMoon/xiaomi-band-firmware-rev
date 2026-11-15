// app_phone_data_init @ 0xc0e8b98  (thumb)

int app_phone_data_init(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,
                       int param_5,undefined2 param_6,int param_7,ushort param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_b5;
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [64];
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  uStack_68 = 0;
  func_0x0c4349c0(auStack_64,0,0x3c);
  if (param_3 == (undefined4 *)0x0) {
    if (param_4 == 0) {
      param_4 = 0x20;
      param_3 = &uStack_68;
      goto LAB_0c0e8bd4;
    }
  }
  else {
LAB_0c0e8bd4:
    iVar3 = func_0x0c0ab814(0x2c626188,param_3,param_4,param_1,param_2,auStack_a8);
    if (iVar3 != 0) goto LAB_0c0e8cd0;
    if (param_7 != 0) {
      if (param_5 == 0) {
        param_5 = 0x2c62996e;
        param_6 = 0;
      }
      uVar5 = (uint)(param_8 >> 5);
      if ((param_8 & 0x1f) != 0) {
        uVar5 = uVar5 + 1;
      }
      if (uVar5 < 0x100) {
        func_0x0c0a616c(auStack_b4);
        iVar1 = func_0x0c0a6c00(auStack_b4,0x2c626188,1);
        iVar3 = iVar1;
        if (iVar1 == 0) {
          func_0x0c4349c0(&uStack_68,0,0x20);
          uVar2 = 0;
          for (uVar4 = 1; iVar3 = iVar1, uVar4 <= uVar5; uVar4 = uVar4 + 1) {
            uStack_b5 = (undefined1)uVar4;
            iVar3 = func_0x0c0a95bc(auStack_b4,auStack_a8,0x20);
            if ((((iVar3 != 0) || (iVar3 = func_0x0c0a90c4(auStack_b4,&uStack_68,uVar2), iVar3 != 0)
                 ) || (iVar3 = func_0x0c0a90c4(auStack_b4,param_5,param_6), iVar3 != 0)) ||
               ((iVar3 = func_0x0c0a90c4(auStack_b4,&uStack_b5,1), iVar3 != 0 ||
                (iVar3 = func_0x0c0a9670(auStack_b4,&uStack_68), iVar3 != 0)))) break;
            func_0x0c4349f0(param_7,&uStack_68);
            uVar2 = 0x20;
            param_7 = param_7 + 0x20;
          }
        }
        func_0x0c0a6b70(auStack_b4);
        func_0x0c0a64b0(&uStack_68,0x40);
        goto LAB_0c0e8cd0;
      }
    }
  }
  iVar3 = -0x5f80;
LAB_0c0e8cd0:
  func_0x0c0a64b0(auStack_a8,0x40);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return iVar3;
}


