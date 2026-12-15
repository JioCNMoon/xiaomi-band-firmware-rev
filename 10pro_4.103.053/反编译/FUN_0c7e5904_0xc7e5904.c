// FUN_0c7e5904 @ 0xc7e5904  (thumb)

void FUN_0c7e5904(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_58 [2];
  undefined1 auStack_50 [40];
  undefined1 uStack_28;
  
  func_0x0c5971f8();
  uVar1 = func_0x0c597298();
  iVar2 = func_0x0c597408(param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cca4700,0x2cc966e4,0x2cde7780);
  }
  else {
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x94))(*(int *)(iRam201122c8 + 0x24),1);
    func_0x0c5964b8(uVar1,2);
    iVar3 = *(int *)(iRam201122c8 + 0x24);
    pcVar4 = *(code **)(iVar3 + 0x90);
    uVar1 = FUN_0c79f528(iVar2);
    (*pcVar4)(iVar3,uVar1);
    auStack_58[0] = FUN_0c79f528(iVar2);
    FUN_0c79f538(auStack_50,iVar2);
    uStack_28 = 0;
    if (*(int *)(iRam201122c8 + 4) != 0) {
      FUN_0c79f528(iVar2);
      iVar3 = FUN_0c778554();
      if (iVar3 != 0) {
        iVar3 = FUN_0c7bc7e8(*(undefined4 *)(iRam201122c8 + 4));
        if (iVar3 == 0) {
          iVar3 = *(int *)(iRam201122c8 + 0x24);
          pcVar4 = *(code **)(iVar3 + 0x70);
          uVar1 = FUN_0c79f528(iVar2);
          FUN_0c79f538(&uStack_80,iVar2);
          (*pcVar4)(iVar3,uVar1,uStack_80,uStack_7c,uStack_78,uStack_74,uStack_70,uStack_6c,
                    uStack_68,uStack_64,uStack_60,uStack_5c);
          return;
        }
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x6c))
                  (*(int *)(iRam201122c8 + 0x24),auStack_58);
        return;
      }
    }
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x6c))(*(int *)(iRam201122c8 + 0x24),auStack_58);
  }
  return;
}


