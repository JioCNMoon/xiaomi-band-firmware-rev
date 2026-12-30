// FUN_0c676094 @ 0xc676094  (thumb)

undefined4 * FUN_0c676094(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  undefined1 extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  
  bVar1 = bRam20128d60;
  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    return (undefined4 *)0x0;
  }
  puStack_20 = param_1;
  puStack_1c = (undefined4 *)param_2;
  if (param_2 == 2) {
    if (param_1 != (undefined4 *)0x1) goto LAB_0c6760f2;
    FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,bRam20128d60);
    if (bVar1 == 0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    if (param_2 == 3) {
LAB_0c6760f2:
      puVar4 = (undefined4 *)FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,1);
      uVar3 = (int)param_1 - 1;
      switch(uVar3) {
      case 0:
        puVar4 = (undefined4 *)FUN_0c732810(0x2cc2d6a8);
        if ((int)(param_2 << 0x18) < 0) {
code_r0x0c735fe8:
          uVar2 = param_1[1];
          *(undefined4 *)(unaff_r8 + 0x40) = *param_1;
          uVar3 = (uint)*(byte *)(unaff_r8 + 0x4e);
          *(undefined4 *)(unaff_r8 + 0x44) = uVar2;
        }
        else {
          uVar3 = (uint)*(byte *)(unaff_r8 + 0x4e);
          puVar4 = (undefined4 *)(uVar3 << 0x1f);
          if ((int)puVar4 < 0) {
            if (*(char *)(unaff_r8 + 0x46) == '\0') {
              iVar5 = (uint)*(byte *)((int)param_1 + 6) << 0x1f;
              goto joined_r0x0c73604a;
            }
          }
          else {
            iVar5 = param_2 << 0x1f;
joined_r0x0c73604a:
            if (iVar5 < 0) goto code_r0x0c735fe8;
          }
        }
        if ((((param_2 & ~uVar3 & 0xffffff3f) == 0) ||
            (uVar3 = uVar3 | param_2 & 0x3f, *(char *)(unaff_r8 + 0x4e) = (char)uVar3,
            (uVar3 & 6) != 6)) ||
           (puVar4 = (undefined4 *)FUN_0c7376e0(unaff_r8 + 0x38,*(undefined1 *)(unaff_r8 + 0x3e)),
           puVar4 == (undefined4 *)0x0)) goto code_r0x0c736014;
        puVar4 = (undefined4 *)FUN_0c732810(0x2cc2d6bc);
        uVar3 = *(byte *)(unaff_r8 + 0x4e) & 0xfffffffd;
        break;
      case 1:
      case 2:
        puStack_20 = (undefined4 *)*puVar4;
        puStack_1c = (undefined4 *)(uint)CONCAT12(extraout_r1,*(undefined2 *)((int)param_1 + 3));
        param_1 = (undefined4 *)FUN_0c735d74(&puStack_20);
        if (param_1 == (undefined4 *)0x0) {
          iVar5 = *piRam2013bdb4;
          param_1 = (undefined4 *)FUN_0c72ac14(0x6c);
          FUN_0c72ac60(iVar5 + 8,param_1);
          param_1[0x12] = 0x280018;
          *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) | 0x200;
          *(undefined1 *)((int)param_1 + 0x4f) = 2;
        }
        FUN_0c735fb0(param_1,&puStack_20,&UNK_0c676110);
      case 3:
        return param_1;
      case 4:
      case 5:
        break;
      default:
        puVar4 = (undefined4 *)0x1;
        goto LAB_0c676134;
      }
      *(char *)(unaff_r8 + 0x4e) = (char)uVar3;
code_r0x0c736014:
      puStack_20 = (undefined4 *)(param_2 & 0x40);
      if (puStack_20 != (undefined4 *)0x0) {
        *(ushort *)(unaff_r8 + 0x50) = *(ushort *)(unaff_r8 + 0x50) & 0xffdf;
        return puVar4;
      }
      if (*(byte *)(unaff_r8 + 0x4e) != unaff_r9) {
        puStack_1c = puStack_20;
        puVar4 = (undefined4 *)FUN_0c735e94(0xff);
        return puVar4;
      }
      return puVar4;
    }
    if ((param_2 != 1) || (param_1 != (undefined4 *)0x1)) {
      FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,0);
      return (undefined4 *)0x0;
    }
    puStack_1c = param_1;
    FUN_0c130d20(6,0x2cc1a7a4,0x2cd52818,1);
    param_2 = 1;
  }
  if (iRam20128d20 == 0) {
    param_1 = (undefined4 *)0x1;
    puVar4 = (undefined4 *)(uint)bRam20128d60;
  }
  else {
    param_1 = (undefined4 *)0x1;
    puVar4 = (undefined4 *)0x1;
  }
LAB_0c676134:
  puStack_20 = param_1;
  puStack_1c = (undefined4 *)param_2;
  FUN_0c130d20(6,0x2cc1a7dc,0x2cd52818,puVar4);
  return puVar4;
}


