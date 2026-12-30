// FUN_0c046df8 @ 0xc046df8  (thumb)

uint FUN_0c046df8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_2c;
  uint uStack_28;
  uint auStack_24 [2];
  
  auStack_24[0] = 0;
  iVar1 = FUN_0c0464a4(param_1,*(ushort *)(param_1 + 0x30) | param_2,0x5f,auStack_24);
  if (iVar1 == 1) {
    uStack_2c = auStack_24[0];
  }
  else {
    uStack_2c = FUN_0c048ca8(0x5f);
  }
  uStack_2c = uStack_2c & 0xff;
  if (uStack_2c < 3) {
LAB_0c046eac:
    uVar4 = 0;
  }
  else {
    if (uStack_2c < 0xfd) {
      uVar4 = uStack_2c * 0xff0000 >> 0x18;
      if (param_2 == 0) {
        param_1 = func_0x0c04cf3c(param_1);
        goto joined_r0x0c046ed0;
      }
LAB_0c046e40:
      do {
        uStack_28 = 0;
        if ((*(int *)(param_1 + 0x10) << 0x14 < 0) &&
           (iVar1 = FUN_0c0462fc(param_1,*(undefined2 *)(param_1 + 0x30),0x5f,&uStack_28),
           iVar1 == 1)) {
LAB_0c046e76:
          auStack_24[0] = uStack_28;
        }
        else {
          if ((int)((uint)bRam2cce5c23 << 0x1f) < 0) {
            for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
              if ((*(int *)(iVar1 + 0x10) << 0x14 < 0) &&
                 (iVar2 = FUN_0c0462fc(iVar1,*(undefined2 *)(iVar1 + 0x30),0x5f,&uStack_28),
                 iVar2 == 1)) goto LAB_0c046e76;
            }
          }
          auStack_24[0] = FUN_0c048ca8(0x5f);
        }
        uVar3 = auStack_24[0] & 0xff;
        if (uVar3 < 3) goto LAB_0c046eac;
        if (uVar3 < 0xfd) {
          uVar4 = uVar4 * uVar3 * 0x10000 >> 0x18;
        }
        param_1 = func_0x0c04cf3c(param_1);
joined_r0x0c046ed0:
      } while (param_1 != 0);
      if (uVar4 < 3) goto LAB_0c046eac;
      if (uVar4 < 0xfd) {
        return uVar4;
      }
    }
    else if ((param_2 != 0) || (param_1 = func_0x0c04cf3c(param_1), param_1 != 0)) {
      uVar4 = 0xff;
      goto LAB_0c046e40;
    }
    uVar4 = 0xff;
  }
  return uVar4;
}


