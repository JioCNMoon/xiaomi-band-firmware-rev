// FUN_0c64e318 @ 0xc64e318  (thumb)

undefined4
FUN_0c64e318(undefined4 param_1,undefined4 *param_2,int param_3,short *param_4,short param_5,
            ushort param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uStack_34;
  undefined4 uStack_32;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  int iStack_28;
  short sStack_24;
  
  uVar1 = FUN_0c64a3cc(param_2,1);
  uStack_32 = *param_2;
  uStack_2e = *(undefined2 *)(param_2 + 1);
  uStack_34 = (undefined2)uVar1;
  iVar2 = FUN_0c646a88();
  if ((iVar2 == 0) || (iVar2 = FUN_0c646a1c(), iVar2 == 0)) {
    if ((param_3 == 4) && (param_5 == 2)) {
      if (*param_4 == 1) {
        FUN_0c646b68(0x2a,0);
        FUN_0c71948c(uVar1,0x2cc12b00,1,0xc70e625);
      }
      else {
        FUN_0c646b68(0x2b,0);
        FUN_0c71948c(uVar1,0x2cc12b00,0,0xc70e625);
        FUN_0c7180a8(0x44,&uStack_34);
        FUN_0c649390(1,0);
      }
      FUN_0c65132c(uVar1,0);
    }
    iStack_28 = (int)param_4 + (uint)param_6;
    uStack_2c = (undefined2)param_3;
    sStack_24 = param_5;
    uStack_2a = 0;
    FUN_0c7180a8(0x40,&uStack_34);
  }
  else {
    FUN_0c130d20(3,0x2cc15294,0x2cc10980,0x2cd4b0b8);
  }
  return 0;
}


