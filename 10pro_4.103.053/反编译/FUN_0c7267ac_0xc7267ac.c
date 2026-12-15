// FUN_0c7267ac @ 0xc7267ac  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c7267ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0x2cdd7acc;
  FUN_0ca4ef40(6,0,0x2cc8141c,0x2cc805e4);
  iVar1 = *(int *)(param_1 + 0xc);
  func_0x0c595ea0(*(undefined4 *)(iVar1 + 0xc));
  if (*(char *)(iVar1 + 0x10) != '\0') {
    uStack_14 = CONCAT22(uStack_14._2_2_,10);
    (**(code **)(*(int *)(iVar1 + 0x14) + 0xc))(*(int *)(iVar1 + 0x14),uStack_14);
    uVar2 = 0xd;
    FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0xd);
    if (iRam200df7a4 == 0xd) {
      FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar2);
    }
    else {
      uRam200df7a8 = 0xd;
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0xd;
      uStack_3e = 0x41;
      (*pcRam200eae94)(auStack_44);
      iRam200df7a4 = 0xd;
    }
    return;
  }
  *(undefined1 *)(iVar1 + 0x10) = 1;
  uVar2 = func_0x0c597210(*(undefined4 *)(iVar1 + 4),0);
  uStack_18 = (uint)uStack_18._3_1_ << 0x18;
  func_0x0c5966a0(uVar2,uStack_18,0);
  uStack_14 = CONCAT13(uStack_14._3_1_,0xe50000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x2c20);
  func_0x0c5964d0(*(undefined4 *)(iVar1 + 4),uStack_14,0);
  func_0x0c596f60(*(undefined4 *)(iVar1 + 4),0xff,0);
  func_0x0c596470(*(undefined4 *)(iVar1 + 0xc));
  (*(code *)0x1c064fed)(*(undefined4 *)(iVar1 + 0xc));
  return;
}


