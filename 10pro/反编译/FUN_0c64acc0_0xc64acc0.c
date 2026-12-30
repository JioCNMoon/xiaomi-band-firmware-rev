// FUN_0c64acc0 @ 0xc64acc0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c64ad8e) */
/* WARNING: Removing unreachable block (ram,0x0c64adb0) */
/* WARNING: Removing unreachable block (ram,0x0c64adb4) */

uint FUN_0c64acc0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r6;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [132];
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  uRam201266be = (undefined1)param_1;
  if (param_1 == 1) {
    uVar5 = 0x12;
    uVar2 = 0x800;
    uVar4 = 0;
  }
  else if (param_1 == 2) {
    uVar4 = 1;
    uVar2 = 0xa0;
    uVar5 = 0x12;
  }
  else {
    if (param_1 == 0) goto LAB_0c64ad20;
    uVar4 = 0;
    uVar2 = uVar4;
    uVar5 = uVar4;
  }
  FUN_0c2ef790(uRam20126738,uVar4,uVar2,uVar5);
  if (cRam201266bd != '\0') {
    if (uRam201266b4 == 0) {
      uVar1 = report_screen_on_count_power_event(0x88);
      uRam201266b4 = uVar1;
      if (uVar1 == 0) {
        uVar2 = 0xc64ad71;
        FUN_0c124180(0x2cc13f5c,0x26a);
        *(undefined4 *)(unaff_r6 + 0x68) = 0x201266b4;
        iStack_28 = 0x201266b4 << (uVar1 & 0xff);
        uStack_24 = 0x20126738;
        puStack_20 = &stack0xfffffff0;
        uStack_1c = uVar2;
        iVar3 = FUN_0c6469fc(0x632);
        if (iVar3 == 0) {
          uVar1 = FUN_0c130d20(6,0x2cc140ac,0x2cb9da58,0x2cd4a614);
          return uVar1;
        }
        func_0x0c4c8980(auStack_b0,0,0x88);
        uVar2 = FUN_0c6469d0();
        iVar3 = FUN_0c717318(uVar2,auStack_b0);
        if (iVar3 == 0) {
          if (0xf < uStack_2c >> 0x18) {
            uVar1 = FUN_0c130d20(6,0x2cc140e8,0x2cb9da58,0x2cd4a614,uStack_2c >> 0x18);
            return uVar1;
          }
          uVar1 = FUN_0c6469d0();
          iVar3 = 0;
          iVar6 = iRam200df400;
          if (iRam200df400 != 0x200df3fc) {
            do {
              if (*(ushort *)(iVar6 + 0x54) == uVar1) {
                iVar3 = iVar6;
              }
              iVar6 = *(int *)(iVar6 + 4);
            } while (iVar6 != 0x200df3fc);
            if (iVar3 != 0) {
              FUN_0c2e9048(auStack_b8,iVar3 + 8);
              uVar2 = FUN_0c2e8f98(auStack_b8);
              FUN_0c130d20(6,0x2cc14104,0x2cb9da58,0x2cd4a614,uStack_2c,uVar2);
              uVar1 = FUN_0c2efef0(uRam20126738,auStack_b8);
              return uVar1;
            }
          }
          return uVar1;
        }
        uVar1 = FUN_0c130d20(6,0x2cc140c4,0x2cb9da58,0x2cd4a614);
        return uVar1;
      }
      uVar2 = FUN_0c641480();
      FUN_0c223994(uVar2,uRam201266b4);
    }
    FUN_0c130d20(6,0x2cc1406c,0x2cb9da58,0x2cd4a6a0);
    uStack_18 = 0;
    FUN_0c223b84(uRam201266b4,&UNK_0c709a99,200,0);
    uVar1 = FUN_0c2ef64c(uRam20126738,0,1);
    return uVar1;
  }
LAB_0c64ad20:
  uStack_18 = CONCAT44(uStack_18._4_4_,param_1);
  FUN_0c130d20(6,0x2cc14080,0x2cb9da58,0x2cd4a6a0);
  uVar1 = FUN_0c2ef64c(uRam20126738,param_1,1);
  return uVar1;
}


