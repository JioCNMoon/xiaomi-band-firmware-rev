// FUN_0c9123fc @ 0xc9123fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c91228e) */

void FUN_0c9123fc(int param_1)

{
  int iVar1;
  undefined1 uStack_1a4;
  undefined1 uStack_1a3;
  undefined1 auStack_1a2 [4];
  undefined2 uStack_19e;
  undefined1 auStack_dc [2];
  undefined2 uStack_da;
  undefined1 auStack_d8 [192];
  undefined4 uStack_18;
  int iStack_14;
  
  if (param_1 == 0x2011a9c8) {
    if (bRam2011a9c8 != 0) {
      iVar1 = 0;
      goto LAB_0c912440;
    }
  }
  else if (param_1 == 0x2011a9c9) {
    if (bRam2011a9c9 != 0) {
      iVar1 = 1;
      goto LAB_0c912440;
    }
  }
  else if (param_1 == 0x2011a9ca) {
    if (bRam2011a9ca != 0) {
      iVar1 = 2;
LAB_0c912440:
      *(undefined1 *)(iVar1 + 0x2011a9c8) = 0;
      iStack_14 = (uint)bRam2011a9cb + (uint)bRam2011a9ca + (uint)bRam2011a9c8 + (uint)bRam2011a9c9;
      if (iStack_14 == 0) {
        func_0x0c596e18(auStack_1a2,0,0xc6);
        uStack_1a3 = 3;
        auStack_dc[0] = 9;
        uStack_da = 0xb;
        uStack_19e = 0x301;
        uStack_1a4 = 1;
        func_0x0c595e30(auStack_d8,&uStack_1a4,200);
        FUN_0ca4ef40(6,0,0x2ccda1a4,0x2ccda198,0x2ce067f4,0x2cce1888);
        FUN_0c8ee76c(auStack_dc,0);
        return;
      }
      uStack_18 = 0x2ce067e0;
      FUN_0ca4ef40(6,0,0x2ccda258,0x2ccda198);
      return;
    }
  }
  else if ((param_1 == 0x2011a9cb) && (iVar1 = 3, bRam2011a9cb != 0)) goto LAB_0c912440;
  uStack_18 = 0x2ce067e0;
  iStack_14 = param_1;
  FUN_0ca4ef40(3,0,0x2ccda230,0x2ccda198);
  return;
}


