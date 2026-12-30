// FUN_0c9f1d1c @ 0xc9f1d1c  (thumb)

undefined4 FUN_0c9f1d1c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  FUN_0c609e20(param_1,0x2ccbb08c);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 < 1) {
    FUN_0c60b864(param_1,0x2ccbb09c);
    FUN_0c6090bc(param_1,0xfffffffe);
  }
  else {
    piVar3 = (int *)FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
      uVar4 = FUN_0c609a48(param_1,1,0);
      iVar2 = 0;
      do {
        iVar5 = func_0x0ca00a48(uVar4,*(undefined4 *)(iVar2 * 8 + 0x2cdc19f8));
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        if (iVar5 == 0) {
          uVar7 = *(uint *)(iVar1 + 0x2cdc19fc);
          if (uVar7 != 0xffff) {
            puVar6 = (undefined4 *)detail_new_page(param_1,2);
            if (puVar6 == (undefined4 *)0x0) {
              uVar4 = FUN_0c60b8d8(param_1,2,0x2ccbb0e8);
            }
            else {
              iVar2 = FUN_0c9ec068(param_1,3);
              if (iVar2 == 0) {
                uVar4 = FUN_0c60b8d8(param_1,3,0x2ccbb0f8);
                return uVar4;
              }
              FUN_0c9eb7dc(param_1,2);
              iVar2 = burial_point_page_view_event(param_1,0xffffffff,0x2ccbb108);
              if (iVar2 != 5) {
                FUN_0c6090bc(param_1,0xfffffffe);
                FUN_0c60a3cc(param_1,0,0);
                FUN_0c609338(param_1,0xffffffff);
                FUN_0c60a6d8(param_1,0xfffffffd,0x2ccbb108);
              }
              FUN_0c60a338(param_1,0xffffffff,uVar7,0);
              iVar2 = FUN_0c6093a8(param_1,0xffffffff);
              if (0 < iVar2) {
                FUN_0c130d20(4,0x2ccbb114,0x2cb89a74,0x2cdc19b0,uVar7);
                FUN_0c9c0d0c(*piVar3,uVar7 & 0xffff,*puVar6);
              }
              FUN_0c6090bc(param_1,0xfffffffe);
              FUN_0c609338(param_1,3);
              FUN_0c60a980(param_1,0xfffffffe,uVar7,0);
              FUN_0c9c0b74(*piVar3,uVar7 & 0xffff,*puVar6,&UNK_0cab20bd,0,param_1);
              func_0x0ca002d0(*puVar6,&UNK_0cab1fc9,0x24,param_1);
              uVar4 = 0;
            }
            return uVar4;
          }
          break;
        }
      } while (iVar2 != 0x88);
      FUN_0c130d20(3,0x2ccbb0ac,0x2cb89a74,0x2cdc19b0,uVar4);
      uVar4 = FUN_0c60b8d8(param_1,1,0x2ccbb0d0);
      return uVar4;
    }
  }
  uVar4 = FUN_0c60b864(param_1,0x2ccbb09c);
  return uVar4;
}


