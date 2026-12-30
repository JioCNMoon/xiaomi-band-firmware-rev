// FUN_0c2422ec @ 0xc2422ec  (thumb)

int FUN_0c2422ec(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_fc [12];
  undefined1 auStack_f0 [8];
  uint uStack_e8;
  int iStack_e0;
  int iStack_dc;
  undefined1 auStack_88 [16];
  int iStack_78;
  int iStack_74;
  
  *param_4 = 0;
  iVar1 = aKz(param_2,0x2ccba568);
  *param_3 = iVar1;
  if (iVar1 == 0) {
    iVar1 = 0x17;
    iVar3 = 0;
    goto LAB_0c242338;
  }
  uVar2 = FUN_0c12a7f0();
  iVar1 = FUN_0c10ff2c(uVar2,auStack_f0);
  if ((iVar1 == -1) || ((uStack_e8 & 0xf000) != 0x8000)) {
LAB_0c24232c:
    iVar1 = 0;
  }
  else {
    FUN_0c12aea0(*param_3);
    *param_3 = 0;
    iVar1 = FUN_0c25bd1c(param_1,auStack_fc,9);
    if (iVar1 == 0) {
      iVar3 = FUN_0c254e04(0x2cb41c78,param_2,auStack_fc);
      if (iVar3 == 0) {
        iVar1 = 0x1b;
      }
      else {
        iVar1 = FUN_0c110a98(iVar3,0xe,0x180);
        if (iVar1 == -1) {
          iVar1 = 0x17;
        }
        else {
          iVar4 = FUN_0c10ff2c(iVar1,auStack_88);
          if ((iVar4 == -1) || (iStack_78 != iStack_e0)) {
LAB_0c242396:
            iVar4 = FUN_0c12ad1c(iVar1,0x2ccba568);
            *param_3 = iVar4;
            if (iVar4 != 0) {
              *param_4 = iVar3;
              goto LAB_0c24232c;
            }
          }
          else if ((iStack_74 != iStack_dc) || (iVar4 = FUN_0c10fca4(iVar1,uStack_e8), iVar4 != -1))
          goto LAB_0c242396;
          FUN_0c0f9e48(iVar1);
          FUN_0c112444(iVar3);
          iVar1 = 0x17;
        }
      }
    }
    else {
      iVar3 = 0;
    }
LAB_0c242338:
    (*pcRam200c9aec)(iVar3);
  }
  return iVar1;
}


