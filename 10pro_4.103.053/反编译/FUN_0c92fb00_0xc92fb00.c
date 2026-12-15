// FUN_0c92fb00 @ 0xc92fb00  (thumb)

int FUN_0c92fb00(uint param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int *apiStack_44 [2];
  undefined4 uStack_3c;
  int iStack_24;
  undefined8 uStack_20;
  
  iVar2 = iRam2011afa8;
  if (iRam2011afa8 == 0) {
    iVar4 = 0xc92fbef;
    FUN_0ca3dfe4(0x2cce04d8,0x4a1,0);
    iVar2 = iRam2011afa8;
    UnsignedSaturate(extraout_r1 << 2,0x12);
    UnsignedDoesSaturate(extraout_r1 << 2,0x12);
    iVar3 = 0x11;
    uStack_3c = 0;
    if ((iRam2011afa8 != 0) && (iRam2011aff8 != 0)) {
      iStack_24 = iVar4;
      if (cRam2011afe8 != '\0') {
        iVar3 = (**(code **)(*(int *)(*(int *)(iRam2011afa8 + 0x10) + 8) + 8))
                          (*(undefined4 *)(*(int *)(iRam2011afa8 + 0x10) + 4),0xc92fb01,0xc92f355,1)
        ;
        if (iVar3 != 0) {
          iStack_24 = iVar3;
          iVar2 = FUN_0ca4efc4();
          if (iVar2 != 0) {
            apiStack_44[0] = &iStack_24;
            iVar2 = FUN_0c9fbb04(3,0,0x2cce0684,apiStack_44);
          }
          return iVar2;
        }
        uRam2011aff0 = 1;
        iVar3 = (**(code **)(*(int *)(*(int *)(iVar2 + 0x10) + 8) + 0x14))
                          (*(undefined4 *)(*(int *)(iVar2 + 0x10) + 4),uRam2011aff4,0x1000,0);
        cRam2011afe8 = '\0';
        if (iRam2011afa8 == 0) {
          cRam2011afe8 = 0;
          return iVar3;
        }
      }
      if (0 < *(int *)(iRam2011afa8 + 0xc0)) {
        FUN_0ca6c348(1,0x2011afd0);
        apiStack_44[0] = (int *)0x0;
        iVar3 = FUN_0ca6c144(1,0x2011afd0,0xc92f381,0);
      }
    }
    return iVar3;
  }
  if (param_2 == 0) {
    if ((param_3 & 0x780) != 0) {
      uStack_20 = CONCAT44(uStack_20._4_4_,param_3);
      FUN_0ca4ef40(3,0,0x2cce06e8,param_1);
      goto LAB_0c92fb74;
    }
    if (param_1 != 0) {
      uVar1 = (*pcRam2011b01c)(0x2011affc,uRam2011aff4,param_1);
      if (uVar1 < param_1) {
        FUN_0ca4ef40(3,0,0x2cce0724);
      }
      uRam2011afa4 = 1;
      uRam2011afb0 = 1;
      if ((*(char *)(iVar2 + 0xa8) == '\x02') && (iRam2011afac == 1)) {
        uStack_20 = 0;
        FUN_0ca6c144(1,iRam2011afa8 + 0x18,0xc92f439);
      }
      goto LAB_0c92fb74;
    }
  }
  else {
    uStack_20 = CONCAT44(uStack_20._4_4_,param_1);
    FUN_0ca4ef40(3,0,0x2cce06ac,param_2);
LAB_0c92fb74:
    if (iRam2011afa8 == 0) goto LAB_0c92fb4a;
  }
  if (0 < *(int *)(iRam2011afa8 + 0xc0)) {
    FUN_0ca6c348(1,0x2011afd0);
    uStack_20 = 0x5dc;
    FUN_0ca6c144(1,0x2011afd0,0xc92f381,0);
  }
LAB_0c92fb4a:
  iVar2 = *(int *)(iVar2 + 0x10);
                    /* WARNING: Could not recover jumptable at 0x0c92fb62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(*(undefined4 *)(iVar2 + 4),uRam2011aff4,0xfff,0)
  ;
  return iVar2;
}


