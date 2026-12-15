// FUN_0ca44fd0 @ 0xca44fd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca45038) */

int FUN_0ca44fd0(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_1 < 8) {
    if (*(int *)(iRam200b8060 + 0x74) != 0) {
      return *(int *)(*(int *)(iRam200b8060 + 0x74) + param_1 * 4 + 4);
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccfcdb0,0x46,0);
  }
  uVar3 = 0xca44ffb;
  uVar1 = FUN_0ca3dfe4(0x2ccfcdb0,0x4c);
  *(undefined2 *)(unaff_r4 + 2) = uVar1;
  uStack_18 = *unaff_r5;
  uStack_14 = unaff_r5[1];
  uStack_10 = unaff_r5[2];
  uRam0000000b = uRam2ce28464;
  uRam0000000f = uRam2ce28468;
  uRam00000013 = uRam2ce2846c;
  uRam00000017 = uRam2ce28470;
  uRam0000001b = uRam2ce28474;
  uRam0000001f = uRam2ce28478;
  uRam00000023 = uRam2ce2847c;
  uStack_c = uVar3;
  iVar2 = FUN_0ca66ed8(0,&uStack_1c);
  if (-1 < iVar2) {
    uRam0000000b = uStack_1c;
  }
  return iVar2;
}


