// FUN_0c03edb8 @ 0xc03edb8  (thumb)

undefined4 FUN_0c03edb8(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  byte bVar6;
  int iVar7;
  int aiStack_1c [2];
  
  aiStack_1c[0] = param_2;
  if (((param_1 != 0) && (iVar3 = *(int *)(param_1 + 0x14), iVar3 != 0)) &&
     (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c03edd6;
  uVar4 = 0x293;
  while( true ) {
    param_3 = 0;
    FUN_0c064b8a(0x2c5d9172,uVar4);
    iVar3 = extraout_r1;
LAB_0c03edd6:
    iVar2 = aiStack_1c[0];
    iVar7 = *(int *)(param_4 + 0x1c);
    if (iVar7 != 0) break;
    uVar4 = 0x296;
  }
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar6 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_3 == 0) {
    if (*(undefined4 **)(aiStack_1c[0] + 0x14) != (undefined4 *)0x0) {
      **(undefined4 **)(aiStack_1c[0] + 0x14) = 0;
      *(undefined4 *)(aiStack_1c[0] + 0x14) = 0;
    }
  }
  else {
    iVar5 = *(int *)(iVar3 + 0x54);
    if (iVar5 != 0) {
      if (*(int *)(iVar3 + 0x58) != 0) {
        FUN_0c06b0e8(3,0x2c5d9813,0x2c5da3f3);
        uVar4 = 0xfffffff0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        goto LAB_0c03ee0a;
      }
      iVar5 = 1;
    }
    *(int *)(iVar3 + iVar5 * 4 + 0x54) = aiStack_1c[0];
    *(int *)(aiStack_1c[0] + 0x14) = iVar3 + (iVar5 + 0x15) * 4;
    if (*(char *)(iVar3 + 0x50) != '\0') {
      FUN_0c2fa58c(aiStack_1c,1);
    }
  }
  FUN_0c03de3c(iVar7);
  uVar4 = 0;
LAB_0c03ee0a:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return uVar4;
}


