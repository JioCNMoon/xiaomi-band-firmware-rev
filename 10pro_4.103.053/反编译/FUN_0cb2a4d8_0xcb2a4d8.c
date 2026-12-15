// FUN_0cb2a4d8 @ 0xcb2a4d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0cb2a4d8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint auStack_44 [8];
  
  auStack_44[1] = 0;
  auStack_44[2] = 0;
  auStack_44[3] = 0;
  auStack_44[4] = 0;
  auStack_44[5] = 0;
  auStack_44[6] = 0;
  auStack_44[0] = 0x18;
  FUN_0cb2a2d0(auStack_44 + 1,auStack_44);
  uStack_4c = 0;
  uStack_48 = 0;
  iVar1 = FUN_0cb2a438(&uStack_4c);
  if (iVar1 == 0) {
    uStack_54 = 0;
    uStack_50 = 0;
    iVar1 = FUN_0cb2a3fc(&uStack_54);
    if (iVar1 == 0) {
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_70 = 0x18;
      FUN_0cb2a338(&uStack_6c,&uStack_70);
      uVar5 = auStack_44[0];
      if (auStack_44[0] < 0x10) {
        iVar2 = func_0x0cbbb1f8(&uStack_6c);
        iVar3 = func_0x0cbbb1f8(&uStack_4c);
        iVar4 = func_0x0cbbb1f8(&uStack_54);
        if (*param_2 < uVar5 + iVar2 + iVar3 + iVar4 + 7) {
          iVar1 = 0xf;
        }
        else {
          FUN_0ca46938(param_1,*param_2,0x2cd173bc,&uStack_54,&uStack_4c,auStack_44 + 1,&uStack_6c);
          uVar5 = func_0x0cbbb1f8(param_1);
          *param_2 = uVar5;
          FUN_0cb2a138(0x2cd173cc,0x2cbbff2c,0x2cd171e8,0x2ce93688,0x155,&uStack_54);
          FUN_0cb2a138(0x2cd173f8,0x2cbbff2c,0x2cd171e8,0x2ce93688,0x156,&uStack_4c);
          FUN_0cb2a138(0x2cd17424,0x2cbbff2c,0x2cd171e8,0x2ce93688,0x157,auStack_44 + 1);
          FUN_0cb2a138(0x2cd17450,0x2cbbff2c,0x2cd171e8,0x2ce93688,0x158,&uStack_6c);
          FUN_0cb2a138(0x2cd1747c,0x2cbbff2c,0x2cd171e8,0x2ce93688,0x159,param_1);
        }
      }
      else {
        iVar1 = 0x13;
      }
    }
  }
  return iVar1;
}


