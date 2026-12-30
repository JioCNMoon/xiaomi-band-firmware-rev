// FUN_0c5b149c @ 0xc5b149c  (thumb)

int FUN_0c5b149c(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f700,0x2cbebfb0);
  }
  else {
    uVar2 = func_0x0c4c85b0();
    if ((int)(uVar2 << 0x1f) < 0) {
      FUN_0c130d20(3,0x2cbebfb8,0x2cbe9948,0x2cd3f700);
    }
    else {
      if (param_2 != 0) {
        aod_alarm_cb(param_2);
        uVar2 = func_0x0c4c85b0(param_1);
      }
      iVar3 = async_complete_screen_state_change(uVar2 >> 1);
      iVar4 = func_0x0c4c85b0(param_1);
      if (iVar4 == 0) {
        return iVar3;
      }
      iVar6 = 1;
      while( true ) {
        uVar8 = (uint)*(byte *)(param_1 + -1 + iVar6);
        uVar2 = uVar8 - 0x30 & 0xff;
        if (9 < uVar2) break;
LAB_0c5b14f4:
        bVar1 = *(byte *)(param_1 + iVar6);
        uVar8 = (uint)bVar1;
        bVar7 = (byte)(uVar8 - 0x30);
        if (9 < (uVar8 - 0x30 & 0xff)) {
          if (uVar8 - 0x61 < 6) {
            bVar7 = bVar1 + 0xa9;
          }
          else {
            if (5 < uVar8 - 0x41) goto LAB_0c5b1544;
            bVar7 = bVar1 - 0x37;
          }
        }
        iVar5 = iVar6 >> 1;
        iVar6 = iVar6 + 2;
        *(byte *)(iVar3 + iVar5) = bVar7 | (byte)(uVar2 << 4);
        if ((iVar4 - 1U & 0xfffffffe) + 3 == iVar6) {
          return iVar3;
        }
      }
      if (uVar8 - 0x61 < 6) {
        uVar2 = uVar8 - 0x57 & 0xff;
        goto LAB_0c5b14f4;
      }
      if (uVar8 - 0x41 < 6) {
        uVar2 = uVar8 - 0x37 & 0xff;
        goto LAB_0c5b14f4;
      }
LAB_0c5b1544:
      if (iVar3 != 0) {
        aod_alarm_cb(iVar3);
      }
    }
  }
  return 0;
}


