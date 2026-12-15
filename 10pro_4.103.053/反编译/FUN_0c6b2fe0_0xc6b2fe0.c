// FUN_0c6b2fe0 @ 0xc6b2fe0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b30ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b313e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b3192: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b3142) */
/* WARNING: Removing unreachable block (ram,0x0c6b30b0) */
/* WARNING: Removing unreachable block (ram,0x0c6b30d4) */
/* WARNING: Removing unreachable block (ram,0x0c6b30d6) */
/* WARNING: Removing unreachable block (ram,0x0c6b31c2) */
/* WARNING: Removing unreachable block (ram,0x0c6b30da) */
/* WARNING: Removing unreachable block (ram,0x0c6b3196) */

void FUN_0c6b2fe0(undefined4 param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = iRam20108c64;
  if (iRam20108c64 == 0) {
    return;
  }
  func_0x0c5964b8(param_1,0x10);
  if (param_2 < (int)(uint)*(byte *)(iVar1 + 0x22)) {
    FUN_0ca4ef40(6,0,0x2cc69690,0x2cc68e54,0x2cdd074c,param_2,param_3);
    uVar2 = func_0x0c595bb0(param_1);
    func_0x0c596248(uVar2,0xf4,0x156);
    func_0x0c596f60(uVar2,0);
    func_0x0c597288(uVar2,3,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x400000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x4040);
    func_0x0c597760(uVar2,uStack_24,0);
    func_0x0c597208(uVar2,0xff,0);
    func_0x0c597238(uVar2,0x26,0);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5964b8(uVar2,2);
    (*(code *)0x1c029299)(uVar2,0x4000);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6962c,0x2cc68e54,0x2cdd074c,param_2);
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar2,0x2cc69668);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c596000(0x2cc69668,&uStack_24);
  if (uStack_20 >> 0x10 != 0) {
    func_0x0c597708(uVar2,0x15600 / (uStack_20 >> 0x10) & 0xffff);
  }
  func_0x0c596248(uVar2,0xf4,0x156);
  (*(code *)0x1c02afdd)(uVar2,2,0,0x28);
  return;
}


