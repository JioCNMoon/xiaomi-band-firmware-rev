// FUN_0c441d3c @ 0xc441d3c  (thumb)

undefined4 FUN_0c441d3c(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *apbStack_2c [2];
  
  apbStack_2c[0] = (byte *)*param_2;
  puVar4 = param_1;
  do {
    uVar3 = (uint)*apbStack_2c[0];
    if (uVar3 == 0x5c) {
      if (apbStack_2c[0][1] != 0x75) {
        return 0xffffffff;
      }
      apbStack_2c[0] = apbStack_2c[0] + 1;
      uVar3 = FUN_0c17d984(apbStack_2c,param_3 << 1);
LAB_0c441d80:
      if (0x10ffff < uVar3) {
        return 0xffffffff;
      }
      if (puVar4 != param_1) goto LAB_0c441dda;
      if (uVar3 < 0x80) {
LAB_0c441db6:
        uVar1 = *(uint *)(((int)uVar3 >> 5) * 4 + 0x2c661010) >> (uVar3 & 0x1f) & 1;
      }
      else {
        uVar1 = FUN_0c180694(uVar3,0x2c661100,0x2c66109d,0x21);
      }
      if (uVar1 == 0) {
        return 0xffffffff;
      }
    }
    else {
      if (uVar3 == 0x3e) {
        if (puVar4 == param_1) {
          return 0xffffffff;
        }
        *puVar4 = 0;
        *param_2 = apbStack_2c[0] + 1;
        return 0;
      }
      if (0x7f < uVar3) {
        uVar3 = switch_watchface_position(apbStack_2c[0],6,apbStack_2c);
        goto LAB_0c441d80;
      }
      apbStack_2c[0] = apbStack_2c[0] + 1;
      if (puVar4 == param_1) goto LAB_0c441db6;
LAB_0c441dda:
      if (uVar3 < 0x80) {
        if (-1 < (int)((*(uint *)(((int)uVar3 >> 5) * 4 + 0x2c661000) >> (uVar3 & 0x1f)) << 0x1f)) {
          return 0xffffffff;
        }
      }
      else {
        iVar2 = remove_watchface(uVar3);
        if ((iVar2 == 0) && (1 < uVar3 - 0x200c)) {
          return 0xffffffff;
        }
      }
    }
    if (0x79 < (int)puVar4 - (int)param_1) {
      return 0xffffffff;
    }
    if (uVar3 < 0x80) {
      *puVar4 = (char)uVar3;
      puVar4 = puVar4 + 1;
    }
    else {
      iVar2 = app_watchface_take_snapshot(puVar4,uVar3);
      puVar4 = puVar4 + iVar2;
    }
  } while( true );
}


