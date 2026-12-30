// FUN_0c349cd0 @ 0xc349cd0  (FUN_0c3a2658)

short * FUN_0c349cd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  short in_r12;
  int iVar6;
  undefined8 uVar7;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  if (param_3 == 0) {
    uVar7 = func_0x0c124180(0x2cb6d4e0,0x127d);
    psVar3 = (short *)((ulonglong)uVar7 >> 0x20);
    psVar2 = (short *)((uint)uVar7 >> 0x11);
    sVar4 = *psVar2;
    if (psVar2[1] == -0x8000) {
      sVar5 = 0x7fff;
    }
    else {
      sVar5 = -psVar2[1];
    }
    if (sVar4 != -0x8000) {
      in_r12 = -sVar4;
    }
    if (sVar4 == -0x8000) {
      in_r12 = 0x7fff;
    }
    if (psVar2[2] == -0x8000) {
      sVar4 = 0x7fff;
    }
    else {
      sVar4 = -psVar2[2];
    }
    *psVar3 = sVar5;
    psVar3[1] = in_r12;
    psVar3[2] = sVar4;
    return psVar2;
  }
  func_0x0c142194(&uStack_20);
  iVar6 = iStack_1c +
          ((((iStack_1c << 5 | uStack_20 >> 0x1b) - iStack_1c) -
           (uint)(uStack_20 * 0x20 < uStack_20)) * 0x200 | uStack_20 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_20 * 0x3e00,uStack_20);
  uVar1 = iStack_18 / 1000;
  *(uint *)(param_3 + 0x160) = uStack_20 * 1000000 + uVar1;
  *(uint *)(param_3 + 0x164) =
       iStack_1c +
       (((iVar6 * 0x40 | uStack_20 * 0x3e01 >> 0x1a) - iVar6) -
       (uint)(uStack_20 * 0xf8040 < uStack_20 * 0x3e01)) +
       (uint)CARRY4(uStack_20 * 999999,uStack_20) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_20 * 1000000,uVar1);
  if (*(int *)(param_3 + 0x180) == 0) {
    func_0x0c14a59c(0,param_3 + 0x168,&UNK_0c40aed1,param_3,0);
    return (short *)0x0;
  }
  return (short *)0x0;
}


