//  @ 0xc03fb54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c03fbd0) */

undefined4 FUN_0c03fb54(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = iRam200b11d0;
  iVar2 = func_0x0c434c78(iRam200b11d0 + 0x90,0x2c5d9a93);
  if (iVar2 != 0) goto LAB_0c03fb74;
  uVar4 = 0x3c;
  uVar5 = 0x2c5d8d27;
  uVar3 = 0x2c5d9a9a;
  while( true ) {
    func_0x0c064b8a(uVar3,uVar4,uVar5);
LAB_0c03fb74:
    if (*(int *)(iVar1 + 8) != 0) break;
    uVar4 = 0xa6;
    uVar3 = 0x2c5d9aa6;
    uVar5 = 0;
  }
  if (-1 < (int)((uint)*(byte *)(*(int *)(iVar1 + 8) + 0xc) << 0x1c)) {
    FUN_0c03bacc();
    *(byte *)(*(int *)(iVar1 + 8) + 0xc) = *(byte *)(*(int *)(iVar1 + 8) + 0xc) | 8;
    FUN_0c03b2a4(*(undefined4 *)(iVar1 + 8),&UNK_0c0c0325,*(undefined4 *)(iVar1 + 0xc));
    FUN_0c03b900();
  }
  FUN_0c03f968(iVar1,param_1);
  func_0x0c45ead0();
  if (cRam0000002b == '\0') {
    FUN_0c03e940();
    func_0x0c46e8d8(uRam0000000b);
    if (iRam0000002f != 0) {
      func_0x0c0707a4();
    }
    func_0x0c069d9c(0x1b);
    func_0x0c0707a4(0xb);
    uVar5 = 0;
  }
  else {
    uVar5 = 0xfffffff0;
  }
  return uVar5;
}


