// bes_io_direction_8 @ 0xc633138  (thumb)

undefined4 bes_io_direction_8(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (iRam20106730 == 0) {
    FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8,0x2cdc82dc);
    uVar1 = uRam2010672c;
  }
  else {
    iVar2 = FUN_0c6377e0();
    if (iVar2 != 0) {
      FUN_0ca4ef40(6,0,0x2cc50078,0x2cc4e0d8,0x2cdc82dc);
      FUN_0c638094();
      return 1;
    }
    iVar3 = *param_2;
    if (iVar3 == 0x13) {
      uRam2010672c = param_2[1] + uRam2010672c;
      uVar1 = uRam2010672c;
      if (0x4f < (int)((uRam2010672c ^ (int)uRam2010672c >> 0x1f) - ((int)uRam2010672c >> 0x1f))) {
        FUN_0ca4ef40(6,0,0x2cc500a0,0x2cc4e0d8,0x2cdc82dc,uRam2010672c);
        uVar1 = 0;
        if (*(code **)(iRam20106730 + 8) != (code *)0x0) {
          bVar4 = SCARRY4(uRam2010672c,0x4f);
          iVar3 = uRam2010672c + 0x4f;
          uRam2010672c = iVar2;
          (**(code **)(iRam20106730 + 8))(iVar3 < 0 != bVar4);
          (**(code **)(*(int *)(iRam20106730 + 0xc) + 0x28))(*(int *)(iRam20106730 + 0xc),0);
          return 1;
        }
      }
    }
    else if ((iVar3 == 0x14) || (uVar1 = uRam2010672c, iVar3 == 0x12)) {
      uRam2010672c = 0;
      uVar1 = uRam2010672c;
    }
  }
  uRam2010672c = uVar1;
  return 0;
}


