// FUN_0c9e45dc @ 0xc9e45dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c9e45dc(char *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 in_stack_ffffffd4;
  int in_stack_ffffffd8;
  undefined4 uVar3;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\x01') {
    FUN_0c9d27ec(param_1[2],param_1 + 4,param_1[1]);
    if (iRam2012bc78 < 1) {
      if (iRam2012bc7c << 0x1d < 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
        *(undefined4 *)(in_stack_ffffffd8 + 0x14) = in_stack_ffffffd4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (iRam2012bc78 < 0) {
        FUN_0ca67ffc(0x2012bc78);
      }
      else if (iRam2012bc78 != 0x7fffffff) {
        iRam2012bc78 = iRam2012bc78 + 1;
        ExclusiveAccess(0x2012bc78);
      }
    }
    puVar10 = (undefined4 *)0x2012bc98;
    pcVar9 = param_1;
    do {
      uVar3 = *(undefined4 *)pcVar9;
      uVar4 = *(undefined4 *)(pcVar9 + 4);
      uVar5 = *(undefined4 *)(pcVar9 + 8);
      uVar7 = *(undefined4 *)(pcVar9 + 0xc);
      pcVar9 = pcVar9 + 0x10;
      *puVar10 = uVar3;
      puVar10[1] = uVar4;
      puVar10[2] = uVar5;
      puVar10[3] = uVar7;
      puVar10 = puVar10 + 4;
    } while (pcVar9 != param_1 + 0x20);
    *puVar10 = *(undefined4 *)pcVar9;
  }
  else if (*param_1 == '\x02') {
    FUN_0c9ded90(*(undefined2 *)(param_1 + 2),param_1[1],param_1 + 4);
  }
  if (uRam2012bcbc == uRam2012bcbe) {
    pcVar8 = (char *)0x0;
    pcVar9 = pcVar8;
  }
  else {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar6 = (uint)uRam2012bcbc;
    uRam2012bcbc = uRam2012bcbc + 1 & 0x3f;
    pcVar8 = (char *)(uVar6 * 0x24 + 0x2012bcc0);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar2);
    }
    if (param_1 == pcVar8) {
      return 0;
    }
    pcVar9 = (char *)(uint)*(ushort *)(uVar6 * 0x24 + 0x2012bcc2);
  }
  FUN_0ca4ef40(0x1403,0,0x2ccf616c,0x2ce24b0c,0x95,pcVar8,pcVar9,param_1,
               *(undefined2 *)(param_1 + 2));
  return 0;
}


