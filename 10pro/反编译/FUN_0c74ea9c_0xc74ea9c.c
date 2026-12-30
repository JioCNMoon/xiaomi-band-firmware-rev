// FUN_0c74ea9c @ 0xc74ea9c  (thumb)

void FUN_0c74ea9c(undefined4 param_1,uint *param_2,short *param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  short sVar5;
  int *piVar6;
  undefined1 auStack_24 [4];
  
  FUN_0c72a0f0(0x2cc812d8,param_3[1],*param_2 & 0xf000000);
  if (((piRam2013c118 == (int *)0x0) ||
      (iVar2 = FUN_0c72abf0(*piRam2013c118 + 0x20,param_2), iVar2 == 0)) ||
     ((*param_2 & 0xff00) != 0x500)) goto LAB_0c74ead6;
  piVar6 = (int *)param_2[4];
  uVar3 = *param_2 & 0xf000000;
  if (*param_3 == 0) {
    param_2[3] = 0;
    sVar5 = 0;
    if (uVar3 == 0x3000000) {
      if (*piVar6 << 0x1e < 0) {
        if (-1 < (int)((uint)*(ushort *)(*piRam2013c118 + 0x48) << 0x17)) {
          FUN_0c739804(0,0,0,0);
          goto LAB_0c74eb7e;
        }
        if (-1 < (int)((uint)*(ushort *)(*piRam2013c118 + 0x48) << 0x16)) {
          FUN_0c739804(1,1,2);
          goto LAB_0c74eb7e;
        }
        auStack_24[0] = (undefined1)*param_3;
LAB_0c74eb84:
        for (puVar4 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[-2]) {
          while (0xfffffffd < puVar4[1] - 1) {
            (*(code *)puVar4[2])(*puVar4,0,auStack_24,1);
            puVar4 = (undefined4 *)puVar4[-2];
            if (puVar4 == (undefined4 *)0x0) goto LAB_0c74eb9a;
          }
        }
      }
      else {
LAB_0c74eb7e:
        auStack_24[0] = (undefined1)*param_3;
        if (piRam2013c118 != (int *)0x0) goto LAB_0c74eb84;
      }
LAB_0c74eb9a:
      iVar2 = FUN_0c74d56c(param_2);
      if (iVar2 == 0) goto LAB_0c74ead6;
    }
    else if (uVar3 != 0x4000000) goto LAB_0c74eb1e;
    if ((*piVar6 << 0x1e < 0) && (iVar2 = FUN_0c74ea14(param_2), iVar2 == 0)) {
LAB_0c74ead6:
      status_init(param_3);
      return;
    }
    goto LAB_0c74eb1e;
  }
  if ((uVar3 == 0x3000000) && (*piVar6 << 0x1e < 0)) {
    uVar1 = *(ushort *)(*piRam2013c118 + 0x48);
    uVar3 = uVar1 & 0x100;
    if ((uVar1 & 0x100) == 0) {
      FUN_0c739804(uVar3,uVar3,uVar3);
      goto LAB_0c74eafe;
    }
    if (-1 < (int)((uint)uVar1 << 0x16)) {
      FUN_0c739804(1,1,2);
      goto LAB_0c74eafe;
    }
LAB_0c74eb04:
    auStack_24[0] = 0;
    for (puVar4 = *(undefined4 **)(*piRam2013c118 + 0x18); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[-2]) {
      while (0xfffffffd < puVar4[1] - 1) {
        (*(code *)puVar4[2])(*puVar4,0,auStack_24,1);
        puVar4 = (undefined4 *)puVar4[-2];
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c74eb1a;
      }
    }
  }
  else {
LAB_0c74eafe:
    auStack_24[0] = 0;
    if (piRam2013c118 != (int *)0x0) goto LAB_0c74eb04;
  }
LAB_0c74eb1a:
  sVar5 = *param_3;
LAB_0c74eb1e:
  FUN_0c74e048(sVar5);
  status_init(param_3);
  return;
}


