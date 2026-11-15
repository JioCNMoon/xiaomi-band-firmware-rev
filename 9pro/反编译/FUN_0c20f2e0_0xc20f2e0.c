//  @ 0xc20f2e0  (thumb)

void FUN_0c20f2e0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *unaff_r7;
  
  func_0x0c06b470();
  uVar4 = *unaff_r7 - uRam200cac58;
  uVar2 = (unaff_r7[1] - iRam200cac5c) - (uint)(*unaff_r7 < uRam200cac58);
  if ((int)-uVar2 < (int)(uint)(0x1517e < uVar4)) {
    *unaff_r7 = 0x1517f;
    unaff_r7[1] = 0;
  }
  else {
    *unaff_r7 = uVar4;
    unaff_r7[1] = uVar2;
  }
  puVar1 = (undefined4 *)func_0x0c06e718();
  iVar3 = puVar1[2];
  if (iVar3 == 0) {
    check_support_language(uRam200cabec,0x2c6bc2c8,puVar1[1],*puVar1);
  }
  else if (iVar3 < 0x18) {
    check_support_language(uRam200cabec,0x2c657cad,iVar3,puVar1[1]);
  }
  return;
}


