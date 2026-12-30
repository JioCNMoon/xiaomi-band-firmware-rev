// FUN_0c335f94 @ 0xc335f94  (thumb)

undefined4 FUN_0c335f94(uint *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uStack_30;
  short sStack_2e;
  ushort auStack_2c [2];
  uint uStack_28;
  byte bStack_23;
  
  iVar3 = iRam201068a4;
  sStack_2e = 0;
  if (cRam201068a0 == '\x01') {
    auStack_2c[0] = 0x126;
    FUN_0c3358bc(iRam201068a4,auStack_2c,2);
    iVar3 = FUN_0c335950(iVar3,&sStack_2e);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb63d88);
      FUN_0c130d20(3,0x2cb63f08);
      return 1;
    }
    if ((sStack_2e == 1) && (iVar3 = FUN_0c9b2794(), iVar3 != 0)) {
      uVar4 = 5;
      *(undefined1 *)(param_1 + 1) = 5;
    }
    else if ((sStack_2e == 4) && (iVar3 = FUN_0c9b28f4(), iVar3 != 0)) {
      uVar4 = 6;
      *(undefined1 *)(param_1 + 1) = 6;
    }
    else {
      uVar4 = (undefined1)param_1[1];
    }
    FUN_0c130d20(4,0x2cb63f34,sStack_2e,uVar4,uRam20106cc8,uRam20106cc6);
  }
  else {
    uStack_30 = 0x80;
    FUN_0c3358bc(iRam201068a4,&uStack_30,2);
    FUN_0c335950(iRam201068a4,auStack_2c,10);
    iVar3 = iRam201068a4;
    if ((auStack_2c[0] - 1 & 0xffff) < 0xfffe) {
      if ((int)((uint)auStack_2c[0] << 0x1b) < 0) {
        *(undefined1 *)(param_1 + 1) = 3;
        (**(code **)(*(int *)(iVar3 + 0x1c) + 0x1c))();
        (**(code **)(*(int *)(iRam201068a4 + 0x1c) + 0x18))(*(int *)(iRam201068a4 + 0x1c),0);
        FUN_0c130d20(4,0x2cb63f80,(char)param_1[1],uRam20106cc8,uRam20106cc6);
      }
      else {
        *param_1 = uStack_28;
        if ((int)((uint)bStack_23 << 0x1e) < 0) {
          *(undefined1 *)(param_1 + 1) = 1;
          iRam201069b0 = FUN_0c142174();
          FUN_0c130d20(4,0x2cb63fc8,(short)*param_1,*(undefined2 *)((int)param_1 + 2),uRam20106cc8,
                       uRam20106cc6,iRam201069b0);
          uRam20106ccb = 1;
        }
        else if ((bStack_23 & 5) == 0) {
          if ((int)((uint)bStack_23 << 0x1c) < 0) {
            *(undefined1 *)(param_1 + 1) = 4;
            uVar2 = uRam20106cc8;
            uVar1 = uRam20106cc6;
            iVar3 = FUN_0c142174();
            FUN_0c130d20(4,0x2cb64014,uStack_28 & 0xffff,uStack_28 >> 0x10,uVar2,uVar1,
                         iVar3 - iRam201069b0);
            uRam20106ccb = 2;
          }
        }
        else {
          *(undefined1 *)(param_1 + 1) = 2;
          uRam20106ccb = 1;
        }
      }
    }
  }
  return 0;
}


