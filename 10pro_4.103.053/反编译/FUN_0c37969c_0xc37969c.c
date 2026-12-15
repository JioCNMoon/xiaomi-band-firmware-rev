// FUN_0c37969c @ 0xc37969c  (thumb)

undefined4 FUN_0c37969c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  
  if ((param_3 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc08b24,0x2cda3004,0x40);
  }
  else {
    uVar1 = func_0x0c5975d8(param_2);
    if (uVar1 < 0xc) {
      iVar2 = FUN_0c36f068(3,2,0xc);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc08a70,0x2cda3004,0x4c);
      }
      else {
        FUN_0ca46938(&uStack_24,0xc,0x2cbe8de4,param_2);
        *(undefined4 *)(iVar2 + 0xc) = uStack_24;
        *(undefined4 *)(iVar2 + 0x10) = uStack_20;
        *(undefined4 *)(iVar2 + 0x14) = uStack_1c;
        puVar3 = (undefined2 *)FUN_0c36e4bc(iVar2,uStack_20,uStack_1c,auStack_18);
        if (puVar3 != (undefined2 *)0x0) {
          FUN_0ca4ef40(6,0,0x2cc08af4,0x2cda3004,0x5b,*puVar3);
          if (puVar3[2] == 2) {
            func_0x0c595e30(param_3,puVar3 + 6,100);
          }
          FUN_0c36f0a4(iVar2);
          FUN_0c36f0a4(puVar3);
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cc08acc,0x2cda3004,0x56);
        FUN_0c36f0a4(iVar2);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc08b58,0x2cda3004,0x45);
    }
  }
  return 0xffffffff;
}


