// FUN_0c4f83b0 @ 0xc4f83b0  (thumb)

void FUN_0c4f83b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  FUN_0c130d20(6,0x2cbbe3b8,0x2cb7aa24,0x2cd2ba30);
  uVar1 = func_0x0c4c8dc0();
  iVar2 = FUN_0c4c34c8(param_1,0xcc0);
  if (iVar2 != 0xcc0) {
    FUN_0c4c30ec();
    iVar2 = FUN_0c4ce094(10,0);
    if (iVar2 != 0) {
      iVar7 = 0;
      iVar6 = param_1;
      do {
        uVar4 = FUN_0c4f81a4(iVar2);
        puVar5 = (undefined4 *)FUN_0c4f7e08(uVar4,0x3a);
        *(int *)(iVar6 + 4) = iVar2;
        *(undefined4 *)(iVar6 + 0x10) = 2;
        *(undefined4 *)(iVar6 + 0x14) = 0;
        if (puVar5 != (undefined4 *)0x0) {
          *(undefined4 *)(iVar6 + 0x10) = 1;
          uVar3 = FUN_0c4f7af4(puVar5,*puVar5,4);
          *(undefined4 *)(iVar6 + 0xc) = uVar3;
          *(undefined4 *)(iVar6 + 8) = *puVar5;
        }
        FUN_0c4f75d8(uVar4);
        iVar2 = FUN_0c4ce094(10,iVar7,0);
        if (iVar2 == 0) break;
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x14;
      } while (iVar7 != 0xa3);
    }
    FUN_0c130d20(6,0x2cbbe3e0,0x2cb7aa24,0x2cd2ba14);
    FUN_0c4c3058(param_1,0xcc0);
  }
  FUN_0c130d20(6,0x2cbbe404,0x2cb7aa24,0x2cd2ba30);
  uVar1 = func_0x0c4c8558(uVar1);
  FUN_0c130d20(6,0x2cbbe42c,0x2cb7aa24,0x2cd2ba30,uVar1);
  return;
}


