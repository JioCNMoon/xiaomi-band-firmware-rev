// FUN_0c3164c0 @ 0xc3164c0  (thumb)

void FUN_0c3164c0(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_30 [6];
  undefined2 uStack_2a;
  
  for (uVar4 = 0; uVar3 = uVar4 & 0xff, uVar3 < *param_2; uVar4 = uVar4 + 1) {
    if (param_2[uVar3 * 0x10 + 1] == 1) {
      iVar1 = FUN_0c315f9c(param_2 + uVar3 * 0x10 + 3,param_2[uVar3 * 0x10 + 2],0xc1);
      FUN_0c30fe54(0xff,iVar1,0,param_2[uVar3 * 0x10 + 0x10],0,0);
      uStack_2a = 0x101;
      func_0x0c4349f0(auStack_30,param_2 + uVar3 * 0x10 + 10,6);
      iVar2 = FUN_0c3155b8(param_1 + 100,auStack_30);
      if (iVar2 != 0) {
        FUN_0c314ea4(param_1,iVar1);
      }
      *(ushort *)(iVar1 + 0x50) = *(ushort *)(iVar1 + 0x50) | 0x20;
      FUN_0c314118(iVar1);
    }
  }
  return;
}


