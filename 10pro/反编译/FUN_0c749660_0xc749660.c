// FUN_0c749660 @ 0xc749660  (thumb)

undefined4 FUN_0c749660(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uStack_2e;
  uint auStack_2c [2];
  
  FUN_0c72a26c(0x18,0x2cd9f9b8);
  *(undefined2 *)(param_3 + 2) = 0;
  if (param_1 != 0) {
    do {
      iVar5 = param_2 + 3;
      uVar3 = (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
      if (uVar3 == 4) {
        auStack_2c[0] = 2;
        uStack_2e = 0;
        iVar1 = FUN_0c74997c(iVar5,&uStack_2e,auStack_2c,1);
        *(undefined2 *)(param_3 + 10) = 0;
        auStack_2c[0] = 2;
        iVar2 = FUN_0c74997c(iVar5 + iVar1,(undefined2 *)(param_3 + 10),auStack_2c,1);
        *(undefined2 *)(param_3 + 0xc) = 0;
        auStack_2c[0] = 2;
        FUN_0c74997c(iVar2 + iVar5 + iVar1,(undefined2 *)(param_3 + 0xc),auStack_2c,1);
      }
      else if (uVar3 == 0xd) {
        *(ushort *)(param_3 + 2) = *(ushort *)(param_3 + 2) | 1;
      }
      iVar5 = FUN_0c74ae78(iVar5,0,1);
      auStack_2c[0] = iVar5 + 3;
      param_2 = param_2 + auStack_2c[0];
      if (param_1 < auStack_2c[0]) {
        uVar4 = 0xe0;
        goto LAB_0c749700;
      }
      param_1 = param_1 - auStack_2c[0];
    } while (param_1 != 0);
  }
  uVar4 = 1;
LAB_0c749700:
  FUN_0c72a308(0x18,0x2cd9f9b8);
  return uVar4;
}


