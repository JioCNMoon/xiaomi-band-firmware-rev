/* saving @ 0xc0dce50 */

/* WARNING: Removing unreachable block (ram,0x0c0dced0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void saving(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  
  iVar3 = func_0x0c0e811c(param_1,_DAT_0c0dce88);
  uVar2 = uRam0c0dce90;
  iVar1 = iRam0c0dce8c;
  if (iVar3 != 0) {
    func_0x0c1241d4(uRam0c0dcea0,0x804,0);
    iVar1 = iRam0c0dcee4;
    iVar3 = extraout_r1 + 0xb4;
    puVar5 = *(undefined1 **)(iRam0c0dcee4 + 0xa8);
    puVar4 = puVar5;
    while (uVar6 = func_0x0c1601c4(*puVar4,iVar3), iVar3 = (int)((ulonglong)uVar6 >> 0x20),
          (int)uVar6 == 0) {
      puVar4 = *(undefined1 **)(iVar1 + 0xa8);
    }
    func_0x0c1601f0(*puVar5,0xc);
    return;
  }
  *(undefined1 *)(iRam0c0dce8c + 3) = 1;
  func_0x0c0eba9c(uVar2,iVar1);
  func_0x0c0eba9c(uRam0c0dce98,uRam0c0dce94);
  func_0x0c0eba9c(uRam0c0dce9c,iVar1);
  return;
}

