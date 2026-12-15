// FUN_0ca691d8 @ 0xca691d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0ca691d8(undefined4 *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uVar6;
  
  if (param_2 == 0) {
    uVar2 = *(uint *)(iRam200b8060 + 0x4c);
    param_2 = iRam200b8060;
  }
  else {
    uVar2 = *(uint *)(param_2 + 0x4c);
  }
  if ((uVar2 & 0x8100) == 0) {
    iVar3 = *(int *)(param_2 + 8);
    if (iVar3 == 0) {
      uRam00000002 = FUN_0ca3dfe4(0x2ccff4c0,0x68,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_0ca464f4(&uStack_20);
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    for (piVar4 = *(int **)(iVar3 + 0x30); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_0ca4643c(&uStack_20,piVar4[1]);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
  }
  else {
    FUN_0ca464f4(&uStack_20);
  }
  *param_1 = uStack_20;
  param_1[1] = uStack_1c;
  return param_1;
}


