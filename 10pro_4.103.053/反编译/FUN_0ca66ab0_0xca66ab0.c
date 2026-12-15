// FUN_0ca66ab0 @ 0xca66ab0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca66ab0(uint param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *unaff_r6;
  bool bVar7;
  undefined4 uVar3;
  
  bVar2 = 0;
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    uVar3 = getBasePriority();
    bVar2 = (byte)uVar3;
  }
  bVar7 = (bool)isCurrentModePrivileged();
  if (bVar7) {
    setBasePriority(0x80);
  }
  uVar4 = iRam200b9260 - 1;
  param_1 = param_1 & uVar4;
  iVar6 = *(int *)(iRam200b9264 + param_1 * 4);
  if (iVar6 == 0) {
LAB_0ca66b60:
    FUN_0ca3dfe4(0x2ccff134,0x7b);
  }
  else {
    bVar7 = uRam201350f0 < *(uint *)(iVar6 + 0xa8);
    uRam201350f0 = uRam201350f0 - *(uint *)(iVar6 + 0xa8);
    iRam201350f4 = (iRam201350f4 - *(int *)(iVar6 + 0xac)) - (uint)bVar7;
    *(undefined4 *)(iRam200b9264 + param_1 * 4) = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority((uint)bVar2);
    }
    unaff_r6 = (uint *)(iVar6 + 0xf0);
    uVar4 = *unaff_r6;
    if (0 < (int)uVar4) {
      *unaff_r6 = *unaff_r6 - 1;
      puVar5 = (uint *)(iVar6 + 0xf4);
LAB_0ca66b1c:
      uVar4 = *unaff_r6;
      do {
        if (uVar4 == 0) {
          return;
        }
        uVar4 = *puVar5;
        if (*(int *)(iVar6 + 0xf8) << 0x1d < 0) {
          FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          goto LAB_0ca66b60;
        }
        if (0 < (int)uVar4) {
          uVar1 = *puVar5;
          if (uVar1 == uVar4) {
            bVar7 = (bool)hasExclusiveAccess(puVar5);
            param_1 = 1;
            if (bVar7) {
              param_1 = 0;
              *puVar5 = uVar4 - 1;
            }
          }
          if (uVar1 == uVar4 && param_1 == 0) goto LAB_0ca66b1c;
        }
        param_1 = FUN_0ca67ca8(puVar5);
        uVar4 = *unaff_r6;
      } while( true );
    }
  }
  FUN_0ca3dfe4(0x2ccff134,0x8c);
  *(undefined4 *)((int)unaff_r6 + uVar4) = 0xb;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


