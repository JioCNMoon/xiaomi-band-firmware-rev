// FUN_0c5edbec @ 0xc5edbec  (thumb)

undefined4 FUN_0c5edbec(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte *pbStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  if ((*(char *)(param_1 + 0xa0) == '\x04') || (*(char *)(param_1 + 0xa0) == '\x02')) {
    return 10;
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_0c54f3e8();
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  pbStack_2c = (byte *)(*param_2 + 2);
  iVar1 = FUN_0c5ec544(param_1,&pbStack_2c);
  if (iVar1 == 0) {
    if (pbStack_2c == (byte *)0x0) {
      uVar3 = 0xffffffff;
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = (uint)pbStack_2c[1];
      uVar3 = *pbStack_2c & 0xf;
    }
    uVar5 = FUN_0c5ea5d8(&pbStack_2c);
    FUN_0ca4ef40(3,0,0x2cc40154,0x2cc3f990,0x2cc4018c,uVar3,uVar4,uVar5);
LAB_0c5edcae:
    uVar5 = 10;
  }
  else {
    uVar3 = (uint)*(byte *)(param_2 + 1);
    uVar5 = 0x20104dc0;
    FUN_0ca4ef40(6,0,0x2cc401a0,0x2cc3f990,0x2cc4018c,0x20104dc0,uVar3);
    if ((char)param_2[1] != '\0') {
      FUN_0ca4ef40(3,0,0x2cc401c0,0x2cc3f990,0x2cc4018c,(char)param_2[1],uVar3);
      FUN_0c5edafc(param_1,0x20104dc0);
      uStack_28 = 0;
      iStack_24 = 0;
      iStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(2,&uStack_28);
      uVar3 = iStack_20 / 1000000;
      *(uint *)(param_1 + 0x168) = uStack_28 * 1000 + uVar3;
      *(uint *)(param_1 + 0x16c) =
           ((iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
           ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar3);
      return 0;
    }
    if (pbStack_2c != (byte *)0x0) {
      if ((*pbStack_2c & 0xf) == 1) {
        if (*(short *)*param_2 != 9) goto LAB_0c5edcd8;
      }
      else if (((*pbStack_2c & 0xf) == 2) && (*(short *)*param_2 != 7)) {
LAB_0c5edcd8:
        FUN_0ca4ef40(3,0,0x2cc401ec,0x2cc3f990,0x2cc4018c,uVar5,uVar3);
        goto LAB_0c5edcae;
      }
    }
    if ((*(char *)(param_1 + 0x14c) == '\x01') && (iVar1 = FUN_0ca46c70(0x20104dc0), iVar1 != 0)) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar5 = *puVar2;
      FUN_0ca4ef40(4,0,0x2cc40224,0x2cc3f990,0x2cc4018c,uVar5,uVar3);
    }
    if ((*(char *)(param_1 + 0xa0) == '\0') && (*(int *)(param_1 + 0x144) == 0)) {
      FUN_0ca4ef40(4,0,0x2cc40240,0x2cc3f990,0x2cc4018c,uVar5,uVar3);
    }
    else {
      if (pbStack_2c == (byte *)0x0) {
        return 0;
      }
      if ((*pbStack_2c & 0xf) != 2) {
        return 0;
      }
      if (*(int *)(param_1 + 0x15c) != 0) {
        if ((*(int *)(param_1 + 0x15c) != 1) ||
           (iVar1 = *(int *)(param_1 + 0x154), *(int *)(iVar1 + 0x24) != *(int *)(iVar1 + 0x20))) {
          return 0;
        }
        if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f) < 0) {
          uVar4 = *(uint *)(iVar1 + 0x18);
        }
        else {
          uVar4 = (uint)(*(byte *)(iVar1 + 0x14) >> 1);
        }
        if (uVar4 != 0) {
          return 0;
        }
      }
      FUN_0ca4ef40(4,0,0x2cc40274,0x2cc3f990,0x2cc4018c,uVar5,uVar3);
    }
    uVar5 = 2;
  }
  return uVar5;
}


