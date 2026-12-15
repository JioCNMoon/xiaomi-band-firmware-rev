// FUN_0c9d0338 @ 0xc9d0338  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d03ea) */
/* WARNING: Removing unreachable block (ram,0x0c9d0402) */
/* WARNING: Removing unreachable block (ram,0x0c9d03e2) */
/* WARNING: Removing unreachable block (ram,0x0c9d0404) */
/* WARNING: Removing unreachable block (ram,0x0c9d040e) */
/* WARNING: Removing unreachable block (ram,0x0c9d0420) */
/* WARNING: Removing unreachable block (ram,0x0c9d0374) */
/* WARNING: Removing unreachable block (ram,0x0c9d038c) */

int FUN_0c9d0338(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar4 = param_1;
  uVar5 = param_2;
  iVar1 = FUN_0c0c00d8();
  if ((iVar1 == 0) && (iVar1 = FUN_0c9d01c4(param_1,param_2,1), iVar1 == 0)) {
    func_0x0cbbadf0(0x42,0x2ce15e6b,0x200b9700,0x10220,uVar4,uVar5,param_3);
    iVar2 = FUN_0c9d0290();
    if (iVar2 == 0xff) {
      iVar1 = -1;
    }
    else {
      iVar3 = FUN_0c9d0118(iVar2,0x200b9700,0x10220,1,1);
      if (iVar3 == 0) {
        func_0x0cbbadf0(0x42,0x2ce15ec7,0x2015ffe0,0);
      }
      else {
        FUN_0c9d02f8(iVar2);
        func_0x0cbbadf0(0x42,0x2ce15eb5,0x2ce1db61,iVar3);
        iVar1 = iVar3;
      }
    }
  }
  return iVar1;
}


