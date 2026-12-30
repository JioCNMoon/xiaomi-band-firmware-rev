// FUN_0c6f8b7c @ 0xc6f8b7c  (thumb)

int FUN_0c6f8b7c(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 auStack_24 [2];
  undefined4 *puVar5;
  
  auStack_24[0] = 0;
  iVar1 = func_0x0c4c85b0(param_4);
  if (iVar1 == 0x40) {
    if (0x60 < param_3) {
      uVar2 = FUN_0c6f9194(param_1,auStack_24,0x40);
      FUN_0c6fc94c(param_4,uVar2);
      puVar3 = (undefined4 *)FUN_0c6f9e94(param_3 + 4);
      if (param_8 == '\x01') {
        func_0x0c4c8db0(puVar3,param_2,0x60);
        puVar3[0x18] = param_3 - 0x60;
        func_0x0c4c8db0(puVar3 + 0x19,param_2 + 0x18,param_3 - 0x60);
      }
      else if (param_8 == '\x03') {
        puVar4 = param_2;
        puVar6 = puVar3;
        do {
          puVar5 = puVar4 + 1;
          *puVar6 = *puVar4;
          puVar4 = puVar5;
          puVar6 = puVar6 + 1;
        } while (puVar5 != param_2 + 0x10);
        puVar3[0x18] = param_3 - 0x60;
        param_2 = (undefined4 *)((int)param_2 + (param_3 - 0x20));
        func_0x0c4c8db0(puVar3 + 0x19);
        puVar4 = puVar3 + 0x10;
        puVar6 = param_2;
        do {
          puVar5 = puVar6 + 1;
          *puVar4 = *puVar6;
          puVar4 = puVar4 + 1;
          puVar6 = puVar5;
        } while (puVar5 != param_2 + 8);
      }
      iVar1 = FUN_0c6fa288(param_1,puVar3,uVar2,param_6,param_7);
      if (iVar1 < 0) {
        (*pcRam20138f5c)(0x2ccd3475,iVar1);
      }
      FUN_0c6f91c8(param_1,auStack_24[0]);
      FUN_0c6f9ea0(puVar3);
      return iVar1;
    }
    (*pcRam20138f5c)(0x2ccd344e);
  }
  else {
    (*pcRam20138f5c)(0x2ccd341e,0);
  }
  return -0x2711;
}


