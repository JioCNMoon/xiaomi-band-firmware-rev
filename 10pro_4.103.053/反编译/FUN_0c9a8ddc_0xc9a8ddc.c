// FUN_0c9a8ddc @ 0xc9a8ddc  (thumb)

undefined4 * FUN_0c9a8ddc(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_324 [260];
  undefined1 auStack_220 [260];
  undefined1 auStack_11c [260];
  uint uStack_18;
  
  uVar1 = SUB41(param_1,0);
  if (param_1 == (undefined4 *)0x0) {
    uStack_18 = (uint)bRam2011f2bc;
    if (uStack_18 == 1) {
      if (param_2 == 0) {
        FUN_0c991a70(iRam2011e540);
        FUN_0c99cd68(0,0x100,0);
        FUN_0c991ab4(iRam2011e540);
        return (undefined4 *)0x0;
      }
      param_1 = (undefined4 *)FUN_0c99c990(10);
      if (param_1 != (undefined4 *)0x0) {
        FUN_0c99d024();
        *param_1 = 0x4300;
        param_1[1] = 0;
        *(undefined1 *)(param_1 + 2) = uVar1;
code_r0x0c991ab4:
        *(char *)((int)param_1 + 9) = (char)param_2;
        FUN_0c99cd68(0,0,param_1);
        if (iRam2011e540 == 0) {
          return (undefined4 *)0x1;
        }
        iVar3 = FUN_0ca46318();
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)0xf6;
        }
        return puVar4;
      }
    }
  }
  else if ((int)param_1 - 1U < 6) {
    if (param_2 == 3) {
      if ((pcRam2011f234 != (code *)0x0) &&
         (auStack_324[0] = (char)param_2,
         param_1 = (undefined4 *)(*pcRam2011f234)(0x500f,auStack_324), bRam2011f2bc < 4)) {
        param_1 = (undefined4 *)func_0x0cbbb510(auStack_220,0,0x104);
        bVar2 = (byte)uRam2011f18c;
        if ((uRam2011f18c & 2) == 0) {
          param_1 = (undefined4 *)FUN_0c9ab43c(0x2011f190);
          bVar2 = bVar2 & 2;
          if (bRam2011f2bc - 1 < 2) {
            puVar4 = (undefined4 *)(**(code **)(iRam2011f360 + 0xc))();
            return puVar4;
          }
        }
        else {
          bVar2 = 8;
        }
        bRam2011f2bc = bVar2;
        auStack_11c[0] = 3;
        if (pcRam2011f234 != (code *)0x0) {
          param_1 = (undefined4 *)(*pcRam2011f234)(0x5000,auStack_11c);
        }
      }
    }
    else {
      param_1 = (undefined4 *)FUN_0c99c990(10);
      if (param_1 != (undefined4 *)0x0) {
        FUN_0c99d024();
        param_1[1] = 0;
        *param_1 = 0x4300;
        *(undefined1 *)(param_1 + 2) = uVar1;
        goto code_r0x0c991ab4;
      }
    }
  }
  return param_1;
}


