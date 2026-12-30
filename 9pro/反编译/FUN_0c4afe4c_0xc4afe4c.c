// FUN_0c4afe4c @ 0xc4afe4c  (thumb)

void FUN_0c4afe4c(int param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = func_0x0c4348e0();
  uVar5 = uVar2 >> 4;
  bVar1 = uVar2 >> 4 < param_2;
  if (bVar1) {
    uVar5 = uVar5 << 1;
  }
  if (param_1 != 0) goto LAB_0c4afe9a;
  func_0x0c434990(bVar1);
  while( true ) {
    uVar4 = ((param_2 >> 1) + uVar5 * 0x40) / param_2;
    uVar2 = uVar4 >> 6;
    if (uVar2 - 1 < 0xfffe) break;
    func_0x0c434630(0x11,0x2c7acfe3,param_2);
    FUN_0c064b8a(0x2c7ad2fd,0x106,0x2c6af372);
LAB_0c4afe9a:
    if (param_1 == 1) {
      func_0x0c434948();
    }
    else if (param_1 == 2) {
      func_0x0c4349f8();
    }
    else if (param_1 == 3) {
      func_0x0c434850();
    }
  }
  iVar3 = *(int *)(param_1 * 0xc + 0x2c7ad3c0);
  *(uint *)(iVar3 + 0x24) = uVar2;
  *(uint *)(iVar3 + 0x28) = uVar4 & 0x3f;
  return;
}


