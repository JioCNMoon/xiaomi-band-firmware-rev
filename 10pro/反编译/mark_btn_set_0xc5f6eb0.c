// mark_btn_set @ 0xc5f6eb0  (FUN_0c3a2658)

void mark_btn_set(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  iVar2 = iRam201252e4;
  uVar5 = (uint)bRam20124ee3;
  if (uVar5 < 10) {
    iVar3 = iRam201252e4 + uVar5 * 0x28;
    *(uint *)(iVar3 + 0x328) = *(uint *)(param_3 + 8) & ~((int)*(uint *)(param_3 + 8) >> 0x1f);
    *(uint *)(iVar3 + 0x32c) = *(uint *)(param_3 + 0xc) & ~((int)*(uint *)(param_3 + 0xc) >> 0x1f);
    *(uint *)(iVar3 + 0x330) = *(uint *)(param_3 + 0x10) & ~((int)*(uint *)(param_3 + 0x10) >> 0x1f)
    ;
    *(uint *)(iVar3 + 0x334) = *(uint *)(param_3 + 0x14) & ~((int)*(uint *)(param_3 + 0x14) >> 0x1f)
    ;
  }
  bRam20124ee3 = (byte)(uVar5 + 1);
  if ((uVar5 + 1 & 0xff) < 10) {
    cVar1 = *(char *)(iVar2 + 0x960);
  }
  else {
    bVar4 = *(byte *)(iVar2 + 0x960) | 0xf;
    *(byte *)(iVar2 + 0x960) = bVar4;
    bRam20124ee3 = 0;
    func_0x0c130d20(1,0x2cbffab8,bVar4,0,param_4);
    cVar1 = *(char *)(iRam201252e4 + 0x960);
  }
  if (cVar1 != '\x0f') {
    return;
  }
  func_0x0c2239dc(uRam201252dc);
  func_0x0c21e6b4(uRam201252e0);
  return;
}


