// FUN_0c719e34 @ 0xc719e34  (thumb)

void FUN_0c719e34(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c717e94();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x3c);
    if (iVar5 == 0) {
      iVar1 = FUN_0c714708(0x2cc240a4);
      if (iVar1 != 0) {
        uVar3 = 0x2cc240d8;
code_r0x0c6427d0:
        FUN_0c130cf8(6,uVar3);
        return;
      }
    }
    else if (param_2 == 0) {
      iVar4 = iVar1 + 0x3c;
      FUN_0c710edc(iVar4,3);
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
      FUN_0c710efc(iVar4,1);
      FUN_0c714078(iVar5 + 0x122,1);
      FUN_0c710ea4(iVar4);
      FUN_0c710d6c(iVar4,0);
      uVar2 = FUN_0c714708(0x2cc240a4);
      if (2 < uVar2) {
        uVar3 = 0x2cc240fc;
        goto code_r0x0c6427d0;
      }
    }
    else if (param_2 < 0) {
      iVar1 = FUN_0c714708(0x2cc240a4);
      if (iVar1 != 0) {
        FUN_0c6427d0(0x2cc2411c);
      }
      FUN_0c641eec(0x2cc20c70);
      FUN_0c641eec(0x2cc22284);
      FUN_0c641eec(0x2cc22298);
      FUN_0c641eec(0x2cc222a8);
      uRam20139024 = 0;
      uRam20139020 = 0;
      return;
    }
  }
  return;
}


