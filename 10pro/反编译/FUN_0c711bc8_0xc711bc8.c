// FUN_0c711bc8 @ 0xc711bc8  (thumb)

void FUN_0c711bc8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam00000002 = 0;
  iVar1 = FUN_0c717e94(param_4 >> 0x1c);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x10c) != '\0')) {
    iVar5 = iVar1 + 0x3c;
    iVar2 = FUN_0c710e70(iVar5);
    if (iVar2 == 2) {
      if (param_2 == 0) {
        FUN_0c710edc(iVar5,7);
        if (*(int *)(iVar1 + 100) != 0) {
          FUN_0c5f9cf0();
          *(undefined4 *)(iVar1 + 100) = 0;
        }
        if (*(int *)(iVar1 + 0x68) != 0) {
          FUN_0c5f9cf0();
          *(undefined4 *)(iVar1 + 0x68) = 0;
        }
        if (*(int *)(iVar1 + 0x6c) != 0) {
          FUN_0c5f9cf0();
          *(undefined4 *)(iVar1 + 0x6c) = 0;
        }
        if (*(int *)(iVar1 + 0x70) != 0) {
          FUN_0c5f9cf0();
          *(undefined4 *)(iVar1 + 0x70) = 0;
        }
        FUN_0c710f14(iVar5,1);
        FUN_0c710ea4(iVar5);
        FUN_0c710d6c(iVar5,0);
        uVar3 = FUN_0c714708(0x2cc20be0);
        if (2 < uVar3) {
          uVar4 = 0x2cc21000;
FUN_0c6427d0:
          FUN_0c130cf8(6,uVar4);
          return;
        }
      }
      else {
        iVar1 = FUN_0c714708(0x2cc20be0);
        if (iVar1 != 0) {
          uVar4 = 0x2cc21028;
          goto FUN_0c6427d0;
        }
      }
    }
    else {
      iVar1 = FUN_0c714708(0x2cc20be0);
      if (iVar1 != 0) {
        uVar4 = 0x2cc20fd4;
        goto FUN_0c6427d0;
      }
    }
  }
  return;
}


