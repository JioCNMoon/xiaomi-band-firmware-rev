// FUN_0c2fd230 @ 0xc2fd230  (thumb)

undefined4 FUN_0c2fd230(int param_1,ushort param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  ushort uStack_1a;
  
  if (param_1 == 0) {
    return 7;
  }
  if (param_3 == 0) {
    return 7;
  }
  FUN_0c129b1c(0x200c9f20);
  uStack_1a = param_2;
  iVar1 = FUN_0c2e935c(uRam20104638,&UNK_0c3bcb95,&uStack_1a);
  if (iVar1 != 0) {
    puVar3 = (uint *)(iVar1 + 8);
    if (0 < *(int *)(iVar1 + 4)) {
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        if (*puVar3 == (uint)uStack_1a) {
          FUN_0c144f08(0x200c9f20);
          iVar1 = FUN_0c75bbb8(param_1,puVar3,param_3,param_4);
          if (iVar1 == 0) {
            return 0;
          }
          iVar2 = FUN_0c3042a4(3);
          if (iVar2 == 0) {
            return 1;
          }
          FUN_0c130d20(3,0x2cb55b94,0x2ccff968,iVar1);
          return 1;
        }
        puVar3 = puVar3 + 8;
      } while (*(int *)(iVar1 + 4) != iVar2);
    }
  }
  FUN_0c144f08(0x200c9f20);
  return 1;
}


