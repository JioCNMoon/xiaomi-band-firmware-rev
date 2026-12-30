// FUN_0c716a70 @ 0xc716a70  (thumb)

undefined4 FUN_0c716a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar5 = *(ushort *)(iVar1 + 0x10);
    if ((uVar5 & 0xb) == 0) {
      uVar2 = resetcause(iVar1,0xb,param_3,param_4,&UNK_0c7d6b95,iVar1);
      uVar5 = *(ushort *)(iVar1 + 0x10);
    }
    else {
      uVar2 = 0;
    }
    uVar5 = uVar5 & 0xf;
    if (uVar5 == 2) {
      uVar2 = FUN_0c64292c(param_1,param_3,param_4,&UNK_0c7d6c15,iVar1);
      uVar5 = *(ushort *)(iVar1 + 0x10) & 0xf;
    }
    if (uVar5 == 1) {
      iVar3 = FUN_0c717e94(param_1);
      if (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x170) < 1) {
          uVar4 = FUN_0c714708(0x2cc22c84);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc22c94,*(undefined4 *)(iVar3 + 0x170));
          }
          FUN_0c717fd0();
          FUN_0c716708();
          FUN_0c717fd0();
          FUN_0c716708();
          FUN_0c717fd0();
          FUN_0c716708();
          if (*(int *)(iVar3 + 0x16c) != 0) {
            FUN_0c641e00(*(int *)(iVar3 + 0x16c),5000,iVar3);
          }
        }
        *(undefined4 *)(iVar3 + 0x170) = 0x24;
      }
      uVar2 = FUN_0c642aa8(param_1,param_3,param_4,&UNK_0c7d6c25,iVar1);
      return uVar2;
    }
  }
  return uVar2;
}


