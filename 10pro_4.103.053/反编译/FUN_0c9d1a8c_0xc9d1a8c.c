// FUN_0c9d1a8c @ 0xc9d1a8c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c9d1a8c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int in_r12;
  
  if (((param_1 == 0) || (iVar6 = 0x200ecb38, param_1 != 0x200ecb38)) || (param_2 == 0)) {
    func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dd5e,param_4,param_4);
    FUN_0ca3dfe4(0x2ce1dd55,0x10d9,0x2ce16563);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_2 + 10) != '\0') {
    func_0x0cbbadf0(0xa90,0x2ce1643e,*(char *)(param_2 + 10),param_4,param_4);
    return 0xffffffea;
  }
  uVar5 = *puRam200ecc04;
  puVar2 = puRam200ecc04;
  if (-1 < (int)(puRam200ecc04[1] << 0x1d)) goto LAB_0c9d1ace;
  uVar3 = 0x274;
  do {
    puVar2 = (uint *)FUN_0ca3dfe4(0x2ce14262,uVar3,0);
LAB_0c9d1ace:
    if ((int)uVar5 < 1) {
LAB_0c9d1ad2:
      FUN_0ca67ca8();
    }
    else {
      uVar4 = *puVar2;
      if (uVar4 == uVar5) {
        bVar1 = (bool)hasExclusiveAccess(puVar2);
        in_r12 = 1;
        if (bVar1) {
          in_r12 = 0;
          *puVar2 = uVar5 - 1;
        }
      }
      if (uVar4 != uVar5 || in_r12 != 0) goto LAB_0c9d1ad2;
    }
    cRam200ecbe0 = *(char *)(param_2 + 0x24);
    FUN_0c9d1a48(cRam200ecbe0 == '\0');
    uVar4 = *puRam200ecc04;
    uVar5 = puRam200ecc04[1];
    param_2 = uVar5 & 4;
    if (param_2 == 0) {
      if (-1 < (int)uVar4) {
        if (uVar4 == 0x7fffffff) {
          return 0;
        }
        ExclusiveAccess(puRam200ecc04);
        uVar5 = *puRam200ecc04;
        if (uVar5 == uVar4) {
          *puRam200ecc04 = uVar4 + 1;
          iVar6 = 0;
        }
        if (uVar5 == uVar4 && iVar6 == 0) {
          return 0;
        }
      }
      FUN_0ca67ffc();
      return 0;
    }
    uVar3 = 0x2a5;
  } while( true );
}


