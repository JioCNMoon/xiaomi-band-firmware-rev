// FUN_0c9df064 @ 0xc9df064  (thumb)

void FUN_0c9df064(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = func_0x0cbbaea8();
  uVar4 = uVar2 >> 4;
  bVar1 = uVar2 >> 4 < param_2;
  if (bVar1) {
    uVar4 = uVar4 << 1;
  }
  switch(param_1) {
  case 0:
    func_0x0cbbb488();
    break;
  case 1:
    func_0x0cbbb210();
    break;
  case 2:
    func_0x0cbbaef8();
    break;
  case 3:
    func_0x0cbbb258(bVar1);
  }
  uVar4 = ((param_2 >> 1) + uVar4 * 0x40) / param_2;
  uVar2 = uVar4 >> 6;
  if (0xfffd < uVar2 - 1) {
    func_0x0cbbadf0(0,0x2ce18bfd,param_2);
    FUN_0ca3dfe4(0x2ce24832,0x106,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar3 = *(int *)(param_1 * 0xc + 0x2ce24860);
  *(uint *)(iVar3 + 0x24) = uVar2;
  *(uint *)(iVar3 + 0x28) = uVar4 & 0x3f;
  return;
}


