// FUN_0ca680f0 @ 0xca680f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca680f0(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if ((char)param_1[0x12] == '\x05') {
    puVar3 = (uint *)param_1[0x1f];
    if (puVar3 == (uint *)0x0) {
      FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar4,param_4);
      uVar2 = extraout_r1_00;
    }
    else {
      uVar2 = *param_1;
      puVar5 = (uint *)param_1[1];
      if (puVar5 == (uint *)0x0) {
        puVar3[2] = uVar2;
      }
      else {
        *puVar5 = uVar2;
      }
      if (uVar2 == 0) {
        puVar3[3] = (uint)puVar5;
      }
      else {
        *(uint **)(uVar2 + 4) = puVar5;
      }
      *param_1 = 0;
      param_1[1] = 0;
      uVar2 = puVar3[1] & 4;
      puVar5 = puVar3;
      if (uVar2 != 0) {
        puVar5 = (uint *)puVar3[2];
        if ((puVar5 != (uint *)0x0) ||
           (uVar2 = *puVar3, *puVar3 = uVar2 & 0x7fffffff, (int)uVar2 < 0)) goto LAB_0ca68106;
        FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar4,param_4);
        uVar2 = extraout_r1;
      }
      if ((int)*puVar5 < 0) {
        *puVar5 = *puVar5 + 1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar4 & 0xff);
        }
        return;
      }
    }
    FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca68106:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar4 & 0xff);
  }
  return;
}


