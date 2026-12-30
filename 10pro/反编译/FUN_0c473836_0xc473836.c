// FUN_0c473836 @ 0xc473836  (thumb)

void FUN_0c473836(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [100];
  int iStack_34;
  
  FUN_0c981450(3,&UNK_0c533811,in_r3);
  func_0x0c4c9520(0x20111168,0,0xa4);
  iRam20111204 = 0x20111204;
  uRam20111208 = 0x20111204;
  iVar1 = FUN_0c9fe910(0x2cba0db4,0x2cba0de0,auStack_9c,4);
  if (iVar1 == 4) {
    iVar1 = 0;
LAB_0c473880:
    do {
      func_0x0c4c8980(0x2011116c,0,0x6e);
      FUN_0c12a8bc(0x2011116c,0x6e,0x2cb24eb8,0x2cba0d98,iVar1);
      iVar2 = FUN_0c9fe6fc(0x2cba0db4,0x2011116c);
      if ((iVar2 == 0x70) &&
         (iVar3 = FUN_0c9fe910(0x2cba0db4,0x2011116c,auStack_98,0x70), iVar2 = iStack_34,
         iVar3 == 0x70)) {
        iVar3 = func_0x0c4c7a40();
        if (iVar3 != 0) {
          func_0x0c4c9520(iVar3,0,0x70);
          func_0x0c4c89d0(iVar3,auStack_98,0x70);
          if (iVar2 < 10) {
            *(undefined4 *)(iVar2 * 4 + 0x201111dc) = 0xaa;
          }
          iVar1 = iVar1 + 1;
          *(int *)(iVar3 + 100) = iVar2;
          iVar2 = iVar3 + 0x68;
          *(int *)(iVar3 + 0x68) = iRam20111204;
          *(undefined4 *)(iVar3 + 0x6c) = 0x20111204;
          iRam20111168 = iRam20111168 + 1;
          *(int *)(iRam20111204 + 4) = iVar2;
          iRam20111204 = iVar2;
          if (iVar1 == 10) break;
          goto LAB_0c473880;
        }
        FUN_0c130d20(6,0x2cba0e00,0x2cba0f00,0x2cd22754);
        FUN_0c130d20(6,0x2cba0fd4,0x2cba0f00,0x2cd2269c);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 10);
  }
  FUN_0c130d20(6,0x2cba0fa4,0x2cba0f00,0x2cd226e8,iRam20111168);
  if (iRam20111168 != 0) {
    return;
  }
  FUN_0c473704();
  return;
}


